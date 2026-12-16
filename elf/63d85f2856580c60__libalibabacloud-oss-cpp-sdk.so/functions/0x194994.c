// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::GetBucketVersioningResult>、AlibabaCloud::OSS::GetBucketVersioningResult::GetBucketVersioningResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00194994
// 地址：0x194994
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00194994(undefined1 *param_1,type *param_2)

{
  GetBucketVersioningResult *pGVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pGVar1 = std::forward<AlibabaCloud::OSS::GetBucketVersioningResult>(param_2);
  AlibabaCloud::OSS::GetBucketVersioningResult::GetBucketVersioningResult
            ((GetBucketVersioningResult *)(param_1 + 100),pGVar1);
  return param_1;
}
