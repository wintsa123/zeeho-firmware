// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1657d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ObjectIdentifier *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
          (void)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier*>
                     ();
  return pOVar1;
}
