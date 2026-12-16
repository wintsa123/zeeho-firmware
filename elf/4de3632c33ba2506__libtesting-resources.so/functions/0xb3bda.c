// 功能：析构 TestEventListeners 对象。
// 名称：~TestEventListeners
// 地址：0xb3bda
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::~TestEventListeners() */

TestEventListeners * __thiscall
testing::TestEventListeners::~TestEventListeners(TestEventListeners *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}
