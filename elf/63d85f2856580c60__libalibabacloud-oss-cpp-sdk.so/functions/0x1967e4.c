// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>、AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001967e4
// 地址：0x1967e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001967e4(undefined1 *param_1,type *param_2)

{
  CompleteMultipartUploadResult *pCVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pCVar1 = std::forward<AlibabaCloud::OSS::CompleteMultipartUploadResult>(param_2);
  AlibabaCloud::OSS::CompleteMultipartUploadResult::CompleteMultipartUploadResult
            ((CompleteMultipartUploadResult *)(param_1 + 0x68),pCVar1);
  return param_1;
}
