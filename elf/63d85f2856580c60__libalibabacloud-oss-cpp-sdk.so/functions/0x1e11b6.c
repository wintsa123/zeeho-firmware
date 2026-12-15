// 功能：实现 __uninitialized_copy_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>：复制、移动或整理数据；调用 uninitialized_copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>。
// 名称：__uninitialized_copy_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
// 地址：0x1e11b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::Tag* std::__uninitialized_copy_a<AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag>(AlibabaCloud::OSS::Tag*,
   AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag*, std::allocator<AlibabaCloud::OSS::Tag>&) */

Tag * std::
      __uninitialized_copy_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  Tag *pTVar1;

  pTVar1 = uninitialized_copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
