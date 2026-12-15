// 功能：初始化 module。
// 名称：init_module
// 地址：0x116d4
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 init_module(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;

  iVar1 = i2c_get_adapter(1);
  if (iVar1 == 0) {
    printk("qmi8658%s L%d i2c get adapter error.\n","qmi8658_dev_init",0x66f);
    uVar2 = 0xffffffed;
  }
  else {
    iVar1 = i2c_new_device(iVar1,s_qmi8658_000133a4);
    if (iVar1 == 0) {
      printk("qmi8658%s L%d i2c new device error\n","qmi8658_dev_init",0x66a);
      uVar2 = 0xfffffff4;
    }
    else {
      printk("qmi8658%s L%d %s A+G driver: init\n","qmi8658_i2c_init",0x67e,"qmi8658",in_r3);
      uVar2 = i2c_register_driver(&__this_module,&DAT_000133d0);
    }
  }
  return uVar2;
}
