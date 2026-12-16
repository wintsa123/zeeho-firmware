// 功能：通过过程链接表转发对 std::unique_ptr::reset 的调用。
// 名称：reset
// 地址：0x95290
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::reset
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this,
          string *param_1)

{
  reset(this,param_1);
  return;
}
