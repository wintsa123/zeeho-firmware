// 功能：NonAnimationAction：设置 TargetObj。
// 名称：setTargetObj
// 地址：0x41fa5d7c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NonAnimationAction::setTargetObj(QWidget*, QWidget*) */

void __thiscall
spappframework::NonAnimationAction::setTargetObj
          (NonAnimationAction *this,QWidget *param_1,QWidget *param_2)

{
  *(QWidget **)(this + 0x18) = param_1;
  *(QWidget **)(this + 0x1c) = param_2;
  return;
}
