// 功能：返回下标红黑树节点中 pair<const int,pair<string,string>> 值的存储地址（节点偏移0x10）。
// 名称：_M_valptr
// 地址：0x3bffca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::_M_valptr() */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
_M_valptr(_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
          *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
          ::_M_ptr((__aligned_membuf<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                    *)(this + 0x10));
  return uVar1;
}
