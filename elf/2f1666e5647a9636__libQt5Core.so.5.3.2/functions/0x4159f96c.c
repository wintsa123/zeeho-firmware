// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QReadWriteLock::QReadWriteLock、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d8f4、DAT_4178d8f8，根据条件分支处理，返回处理结果。
// 名称：FUN_4159f96c
// 地址：0x4159f96c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4159f96c(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_4178d8f4 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    uVar3 = DAT_4178d8f8 & 1;
    if (((DAT_4178d8f8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d8f8), iVar2 != 0)) {
      DAT_4178d8ec = uVar3;
      DAT_4178d8f0 = (undefined1 *)uVar3;
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_4178d8ec,uVar3);
      DAT_4178d8f0 = QHashData::shared_null;
      DAT_4178d8f4 = -1;
      __cxa_guard_release(&DAT_4178d8f8);
      __aeabi_atexit(&DAT_4178d8ec,&LAB_415a1870_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d8ec;
    }
    else {
      puVar1 = &DAT_4178d8ec;
    }
  }
  return puVar1;
}
