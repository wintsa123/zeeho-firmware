// 功能：构造 SingleFailureChecker 对象。
// 名称：SingleFailureChecker
// 地址：0xa7adc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SingleFailureChecker::SingleFailureChecker(testing::TestPartResultArray
   const*, testing::TestPartResult::Type, std::__cxx11::string const&) */

SingleFailureChecker * __thiscall
testing::internal::SingleFailureChecker::SingleFailureChecker
          (SingleFailureChecker *this,undefined4 param_1,undefined4 param_3,string *param_4)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)(this + 4) = param_3;
  std::__cxx11::string::string((string *)(this + 8),param_4);
  return this;
}
