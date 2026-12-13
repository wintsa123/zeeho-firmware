// 功能：构造 NonAnimationAction 对象。
// 名称：NonAnimationAction
// 地址：0x41fa5d14
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NonAnimationAction::NonAnimationAction(QObject*) */

NonAnimationAction * __thiscall
spappframework::NonAnimationAction::NonAnimationAction(NonAnimationAction *this,QObject *param_1)

{
  QObject::QObject((QObject *)this,param_1);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined ***)this = &PTR_metaObject_41fbd634;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
