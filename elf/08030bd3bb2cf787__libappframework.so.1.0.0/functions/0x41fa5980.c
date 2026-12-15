// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x41f9612c 尾跳到 spappframework::AnimationPrivate::stop()，本件目标 0x41fa5974。伪代码可能省略透传参数。
// 名称：stop
// 地址：0x41fa5980
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::stop() */

void __thiscall spappframework::Animation::stop(Animation *this)

{
  (*(code *)&LAB_41f96130)(*(undefined4 *)(this + 8));
  return;
}
