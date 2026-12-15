// 功能：实现 globalInstance：初始化全局对象并登记析构回调；调用 QThreadPool::globalInstance、DataMemoryBarrier、__cxa_guard_acquire、QThreadPool、__cxa_guard_release，操作全局量 DAT_4178d424、DAT_4178d428，根据条件分支处理，返回处理结果。
// 名称：globalInstance
// 地址：0x414e012c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::globalInstance() */

undefined * QThreadPool::globalInstance(void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_4178d424 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    uVar3 = (uint)DAT_4178d428;
    DataMemoryBarrier(0x1b);
    if (((DAT_4178d428 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d428), iVar2 != 0)) {
      QThreadPool((QThreadPool *)&DAT_4178d41c,(QObject *)(uVar3 & 1));
      DAT_4178d424 = -1;
      __cxa_guard_release(&DAT_4178d428);
      __aeabi_atexit(&DAT_4178d41c,0x414e03c7,&DAT_4178cbf0);
      puVar1 = &DAT_4178d41c;
    }
    else {
      puVar1 = &DAT_4178d41c;
    }
  }
  return puVar1;
}
