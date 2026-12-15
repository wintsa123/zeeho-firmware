// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfabd0、DAT_41bfabd4，根据条件分支处理，返回处理结果。
// 名称：FUN_41b139e0
// 地址：0x41b139e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b139e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_41bfabd0 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    uVar3 = DAT_41bfabd4 & 1;
    if (((DAT_41bfabd4 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfabd4), iVar2 != 0)) {
      DAT_41bfabc8 = (undefined1)uVar3;
      DAT_41bfabc4 = &QArrayData::shared_null;
      DAT_41bfabcc = &QListData::shared_null;
      DAT_41bfabd0 = -1;
      DAT_41bfabbc = uVar3;
      DAT_41bfabc0 = uVar3;
      __cxa_guard_release(&DAT_41bfabd4);
      __aeabi_atexit(&DAT_41bfabbc,0x41b14c5b,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfabbc;
    }
    else {
      puVar1 = &DAT_41bfabbc;
    }
  }
  return puVar1;
}
