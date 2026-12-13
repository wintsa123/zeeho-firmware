// 功能：构造 MoveAnimationAction 对象。
// 名称：MoveAnimationAction
// 地址：0x41fa6064
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::MoveAnimationAction::MoveAnimationAction(QObject*,
   spappframework::MoveAnimationAction::MoveTrack) */

MoveAnimationAction * __thiscall
spappframework::MoveAnimationAction::MoveAnimationAction
          (MoveAnimationAction *this,QObject *param_1,undefined4 param_3)

{
  QParallelAnimationGroup *this_00;
  undefined4 uVar1;
  ExternalRefCountData *local_20;
  QParallelAnimationGroup *pQStack_1c;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41fbd684;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = param_3;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this_00 = operator_new(8);
  QParallelAnimationGroup::QParallelAnimationGroup(this_00,(QObject *)this);
  local_20 = (ExternalRefCountData *)
             QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this_00);
  pQStack_1c = this_00;
  QWeakPointer<QObject>::internalSet
            ((QWeakPointer<QObject> *)(this + 8),local_20,(QObject *)this_00);
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)&local_20);
  uVar1 = QWeakPointer<QObject>::data((QWeakPointer<QObject> *)(this + 8));
  QObject::connect((QWeakPointer<QObject> *)&local_20,uVar1,"2finished()",this,"2finished()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  return this;
}
