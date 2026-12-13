// 功能：将调用转交给 AnimationPrivate::isRunning。
// 名称：isRunning
// 地址：0x41fa5992
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::isRunning() */

void __thiscall spappframework::Animation::isRunning(Animation *this)

{
  AnimationPrivate::isRunning(*(AnimationPrivate **)(this + 8));
  return;
}
