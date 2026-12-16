// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::GetObjectResult::GetObjectResult，读写参数对象字段，返回处理结果。
// 名称：FUN_0021fb12
// 地址：0x21fb12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0021fb12(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),(OssError *)(param_2 + 4));
  AlibabaCloud::OSS::GetObjectResult::GetObjectResult
            ((GetObjectResult *)(param_1 + 100),(GetObjectResult *)(param_2 + 100));
  return param_1;
}
