// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>,true>
// 地址：0x99968
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>::
tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>,true>
          (tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>> *this)

{
  tuple<std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>,true>(this);
  return;
}
