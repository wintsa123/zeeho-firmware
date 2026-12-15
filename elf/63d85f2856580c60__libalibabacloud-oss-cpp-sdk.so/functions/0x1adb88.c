// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObject、FUN_0017d6d0、FUN_0017bc18，读写参数对象字段。
// 名称：FUN_001adb88
// 地址：0x1adb88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001adb88(undefined4 *param_1)

{
  undefined4 uVar1;
  GetObjectRequest aGStack_11c [264];

  uVar1 = *param_1;
  AlibabaCloud::OSS::OssEncryptionClient::GetObject(aGStack_11c);
  FUN_0017d6d0(param_1 + 0x54,uVar1,param_1 + 2,aGStack_11c,param_1 + 0x58);
  FUN_0017bc18(aGStack_11c);
  return;
}
