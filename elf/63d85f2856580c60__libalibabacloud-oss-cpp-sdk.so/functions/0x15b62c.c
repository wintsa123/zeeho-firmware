// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>
// 地址：0x15b62c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Tag * std::__copy_move<false,false,std::random_access_iterator_tag>::
      __copy_m<AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>
                (Tag *param_1,Tag *param_2,Tag *param_3)

{
  Tag *pTVar1;

  pTVar1 = __copy_m<AlibabaCloud::OSS::Tag_const*,AlibabaCloud::OSS::Tag*>(param_1,param_2,param_3);
  return pTVar1;
}
