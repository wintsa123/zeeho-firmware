// 功能：析构 NonAnimationAction 对象。
// 名称：~NonAnimationAction
// 地址：0x41fa5d48
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NonAnimationAction::~NonAnimationAction() */

NonAnimationAction * __thiscall
spappframework::NonAnimationAction::~NonAnimationAction(NonAnimationAction *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd59c;
  QObject::~QObject((QObject *)this);
  return this;
}
