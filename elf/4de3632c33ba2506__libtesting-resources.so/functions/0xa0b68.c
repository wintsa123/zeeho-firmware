// 功能：构造 DeathTest 对象。
// 名称：DeathTest
// 地址：0xa0b68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTest::DeathTest() */

DeathTest * __thiscall testing::internal::DeathTest::DeathTest(DeathTest *this)

{
  UnitTestImpl *this_00;
  string asStack_28 [24];
  allocator aaStack_10 [4];
  int local_c;

  *(undefined **)this = &DAT_000ebcec;
  this_00 = (UnitTestImpl *)GetUnitTestImpl();
  local_c = UnitTestImpl::current_test_info(this_00);
  if (local_c == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_28,"Cannot run a death test outside of a TEST or TEST_F construct",aaStack_10
              );
    FUN_000a0904(asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return this;
}
