// 功能：析构 NotifyManagerPrivate 对象。
// 名称：~NotifyManagerPrivate
// 地址：0x41fa5006
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::~NotifyManagerPrivate() */

NotifyManagerPrivate * __thiscall
spappframework::NotifyManagerPrivate::~NotifyManagerPrivate(NotifyManagerPrivate *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41fa4fe0();
  }
  return this;
}
