// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：getName
// 地址：0x41fa2922
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityDispInfo::getName() const */

void spappframework::ActivityDispInfo::getName(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 4);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
