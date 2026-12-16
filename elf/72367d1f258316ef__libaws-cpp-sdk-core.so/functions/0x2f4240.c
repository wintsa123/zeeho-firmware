// 功能：通过过程链接表转发对 std::__equal::equal 的调用。
// 名称：equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
// 地址：0x2f4240
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool std::__equal<false>::
     equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               (void)

{
  bool bVar1;

  bVar1 = equal<std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ();
  return bVar1;
}
