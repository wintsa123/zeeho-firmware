// 功能：返回上级菜单：取 Menu 单例的 "MenuSet" 页面并切换为当前界面。
// 名称：LeftOperator
// 地址：0x13ec20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::LeftOperator(OperatorWidget*) */

void SystemSet::LeftOperator(OperatorWidget *param_1)

{
  Menu *pMVar1;
  undefined4 uVar2;
  QString aQStack_24 [4];
  QSharedPointer<OperatorWidget> aQStack_20 [12];

  pMVar1 = (Menu *)Menu::GetInstance((QWidget *)0x0);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  QString::QString(aQStack_24,"MenuSet");
  Menu::GetWidget(aQStack_20,uVar2,aQStack_24);
  Menu::SetCurrentWidget(pMVar1,aQStack_20,1);
  QSharedPointer<OperatorWidget>::~QSharedPointer(aQStack_20);
  QString::~QString(aQStack_24);
  return;
}
