// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Tag>>。
// 名称：_S_do_relocate
// 地址：0x1ec4d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_S_do_relocate(AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*,
   std::allocator<AlibabaCloud::OSS::Tag>&, std::integral_constant<bool, true>) */

Tag * std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_S_do_relocate
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  Tag *pTVar1;

  pTVar1 = __relocate_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
