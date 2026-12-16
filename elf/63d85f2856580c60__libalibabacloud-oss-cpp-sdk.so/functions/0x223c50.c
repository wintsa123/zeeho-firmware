// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::PutObjectResult::PutObjectResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00223c50
// 地址：0x223c50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00223c50(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),(OssError *)(param_2 + 4));
  AlibabaCloud::OSS::PutObjectResult::PutObjectResult
            ((PutObjectResult *)(param_1 + 0x68),(PutObjectResult *)(param_2 + 0x68));
  return param_1;
}
