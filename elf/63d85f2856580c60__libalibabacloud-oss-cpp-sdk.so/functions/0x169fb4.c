// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
// 地址：0x169fb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Tag * std::__uninitialized_copy<false>::
      __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
                (void)

{
  Tag *pTVar1;

  pTVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
                     ();
  return pTVar1;
}
