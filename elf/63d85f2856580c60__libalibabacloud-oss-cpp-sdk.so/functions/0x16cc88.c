// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>,AlibabaCloud::OSS::PartRecord*>
// 地址：0x16cc88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PartRecord *
std::__uninitialized_copy<true>::
__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>,AlibabaCloud::OSS::PartRecord*>
          (void)

{
  PartRecord *pPVar1;

  pPVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord_const*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>,AlibabaCloud::OSS::PartRecord*>
                     ();
  return pPVar1;
}
