// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41a3a734、DAT_41a3a738，根据条件分支处理，返回处理结果。
// 名称：FUN_41988fc4
// 地址：0x41988fc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41988fc4(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_41a3a734 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41a3a738 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41a3a738), iVar2 == 0)) {
      puVar1 = &DAT_41a3a730;
    }
    else {
      DAT_41a3a730 = &QHashData::shared_null;
      DAT_41a3a734 = -1;
      __cxa_guard_release(&DAT_41a3a738);
      __aeabi_atexit(&DAT_41a3a730,0x41989091,&DAT_41a3a3e0);
      puVar1 = &DAT_41a3a730;
    }
  }
  return puVar1;
}
