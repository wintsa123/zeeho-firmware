// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::GetUserQosInfoResult>、AlibabaCloud::OSS::GetUserQosInfoResult::GetUserQosInfoResult，读写参数对象字段，返回处理结果。
// 名称：FUN_0019489c
// 地址：0x19489c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0019489c(undefined1 *param_1,type *param_2)

{
  GetUserQosInfoResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetUserQosInfoResult>(param_2);
  AlibabaCloud::OSS::GetUserQosInfoResult::GetUserQosInfoResult
            ((GetUserQosInfoResult *)(param_1 + 0x68),pGVar1);
  return param_1;
}
