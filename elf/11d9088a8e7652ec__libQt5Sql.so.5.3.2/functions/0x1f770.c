// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QReadWriteLock::QReadWriteLock、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_0003d6f8、DAT_0003d6fc，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f770
// 地址：0x1f770
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f770(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_0003d6f8 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (uint)DAT_0003d6fc;
    DataMemoryBarrier(0x1b);
    if (((DAT_0003d6fc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0003d6fc), iVar2 != 0)) {
      DAT_0003d6f0 = &QHashData::shared_null;
      DAT_0003d6f4 = uVar3 & 1;
      QReadWriteLock::QReadWriteLock((QReadWriteLock *)&DAT_0003d6f4,uVar3 & 1);
      DAT_0003d6f8 = -1;
      __cxa_guard_release(&DAT_0003d6fc);
      __aeabi_atexit(&DAT_0003d6f0,0x1fc7d,&DAT_0003d6b4);
      puVar1 = &DAT_0003d6f0;
    }
    else {
      puVar1 = &DAT_0003d6f0;
    }
  }
  return puVar1;
}
