// 功能：构造 TestEventListeners 对象。
// 名称：TestEventListeners
// 地址：0xb3ba8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::TestEventListeners() */

TestEventListeners * __thiscall
testing::TestEventListeners::TestEventListeners(TestEventListeners *this)

{
  TestEventRepeater *this_00;

  this_00 = operator_new(0x14);
  internal::TestEventRepeater::TestEventRepeater(this_00);
  *(TestEventRepeater **)this = this_00;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return this;
}
