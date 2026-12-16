// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3b3502
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::string >::Optional(Aws::Crt::Optional<std::__cxx11::string >
   const&) */

Optional<std::__cxx11::string> * __thiscall
Aws::Crt::Optional<std::__cxx11::string>::Optional
          (Optional<std::__cxx11::string> *this,Optional *param_1)

{
  string *this_00;

  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(this + 0x18) = 0;
  }
  else {
    this_00 = operator_new(0x18,this);
    std::__cxx11::string::string(this_00,*(string **)(param_1 + 0x18));
    *(Optional<std::__cxx11::string> **)(this + 0x18) = this;
  }
  return this;
}
