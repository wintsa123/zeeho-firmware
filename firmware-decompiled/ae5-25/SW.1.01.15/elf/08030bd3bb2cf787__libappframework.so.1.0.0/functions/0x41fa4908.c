// 功能：返回 ImplicitRule 的目标名称 QString（+0xc 处的拷贝并增加引用计数）。
// 名称：getTarget
// 地址：0x41fa4908
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitRule::getTarget() */

void spappframework::ImplicitRule::getTarget(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 0xc);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
