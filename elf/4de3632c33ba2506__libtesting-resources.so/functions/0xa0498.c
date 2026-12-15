// 功能：构造 AssertionResult 对象。
// 名称：AssertionResult
// 地址：0xa0498
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::AssertionResult::AssertionResult(testing::AssertionResult const&) */

AssertionResult * __thiscall
testing::AssertionResult::AssertionResult(AssertionResult *this,AssertionResult *param_1)

{
  int iVar1;
  string *psVar2;
  string *this_00;

  *this = *param_1;
  iVar1 = std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::get
                    ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
                     (param_1 + 4));
  if (iVar1 == 0) {
    this_00 = (string *)0x0;
  }
  else {
    psVar2 = (string *)
             std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
             operator*((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *
                       )(param_1 + 4));
    this_00 = operator_new(0x18);
    std::__cxx11::string::string(this_00,psVar2);
  }
  std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::
  unique_ptr<std::default_delete<std::__cxx11::string>,void>
            ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             (this + 4),this_00);
  return this;
}
