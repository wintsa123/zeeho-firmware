// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::GetBucketInfoResult>、AlibabaCloud::OSS::GetBucketInfoResult::GetBucketInfoResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001939ec
// 地址：0x1939ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001939ec(undefined1 *param_1,type *param_2)

{
  GetBucketInfoResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetBucketInfoResult>(param_2);
  AlibabaCloud::OSS::GetBucketInfoResult::GetBucketInfoResult
            ((GetBucketInfoResult *)(param_1 + 100),pGVar1);
  return param_1;
}
