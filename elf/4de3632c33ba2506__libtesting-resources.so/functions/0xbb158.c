// 功能：若套件定义了 SetUpTestSuite 钩子则调用它。
// 名称：RunSetUpTestSuite
// 地址：0xbb158
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::RunSetUpTestSuite() */

void __thiscall testing::TestSuite::RunSetUpTestSuite(TestSuite *this)

{
  if (*(int *)(this + 0x38) != 0) {
    (**(code **)(this + 0x38))();
  }
  return;
}
