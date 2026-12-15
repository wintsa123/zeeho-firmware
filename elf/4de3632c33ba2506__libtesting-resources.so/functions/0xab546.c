// 功能：构造 TestInfo 对象。
// 名称：TestInfo
// 地址：0xab546
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::TestInfo(std::__cxx11::string const&, std::__cxx11::string const&, char
   const*, char const*, testing::internal::CodeLocation, void const*,
   testing::internal::TestFactoryBase*) */

TestInfo * __thiscall
testing::TestInfo::TestInfo
          (TestInfo *this,string *param_1,string *param_2,char *param_3,char *param_4,
          CodeLocation *param_6,undefined4 param_7,undefined4 param_8)

{
  string *psVar1;
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];

  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  if (param_3 == (char *)0x0) {
    psVar1 = (string *)0x0;
  }
  else {
    std::allocator<char>::allocator();
    psVar1 = operator_new(0x18);
    std::__cxx11::string::string(psVar1,param_3,aaStack_20);
  }
  std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  unique_ptr<std::default_delete<std::__cxx11::string_const>,void>
            ((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
              *)(this + 0x30),psVar1);
  if (param_3 != (char *)0x0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  if (param_4 == (char *)0x0) {
    psVar1 = (string *)0x0;
  }
  else {
    std::allocator<char>::allocator();
    psVar1 = operator_new(0x18);
    std::__cxx11::string::string(psVar1,param_4,aaStack_1c);
  }
  std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
  unique_ptr<std::default_delete<std::__cxx11::string_const>,void>
            ((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
              *)(this + 0x34),psVar1);
  if (param_4 != (char *)0x0) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  internal::CodeLocation::CodeLocation((CodeLocation *)(this + 0x38),param_6);
  *(undefined4 *)(this + 0x54) = param_7;
  this[0x58] = (TestInfo)0x0;
  this[0x59] = (TestInfo)0x0;
  this[0x5a] = (TestInfo)0x0;
  this[0x5b] = (TestInfo)0x0;
  *(undefined4 *)(this + 0x5c) = param_8;
  TestResult::TestResult((TestResult *)(this + 0x60));
  return this;
}
