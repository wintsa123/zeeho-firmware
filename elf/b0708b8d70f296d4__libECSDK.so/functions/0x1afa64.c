// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af9f8、FUN_001a9238，使用字符串 "Unrecognized content encoding type. libcurl u…"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001afa64
// 地址：0x1afa64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001afa64(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_001af9f8();
  if (iVar1 == 0) {
    return 0x1b;
  }
  FUN_001a9238(*param_1,
               "Unrecognized content encoding type. libcurl understands %s content encodings.",iVar1
              );
  (*DAT_003624e0)(iVar1);
  return 0x3d;
}
