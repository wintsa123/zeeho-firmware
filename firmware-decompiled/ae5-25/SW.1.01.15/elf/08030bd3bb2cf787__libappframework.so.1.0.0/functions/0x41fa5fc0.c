// 功能：析构 MoveAnimationAction 对象。
// 名称：~MoveAnimationAction
// 地址：0x41fa5fc0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::~MoveAnimationAction() */

MoveAnimationAction * __thiscall
spappframework::MoveAnimationAction::~MoveAnimationAction(MoveAnimationAction *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd684;
  QSharedPointer<QPoint>::~QSharedPointer((QSharedPointer<QPoint> *)(this + 0x3c));
  QSharedPointer<QPoint>::~QSharedPointer((QSharedPointer<QPoint> *)(this + 0x34));
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x18));
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x10));
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 8));
  *(undefined ***)this = &PTR_metaObject_41fbd59c;
  QObject::~QObject((QObject *)this);
  return this;
}
