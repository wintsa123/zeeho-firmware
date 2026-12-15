// 功能：返回当前正在运行的测试套件（加锁后委托 UnitTestImpl）。
// 名称：current_test_suite
// 地址：0xb448e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::current_test_suite() const */

undefined4 __thiscall testing::UnitTest::current_test_suite(UnitTest *this)

{
  undefined4 uVar1;
  GTestMutexLock aGStack_14 [8];

  internal::GTestMutexLock::GTestMutexLock(aGStack_14,(MutexBase *)(this + 4));
  uVar1 = internal::UnitTestImpl::current_test_suite(*(UnitTestImpl **)(this + 0x24));
  internal::GTestMutexLock::~GTestMutexLock(aGStack_14);
  return uVar1;
}
