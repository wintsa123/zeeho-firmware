// 功能：构造 Animation 对象。
// 名称：Animation
// 地址：0x41fa5c78
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::Animation(QObject*) */

Animation * __thiscall spappframework::Animation::Animation(Animation *this,QObject *param_1)

{
  AnimationPrivate *this_00;
  QObject *pQVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar2;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41fbd540;
  this_00 = operator_new(0x2c);
  AnimationPrivate::AnimationPrivate(this_00);
  *(AnimationPrivate **)(this + 8) = this_00;
  pQVar1 = operator_new(0x10);
  *(AnimationPrivate **)(pQVar1 + 0xc) = this_00;
  *(QObject **)(this + 0xc) = pQVar1;
  *(code **)(pQVar1 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<spappframework::AnimationPrivate,QtSharedPointer::NormalDeleter>
       ::deleter;
  *(undefined4 *)pQVar1 = 1;
  *(undefined4 *)(pQVar1 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
  QWeakPointer<QObject>::assign<QObject>
            ((QWeakPointer<QObject> *)(*(int *)(this + 8) + 0x18),(QObject *)this);
  iVar2 = *(int *)(this + 8);
  UIManager::getDeskTopRect();
  *(Animation **)(iVar2 + 8) = this;
  *(QObject **)(iVar2 + 0xc) = param_1;
  *(undefined4 *)(iVar2 + 0x10) = in_r2;
  *(undefined4 *)(iVar2 + 0x14) = in_r3;
  return this;
}
