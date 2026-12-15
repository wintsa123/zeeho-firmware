// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3126、FUN_000c38be、FUN_00059918、FUN_00059fdc、FUN_000204c8，使用字符串 "P2P: Failed to parse P2P IE data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a098
// 地址：0x5a098
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a098(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int local_1b0 [2];
  int local_1a8;
  int local_144;
  int local_114;
  byte local_7f;

  FUN_000c3126(param_1,param_2,local_1b0,0);
  if (local_1a8 != 0) {
    param_3[0x4b] = local_1a8;
  }
  if (local_1b0[0] != 0) {
    param_3[0x4c] = local_1b0[0] + -2;
  }
  iVar1 = FUN_000c38be(param_1,param_2,0x50f204);
  param_3[1] = iVar1;
  if ((iVar1 == 0) || (iVar1 = FUN_00059918(iVar1,param_3), iVar1 == 0)) {
    iVar1 = FUN_000c38be(param_1,param_2,0x506f9a09);
    *param_3 = iVar1;
    if ((iVar1 == 0) || (iVar1 = FUN_00059fdc(iVar1,param_3), iVar1 == 0)) {
      if (local_144 != 0) {
        iVar1 = FUN_000c38be(param_1,param_2,0x506f9a0a);
        param_3[2] = iVar1;
      }
      param_3[0x5d] = local_114;
      param_3[0x5e] = (uint)local_7f;
      return 0;
    }
    FUN_000204c8(2,"P2P: Failed to parse P2P IE data");
    iVar1 = *param_3;
    if (iVar1 != 0) {
      FUN_00020888(1,"P2P: P2P IE data",*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    }
  }
  FUN_0005a078(param_3);
  return 0xffffffff;
}
