// 功能：AnimationPrivate：读取 AniAction。
// 名称：getAniAction
// 地址：0x41fa5998
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::getAniAction(spappframework::AnmType) */

undefined4 *
spappframework::AnimationPrivate::getAniAction(undefined4 *param_1,undefined4 param_2,int param_3)

{
  MoveAnimationAction *this;

  if (param_3 == 1) {
    this = operator_new(0x44);
    MoveAnimationAction::MoveAnimationAction(this,0,2);
  }
  else {
    this = operator_new(0x20);
    NonAnimationAction::NonAnimationAction((NonAnimationAction *)this,(QObject *)0x0);
  }
  *param_1 = this;
  FUN_41fa58b0(param_1 + 1,this);
  return param_1;
}
