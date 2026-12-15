// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00223e08
// 地址：0x223e08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Outcome * FUN_00223e08(Outcome *param_1,Outcome *param_2,Outcome *param_3)

{
  Outcome *pOVar1;

  pOVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>const*,AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
