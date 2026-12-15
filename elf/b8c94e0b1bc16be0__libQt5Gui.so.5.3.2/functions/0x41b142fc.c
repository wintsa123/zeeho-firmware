// 功能：实现 thunk_FUN_41b13978：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfabb0、DAT_41bfabb8，根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_41b13978
// 地址：0x41b142fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * thunk_FUN_41b13978(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_41bfabb0 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfabb8 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfabb8), iVar2 == 0)) {
      puVar1 = &DAT_41bfabb4;
    }
    else {
      QMutex::QMutex((QMutex *)&DAT_41bfabb4,1);
      DAT_41bfabb0 = -1;
      __cxa_guard_release(&DAT_41bfabb8);
      __aeabi_atexit(&DAT_41bfabb4,0x41b138a1,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfabb4;
    }
  }
  return puVar1;
}
