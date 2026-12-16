// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>>
// 地址：0x16a164
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<true>::
     __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>>
               (void)

{
  __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::PartRecord*,std::vector<AlibabaCloud::OSS::PartRecord,std::allocator<AlibabaCloud::OSS::PartRecord>>>>
            ();
  return;
}
