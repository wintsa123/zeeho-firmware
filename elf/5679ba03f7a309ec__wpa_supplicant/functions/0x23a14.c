// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_000c4604、FUN_00020a34、FUN_000256e6，使用字符串 "CTRL-EVENT-DSCP-POLICY request_wait start"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023a14
// 地址：0x23a14
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023a14(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;

  uVar3 = *(byte *)(param_1 + 0x10c7) & 0xfffffffd;
  *(char *)(param_1 + 0x10c7) = (char)uVar3;
  if ((int)(uVar3 << 0x1d) < 0) {
    FUN_000257a0(0x22dd9,param_1,0,uVar3,param_1,param_2,param_3);
  }
  if ((((param_2 != 0) && (param_3 != 0)) && ((int)((uint)*(byte *)(param_1 + 0x10c7) << 0x1f) < 0))
     && (((iVar1 = FUN_000c4604(param_2,param_3,0x506f9a23), iVar1 != 0 &&
          (5 < *(byte *)(iVar1 + 1))) &&
         ((*(char *)(iVar1 + 6) != '\0' && ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0)))))) {
    bVar2 = *(byte *)(param_1 + 0x10c7) | 2;
    *(byte *)(param_1 + 0x10c7) = bVar2;
    uVar3 = bVar2 & 0xfffffffb | ((*(byte *)(iVar1 + 7) & 3) >> 1) << 2;
    *(char *)(param_1 + 0x10c7) = (char)uVar3;
    if ((int)(uVar3 << 0x1d) < 0) {
      FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY request_wait start");
      FUN_000256e6(5,0,0x22dd9,param_1,0);
    }
  }
  return;
}
