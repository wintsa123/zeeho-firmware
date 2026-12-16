// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfa994、DAT_41bfa998，根据条件分支处理，返回处理结果。
// 名称：FUN_41aeee10
// 地址：0x41aeee10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41aeee10(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_41bfa994 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfa998 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfa998), iVar2 == 0)) {
      puVar1 = &DAT_41bfa990;
    }
    else {
      DAT_41bfa990 = &QListData::shared_null;
      DAT_41bfa994 = -1;
      __cxa_guard_release(&DAT_41bfa998);
      __aeabi_atexit(&DAT_41bfa990,0x41aeef71,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfa990;
    }
  }
  return puVar1;
}
