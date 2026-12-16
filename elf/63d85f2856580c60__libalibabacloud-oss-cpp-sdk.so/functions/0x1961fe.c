// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001961fe
// 地址：0x1961fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001961fe(undefined1 *param_1,OssError *param_2)

{
  *param_1 = 0;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4),param_2);
  AlibabaCloud::OSS::SetObjectTaggingResult::SetObjectTaggingResult
            ((SetObjectTaggingResult *)(param_1 + 100));
  return param_1;
}
