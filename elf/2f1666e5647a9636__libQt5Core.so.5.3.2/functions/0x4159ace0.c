// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QCoreApplication::init、QCoreApplicationPrivate::initLocale、FUN_41574fa4、FUN_4157565c、QObject::moveToThread，操作全局量 DAT_4178d83c、DAT_4178d87c，根据条件分支处理，包含循环遍历。
// 名称：init
// 地址：0x4159ace0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::init() */

void QCoreApplication::init(void)

{
  int in_r0;
  int iVar1;
  int *piVar2;
  int iVar3;
  QCoreApplicationPrivate *this;
  QObject *local_1c [2];

  this = *(QCoreApplicationPrivate **)(in_r0 + 4);
  *(int *)(this + 4) = in_r0;
  QCoreApplicationPrivate::initLocale();
  self = in_r0;
  FUN_41574fa4();
  FUN_4157565c();
  if ((QCoreApplicationPrivate::eventDispatcher == (QObject *)0x0) &&
     (QCoreApplicationPrivate::eventDispatcher = *(QObject **)(*(int *)(this + 0x20) + 0x28),
     QCoreApplicationPrivate::eventDispatcher == (QObject *)0x0)) {
    (**(code **)(*(int *)this + 8))(this);
  }
  if (*(int *)(*(int *)(QCoreApplicationPrivate::eventDispatcher + 4) + 8) == 0) {
    QObject::moveToThread
              (QCoreApplicationPrivate::eventDispatcher,*(QThread **)(*(int *)(this + 0x20) + 0x20))
    ;
    QObject::setParent(QCoreApplicationPrivate::eventDispatcher);
  }
  local_1c[0] = QCoreApplicationPrivate::eventDispatcher;
  DataMemoryBarrier(0x1f);
  DataMemoryBarrier(0x1f);
  *(QObject **)(*(int *)(this + 0x20) + 0x28) = QCoreApplicationPrivate::eventDispatcher;
  (**(code **)(*(int *)this + 0xc))(this);
  iVar1 = FUN_415997fc();
  if (*(int *)(iVar1 + 0x10) != 0) {
    QCoreApplicationPrivate::appendApplicationPathToLibraryPaths();
  }
  thunk_FUN_4157951c();
  QCoreApplicationPrivate::processCommandLineArguments(this);
  if ((-2 < DAT_4178d83c) && (piVar2 = (int *)FUN_415995de(), piVar2 != (int *)0x0)) {
    iVar1 = 0;
    FUN_414de02c(local_1c,&DAT_4178d87c);
    while( true ) {
      iVar3 = *piVar2;
      if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar1) break;
      (**(code **)(iVar3 + (*(int *)(iVar3 + 8) + iVar1) * 4 + 0x10))();
      iVar1 = iVar1 + 1;
    }
    FUN_4159966c(local_1c);
  }
  qt_startup_hook();
  QCoreApplicationPrivate::is_app_running = 1;
  return;
}
