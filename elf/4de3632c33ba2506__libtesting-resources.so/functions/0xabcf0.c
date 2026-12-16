// 功能：构造 TestSuite 对象。
// 名称：TestSuite
// 地址：0xabcf0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::TestSuite(char const*, char const*, void (*)(), void (*)()) */

TestSuite * __thiscall
testing::TestSuite::TestSuite
          (TestSuite *this,char *param_1,char *param_2,_func_void *param_3,_func_void *param_4)

{
  string *this_00;
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];

  *(undefined ***)this = &PTR__TestSuite_000eba3c;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_1,aaStack_20);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  if (param_2 == (char *)0x0) {
    this_00 = (string *)0x0;
  }
  else {
    std::allocator<char>::allocator();
    this_00 = operator_new(0x18);
    std::__cxx11::string::string(this_00,param_2,aaStack_1c);
  }
  std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  unique_ptr<std::default_delete<std::__cxx11::string_const>,void>
            ((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
              *)(this + 0x1c),this_00);
  if (param_2 != (char *)0x0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::vector
            ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)(this + 0x20));
  std::vector<int,std::allocator<int>>::vector((vector<int,std::allocator<int>> *)(this + 0x2c));
  *(_func_void **)(this + 0x38) = param_3;
  *(_func_void **)(this + 0x3c) = param_4;
  this[0x40] = (TestSuite)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  TestResult::TestResult((TestResult *)(this + 0x58));
  return this;
}
