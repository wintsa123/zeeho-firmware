// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41a3a710、DAT_41a3a714，根据条件分支处理，返回处理结果。
// 名称：FUN_4197d140
// 地址：0x4197d140
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4197d140(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_41a3a710 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (uint)DAT_41a3a714;
    DataMemoryBarrier(0x1b);
    if (((DAT_41a3a714 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41a3a714), iVar2 != 0)) {
      DAT_41a3a708 = &QHashData::shared_null;
      DAT_41a3a70c = uVar3 & 1;
      QMutex::QMutex((QMutex *)&DAT_41a3a70c,uVar3 & 1);
      DAT_41a3a710 = -1;
      __cxa_guard_release(&DAT_41a3a714);
      __aeabi_atexit(&DAT_41a3a708,&LAB_4197d1bc_1,&DAT_41a3a3e0);
      puVar1 = &DAT_41a3a708;
    }
    else {
      puVar1 = &DAT_41a3a708;
    }
  }
  return puVar1;
}
