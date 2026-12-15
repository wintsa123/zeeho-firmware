// 功能：QMenu：设置 ActiveAction。
// 名称：setActiveAction
// 地址：0x418eb084
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setActiveAction(QAction*) */

void __thiscall QMenu::setActiveAction(QMenu *this,QAction *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_418ea630(iVar1,param_1,0,1,0,param_1);
  if (*(int *)(iVar1 + 0x130) == 0) {
    return;
  }
  FUN_418eaa68(iVar1,param_1,3,0);
  return;
}
