// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QReadWriteLock::QReadWriteLock、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d8d4、DAT_4178d8d8，根据条件分支处理，返回处理结果。
// 名称：FUN_4159f808
// 地址：0x4159f808
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4159f808(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_4178d8d4 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    uVar3 = DAT_4178d8d8 & 1;
    if (((DAT_4178d8d8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d8d8), iVar2 != 0)) {
      DAT_4178d8cc = uVar3;
      DAT_4178d8d0 = (undefined1 *)uVar3;
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_4178d8cc,uVar3);
      DAT_4178d8d0 = QHashData::shared_null;
      DAT_4178d8d4 = -1;
      __cxa_guard_release(&DAT_4178d8d8);
      __aeabi_atexit(&DAT_4178d8cc,&LAB_415a1928_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d8cc;
    }
    else {
      puVar1 = &DAT_4178d8cc;
    }
  }
  return puVar1;
}
