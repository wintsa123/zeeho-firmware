// 功能：ScreenInterface：初始化 Module。
// 名称：initModule
// 地址：0x176c48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::initModule() */

void __thiscall ScreenInterface::initModule(ScreenInterface *this)

{
  EasyConnectWidget *this_00;
  QObject *pQVar1;
  code *pcVar2;
  QString aQStack_2c [4];
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;

  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_28 + 0x30);
  QString::QString(aQStack_2c,"easyconnect");
  (*pcVar2)(&local_20,local_28,aQStack_2c);
  QString::~QString(aQStack_2c);
  pQVar1 = (QObject *)0x0;
  if (local_20 != (int *)0x0) {
    pQVar1 = (QObject *)(**(code **)(*local_20 + 0x40))(local_20);
  }
  this_00 = operator_new(0x28);
  EasyConnectWidget::EasyConnectWidget(this_00,(QWidget *)this,pQVar1);
  *(EasyConnectWidget **)(this + 0x1b4) = this_00;
  QObject::installEventFilter((QObject *)this_00);
  EasyConnectWidget::showScreen(*(EasyConnectWidget **)(this + 0x1b4));
  if (local_1c != 0) {
    FUN_00176c20();
  }
  if (local_24 != 0) {
    FUN_00176c20();
  }
  return;
}
