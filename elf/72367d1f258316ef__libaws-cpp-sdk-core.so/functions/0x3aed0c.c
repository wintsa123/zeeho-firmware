// 功能：_Rb_tree_const_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x3aed0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, Aws::Config::Profile>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::operator->
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> *this
          )

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::_M_valptr
                    (*(_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>> **)
                      this);
  return uVar1;
}
