#include <linux/module.h>
#include <linux/version.h>
#include <linux/kernel.h>
#include "meu_driver.c"
static int __init meu_driver_init(void)
{
printk(KERN_INFO "Meu driver iniciou!");
return 0;
}
static void __exit meu_driver_exit(void)
{
printk(KERN_INFO "Meu driver encerrou!");
}
module_init(meu_driver_init);
module_exit(meu_driver_exit);
MODULE_LICENSE("GPL");
MODULE_AUTHOR("Eu mesmo.");
MODULE_DESCRIPTION("Driver de exemplo");