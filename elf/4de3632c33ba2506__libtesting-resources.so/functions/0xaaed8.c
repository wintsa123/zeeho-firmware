// 功能：构造 Test 对象。
// 名称：Test
// 地址：0xaaed8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::Test() */

Test * __thiscall testing::Test::Test(Test *this)

{
  GTestFlagSaver *this_00;

  *(undefined **)this = &DAT_000eba4c;
  this_00 = operator_new(0xb4);
  internal::GTestFlagSaver::GTestFlagSaver(this_00);
  std::
  unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
  ::unique_ptr<std::default_delete<testing::internal::GTestFlagSaver>,void>
            ((unique_ptr<testing::internal::GTestFlagSaver,std::default_delete<testing::internal::GTestFlagSaver>>
              *)(this + 4),this_00);
  return this;
}
