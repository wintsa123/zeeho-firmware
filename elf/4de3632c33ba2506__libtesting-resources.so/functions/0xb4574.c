// 功能：构造 UnitTest 对象。
// 名称：UnitTest
// 地址：0xb4574
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::UnitTest() */

UnitTest * __thiscall testing::UnitTest::UnitTest(UnitTest *this)

{
  UnitTestImpl *this_00;

  *(undefined ***)this = &PTR__UnitTest_000eba2c;
  internal::Mutex::Mutex((Mutex *)(this + 4));
  this_00 = operator_new(0x168);
  internal::UnitTestImpl::UnitTestImpl(this_00,this);
  *(UnitTestImpl **)(this + 0x24) = this_00;
  return this;
}
