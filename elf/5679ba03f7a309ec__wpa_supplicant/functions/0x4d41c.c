// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a758、FUN_000c47ec，操作全局量 DAT_0010bcdc、DAT_0010bcea，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d41c
// 地址：0x4d41c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0004d41c(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *pbVar4;

  iVar1 = FUN_0004a758(param_1,param_2,param_4,param_3,4,param_2,param_3);
  if ((iVar1 == 3) || ((iVar1 == 2 && ((int)((uint)*(byte *)(param_1 + 0xc54) << 0x1a) < 0)))) {
    iVar1 = FUN_000c47ec(param_4);
    pbVar3 = &DAT_0010bcdc;
    if (iVar1 == 0) {
      pbVar3 = &DAT_0010bcea;
    }
    if (iVar1 == 0) {
      iVar1 = 7;
    }
    else {
      iVar1 = 0xe;
    }
    if (*param_2 == 2) {
      pbVar5 = pbVar3;
      do {
        pbVar4 = pbVar5 + 1;
        uVar2 = (uint)*pbVar5;
        if (((int)(uVar2 - 6) <= param_3) && (param_3 <= (int)(uVar2 + 6))) {
          return uVar2;
        }
        pbVar5 = pbVar4;
      } while (pbVar3 + iVar1 != pbVar4);
    }
  }
  return 0;
}
