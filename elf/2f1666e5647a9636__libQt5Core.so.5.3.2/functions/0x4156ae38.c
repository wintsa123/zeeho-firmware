// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d67c、DAT_4178d680，根据条件分支处理，返回处理结果。
// 名称：FUN_4156ae38
// 地址：0x4156ae38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156ae38(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_4178d67c < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178d680 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178d680), iVar2 == 0)) {
      puVar1 = &DAT_4178d678;
    }
    else {
      DAT_4178d678 = QHashData::shared_null;
      DAT_4178d67c = -1;
      __cxa_guard_release(&DAT_4178d680);
      __aeabi_atexit(&DAT_4178d678,&LAB_4156c030_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d678;
    }
  }
  return puVar1;
}
