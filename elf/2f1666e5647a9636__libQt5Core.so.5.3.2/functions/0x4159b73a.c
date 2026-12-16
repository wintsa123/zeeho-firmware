// 功能：析构 QCoreApplication 对象。
// 名称：~QCoreApplication
// 地址：0x4159b73a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::~QCoreApplication() */

QCoreApplication * __thiscall QCoreApplication::~QCoreApplication(QCoreApplication *this)

{
  QThreadPool *this_00;
  int iVar1;
  void *pvVar2;

  *(undefined ***)this = &PTR_metaObject_41789130;
  qt_call_post_routines();
  self = 0;
  QCoreApplicationPrivate::is_app_closing = 1;
  QCoreApplicationPrivate::is_app_running = 0;
  this_00 = (QThreadPool *)QThreadPool::globalInstance();
  if (this_00 != (QThreadPool *)0x0) {
    QThreadPool::waitForDone(this_00,-1);
  }
  DataMemoryBarrier(0x1f);
  DataMemoryBarrier(0x1f);
  *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x20) + 0x28) = 0;
  if (QCoreApplicationPrivate::eventDispatcher != (int *)0x0) {
    (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 100))();
  }
  QCoreApplicationPrivate::eventDispatcher = (int *)0x0;
  iVar1 = FUN_415997fc();
  pvVar2 = *(void **)(iVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    FUN_414dac86(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = FUN_415997fc();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  QObject::~QObject((QObject *)this);
  return this;
}
