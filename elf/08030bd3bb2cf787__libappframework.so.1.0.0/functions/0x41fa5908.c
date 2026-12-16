// 功能：构造 AnimationPrivate 对象。
// 名称：AnimationPrivate
// 地址：0x41fa5908
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::AnimationPrivate::AnimationPrivate() */

AnimationPrivate * __thiscall
spappframework::AnimationPrivate::AnimationPrivate(AnimationPrivate *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined ***)this = &PTR_metaObject_41fbd4e4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
  return this;
}
