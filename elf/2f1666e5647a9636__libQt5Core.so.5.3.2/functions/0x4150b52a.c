// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d540、DAT_4178d544，根据条件分支处理，返回处理结果。
// 名称：FUN_4150b52a
// 地址：0x4150b52a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4150b52a(void)

{
  int iVar1;
  uint uVar2;

  DataMemoryBarrier(0x1b);
  uVar2 = DAT_4178d540 & 1;
  if (((DAT_4178d540 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_4178d540), iVar1 != 0)) {
    DAT_4178d544 = uVar2;
    DAT_4178d548 = (undefined1 *)uVar2;
    DAT_4178d54c = (undefined1 *)uVar2;
    QMutex::QMutex((QMutex *)&DAT_4178d544,uVar2);
    DAT_4178d548 = QHashData::shared_null;
    DAT_4178d54c = QHashData::shared_null;
    DAT_4178d550 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d540);
    __aeabi_atexit(&DAT_4178d544,0x4150b609,&DAT_4178cbf0);
  }
  return &DAT_4178d544;
}
