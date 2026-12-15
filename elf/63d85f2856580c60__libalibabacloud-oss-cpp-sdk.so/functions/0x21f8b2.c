// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __copy_m<AlibabaCloud::OSS::PartRecord>，返回处理结果。
// 名称：FUN_0021f8b2
// 地址：0x21f8b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PartRecord * FUN_0021f8b2(PartRecord *param_1,PartRecord *param_2,PartRecord *param_3)

{
  PartRecord *pPVar1;

  pPVar1 = std::__copy_move<false,true,std::random_access_iterator_tag>::
           __copy_m<AlibabaCloud::OSS::PartRecord>(param_1,param_2,param_3);
  return pPVar1;
}
