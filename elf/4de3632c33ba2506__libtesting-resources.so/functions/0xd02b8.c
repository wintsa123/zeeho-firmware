// 功能：__aligned_membuf：取得内部存储指针。
// 名称：_M_ptr
// 地址：0xd02b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string const,
   testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>
   >::_M_ptr() const */

undefined4 __thiscall
__gnu_cxx::
__aligned_membuf<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
::_M_ptr(__aligned_membuf<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>
         *this)

{
  undefined4 uVar1;

  uVar1 = _M_addr(this);
  return uVar1;
}
