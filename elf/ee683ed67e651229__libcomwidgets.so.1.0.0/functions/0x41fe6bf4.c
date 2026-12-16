// 功能：SpHomeIcon::iconText() const：返回偏移 0x58 的 QString 成员并调用 QtPrivate::RefCount::ref 增加隐式共享引用计数。
// 名称：iconText
// 地址：0x41fe6bf4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::iconText() const */

void SpHomeIcon::iconText(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 0x58);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
