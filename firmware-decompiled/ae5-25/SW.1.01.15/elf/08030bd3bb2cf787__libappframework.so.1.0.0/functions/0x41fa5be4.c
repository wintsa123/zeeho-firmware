// 功能：析构 AnimationPrivate 对象。
// 名称：~AnimationPrivate
// 地址：0x41fa5be4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::~AnimationPrivate() */

AnimationPrivate * __thiscall
spappframework::AnimationPrivate::~AnimationPrivate(AnimationPrivate *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd4e4;
  QString::~QString((QString *)(this + 0x28));
  if (*(int *)(this + 0x24) != 0) {
    FUN_41fa59e2();
  }
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x18));
  QObject::~QObject((QObject *)this);
  return this;
}
