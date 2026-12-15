// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutex::QMutex、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178dd6c、DAT_4178dd70，根据条件分支处理，返回处理结果。
// 名称：FUN_415bb868
// 地址：0x415bb868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_415bb868(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_4178dd6c < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_4178dd70 << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_4178dd70), iVar2 == 0)) {
      puVar1 = &DAT_4178dd68;
    }
    else {
      QMutex::QMutex((QMutex *)&DAT_4178dd68,1);
      DAT_4178dd6c = -1;
      __cxa_guard_release(&DAT_4178dd70);
      __aeabi_atexit(&DAT_4178dd68,&LAB_415bb8fc_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178dd68;
    }
  }
  return puVar1;
}
