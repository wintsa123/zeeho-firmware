// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::forward<AlibabaCloud::OSS::OssError>、AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00195c02
// 地址：0x195c02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195c02(undefined1 *param_1,type *param_2)

{
  OssError *pOVar1;

  *param_1 = 0;
  pOVar1 = std::forward<AlibabaCloud::OSS::OssError>(param_2);
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),pOVar1);
  AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult((AppendObjectResult *)(param_1 + 0x68));
  return param_1;
}
