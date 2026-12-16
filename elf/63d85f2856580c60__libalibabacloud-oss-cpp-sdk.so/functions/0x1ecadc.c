// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::Tag> >、std::allocator<AlibabaCloud::OSS::Tag>>、__addressof<AlibabaCloud::OSS::Tag>，包含循环遍历。
// 名称：__relocate_a_1<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
// 地址：0x1ecadc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__relocate_a_1<AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*,
   std::allocator<AlibabaCloud::OSS::Tag> >(AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*, std::allocator<AlibabaCloud::OSS::Tag>&) */

Tag * std::
      __relocate_a_1<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  Tag *pTVar1;
  Tag *pTVar2;
  Tag *local_1c;
  Tag *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x30) {
    pTVar1 = __addressof<AlibabaCloud::OSS::Tag>(local_14);
    pTVar2 = __addressof<AlibabaCloud::OSS::Tag>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
              (pTVar1,pTVar2,param_4);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
