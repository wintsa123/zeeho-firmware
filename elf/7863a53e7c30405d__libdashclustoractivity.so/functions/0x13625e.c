// 功能：DialogConnect::RightLongOperator：通话状态 this+0x44==1（来电振铃）时调用 AcceptCall(this,this+0x90) 接听，刷新界面，并取 Menu 单例调用 FUN_00135a68(menu+0x88) 停止菜单定时器。
// 名称：RightLongOperator
// 地址：0x13625e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::RightLongOperator(int, OperatorWidget*) */

void DialogConnect::RightLongOperator(int param_1,OperatorWidget *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x44) == 1) {
    AcceptCall((DialogConnect *)param_1,(_BTAddr *)(param_1 + 0x90));
    QWidget::update();
    iVar1 = Menu::GetInstance((QWidget *)0x0);
    FUN_00135a68(iVar1 + 0x88);
    return;
  }
  return;
}
