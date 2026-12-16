// 功能：DashTheme01：读取 Instance。
// 名称：getInstance
// 地址：0xc6450
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::getInstance(QWidget*) */

undefined * DashTheme01::getInstance(QWidget *param_1)

{
  int iVar1;
  QWidget *pQVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_02135e9c << 0x1f)) &&
     (pQVar2 = param_1, iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    DashTheme01((DashTheme01 *)&DAT_02135eb0,param_1);
    __cxa_guard_release(&DAT_02135e9c);
    __aeabi_atexit(&DAT_02135eb0,~DashTheme01,&DAT_02135d08,~DashTheme01,pQVar2,~DashTheme01);
  }
  return &DAT_02135eb0;
}
