// 功能：构造 AssertionResult 对象。
// 名称：AssertionResult<bool>
// 地址：0xbea7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::AssertionResult<bool>(bool const&,
   std::enable_if<!std::is_convertible<bool, testing::AssertionResult>::value, void>::type*) */

AssertionResult * __thiscall
testing::AssertionResult::AssertionResult<bool>(AssertionResult *this,bool *param_1,type *param_2)

{
  *this = (AssertionResult)*param_1;
  std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
  unique_ptr<std::default_delete<std::__cxx11::string>,void>
            ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             (this + 4));
  return this;
}
