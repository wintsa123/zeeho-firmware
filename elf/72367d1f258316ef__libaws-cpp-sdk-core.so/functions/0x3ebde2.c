// 功能：返回 const 节点内 pair<const string,JsonView> 的地址：通过 _Rb_tree_node 的 _M_valptr 计算 value 区偏移。
// 名称：_M_valptr
// 地址：0x3ebde2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> >::_M_valptr() const */

undefined4 __thiscall
std::
_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
::_M_valptr(_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
          ::_M_ptr((__aligned_membuf<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
                    *)(this + 0x10));
  return uVar1;
}
