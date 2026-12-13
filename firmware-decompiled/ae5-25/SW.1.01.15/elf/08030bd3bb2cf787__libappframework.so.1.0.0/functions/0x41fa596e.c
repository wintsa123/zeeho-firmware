// 功能：功能未能确认；可见对 AnimationPrivate::start 的调用。
// 名称：start
// 地址：0x41fa596e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Animation::start(int) */

void spappframework::Animation::start(int param_1)

{
  int in_r1;

  AnimationPrivate::start(*(AnimationPrivate **)(param_1 + 8),in_r1);
  return;
}
