// 功能：通过过程链接表转发对 std::vector::_M_allocate_and_copy 的调用。
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
// 地址：0x16bb24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ObjectIdentifier * __thiscall
std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
          (void)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
                     ();
  return pOVar1;
}
