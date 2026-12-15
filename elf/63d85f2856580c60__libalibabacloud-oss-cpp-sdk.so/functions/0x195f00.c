// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::CreateSymlinkResult>、AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult，读写参数对象字段，返回处理结果。
// 名称：FUN_00195f00
// 地址：0x195f00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00195f00(undefined1 *param_1,type *param_2)

{
  CreateSymlinkResult *pCVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pCVar1 = std::forward<AlibabaCloud::OSS::CreateSymlinkResult>(param_2);
  AlibabaCloud::OSS::CreateSymlinkResult::CreateSymlinkResult
            ((CreateSymlinkResult *)(param_1 + 100),pCVar1);
  return param_1;
}
