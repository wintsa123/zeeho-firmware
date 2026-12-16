// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fa24、FUN_0003dbde，使用字符串 "%s %2d %02d:%02d:%02d%.*s %d%s"，并访问全局量 LAB_00077d98，根据条件分支处理。
// 名称：FUN_00077b64
// 地址：0x77b64
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00077b64(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined *puVar3;
  int local_1c;
  byte *local_18;
  int local_14;
  int local_10;

  local_14 = 0;
  local_18 = (byte *)0x0;
  local_1c = 0;
  pbVar1 = (byte *)param_2[2];
  if (0xb < *param_2) {
    for (local_10 = 0; local_10 < 0xc; local_10 = local_10 + 1) {
      if ((0x39 < pbVar1[local_10]) || (pbVar1[local_10] < 0x30)) goto LAB_00077d98;
    }
    iVar2 = (pbVar1[5] - 0x30) + (pbVar1[4] - 0x30) * 10;
    if ((iVar2 < 0xd) && (0 < iVar2)) {
      if (((0xd < *param_2) &&
          ((((0x2f < pbVar1[0xc] && (pbVar1[0xc] < 0x3a)) && (0x2f < pbVar1[0xd])) &&
           ((pbVar1[0xd] < 0x3a &&
            (local_14 = (pbVar1[0xd] - 0x30) + (pbVar1[0xc] - 0x30) * 10, 0xe < *param_2)))))) &&
         (pbVar1[0xe] == 0x2e)) {
        local_18 = pbVar1 + 0xe;
        for (local_1c = 1;
            ((local_1c + 0xe < *param_2 && (0x2f < local_18[local_1c])) &&
            (local_18[local_1c] < 0x3a)); local_1c = local_1c + 1) {
        }
      }
      if (pbVar1[*param_2 + -1] == 0x5a) {
        puVar3 = &DAT_000c62e0;
      }
      else {
        puVar3 = &DAT_000c60b4;
      }
      iVar2 = FUN_0003fa24(param_1,"%s %2d %02d:%02d:%02d%.*s %d%s",(&PTR_DAT_000e2af4)[iVar2 + -1],
                           (pbVar1[7] - 0x30) + (pbVar1[6] - 0x30) * 10,
                           (pbVar1[9] - 0x30) + (pbVar1[8] - 0x30) * 10,
                           (pbVar1[0xb] - 0x30) + (pbVar1[10] - 0x30) * 10,local_14,local_1c,
                           local_18,(pbVar1[3] - 0x30) +
                                    (*pbVar1 - 0x30) * 1000 + (pbVar1[1] - 0x30) * 100 +
                                    (pbVar1[2] - 0x30) * 10,puVar3);
      if (iVar2 < 1) {
        return 0;
      }
      return 1;
    }
  }
LAB_00077d98:
  FUN_0003dbde(param_1,"Bad time value",0xe);
  return 0;
}
