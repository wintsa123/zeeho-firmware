// 功能：返回 ImplicitSource 的来源名称 QString（+0 处的拷贝并增加数组引用计数）。
// 名称：getSource
// 地址：0x41fa4868
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ImplicitSource::getSource() */

void spappframework::ImplicitSource::getSource(void)

{
  undefined4 *in_r0;
  RefCount *this;
  undefined4 *in_r1;

  this = (RefCount *)*in_r1;
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
