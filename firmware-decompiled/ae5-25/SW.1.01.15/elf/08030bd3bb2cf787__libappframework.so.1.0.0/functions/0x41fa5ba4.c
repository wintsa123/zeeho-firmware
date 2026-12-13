// 功能：析构 Animation 对象。
// 名称：~Animation
// 地址：0x41fa5ba4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::~Animation() */

Animation * __thiscall spappframework::Animation::~Animation(Animation *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd540;
  if (*(int *)(this + 0xc) != 0) {
    FUN_41fa59e2();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
