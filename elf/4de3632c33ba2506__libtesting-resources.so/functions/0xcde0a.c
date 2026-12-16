// 功能：返回类型参数化测试套件注册表红黑树结点中 pair<const string,TypeParameterizedTestSuiteInfo> 值的指针。
// 名称：_M_valptr
// 地址：0xcde0a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
   >::_M_valptr() const */

undefined4 __thiscall
std::
_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
::_M_valptr(_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
          ::_M_ptr((__aligned_membuf<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
                    *)(this + 0x10));
  return uVar1;
}
