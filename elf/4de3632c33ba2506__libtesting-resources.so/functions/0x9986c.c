// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<std::default_delete<std::__cxx11::string>>
// 地址：0x9986c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,std::default_delete<std::__cxx11::string>,true>::
_Head_base<std::default_delete<std::__cxx11::string>>
          (_Head_base<1u,std::default_delete<std::__cxx11::string>,true> *this,
          default_delete *param_1)

{
  _Head_base<std::default_delete<std::__cxx11::string>>(this,param_1);
  return;
}
