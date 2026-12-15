// 功能：使用随机数生成器打乱套件内 test_indices_ 的测试执行顺序。
// 名称：ShuffleTests
// 地址：0xac214
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::ShuffleTests(testing::internal::Random*) */

void __thiscall testing::TestSuite::ShuffleTests(TestSuite *this,Random *param_1)

{
  internal::Shuffle<int>(param_1,(vector *)(this + 0x2c));
  return;
}
