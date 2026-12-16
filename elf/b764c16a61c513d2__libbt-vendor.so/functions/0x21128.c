// 功能：调用 pthread_create 创建线程。
// 名称：rtk_btsnoop_net_open
// 地址：0x21128
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_net_open(void)

{
  int iVar1;

  iVar1 = pthread_create(&DAT_0003d828,(pthread_attr_t *)0x0,FUN_00020ecc + 1,(void *)0x0);
  DAT_0003d82c = iVar1 == 0;
  return;
}
