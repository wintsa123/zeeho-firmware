// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::DeleteObjectsResult>、AlibabaCloud::OSS::DeleteObjectsResult::DeleteObjectsResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001957a8
// 地址：0x1957a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001957a8(undefined1 *param_1,type *param_2)

{
  DeleteObjectsResult *pDVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pDVar1 = std::forward<AlibabaCloud::OSS::DeleteObjectsResult>(param_2);
  AlibabaCloud::OSS::DeleteObjectsResult::DeleteObjectsResult
            ((DeleteObjectsResult *)(param_1 + 100),pDVar1);
  return param_1;
}
