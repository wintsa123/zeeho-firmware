// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
// 地址：0x16daa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tag * std::
      __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  Tag *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,std::allocator<AlibabaCloud::OSS::Tag>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
