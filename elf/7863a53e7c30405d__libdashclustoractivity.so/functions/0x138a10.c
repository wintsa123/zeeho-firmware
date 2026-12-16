// 功能：MotoSet::LeftOperator：返回上一级菜单，从 Menu 取 "MenuSet" 页面并调用 SetCurrentWidget 切换。
// 名称：LeftOperator
// 地址：0x138a10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::LeftOperator(OperatorWidget*) */

void MotoSet::LeftOperator(OperatorWidget *param_1)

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
