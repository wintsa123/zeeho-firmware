// 功能：返回整个测试运行的耗时毫秒数（委托给 UnitTestImpl）。
// 名称：elapsed_time
// 地址：0xb4000
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::elapsed_time() const */

undefined8 __thiscall testing::UnitTest::elapsed_time(UnitTest *this)

{
  UnitTestImpl *this_00;
  undefined8 uVar1;

  this_00 = (UnitTestImpl *)impl(this);
  uVar1 = internal::UnitTestImpl::elapsed_time(this_00);
  return uVar1;
}
