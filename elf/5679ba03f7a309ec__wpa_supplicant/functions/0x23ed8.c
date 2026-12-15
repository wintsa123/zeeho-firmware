// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00022db8、FUN_00020f7a、FUN_00022e08、FUN_000232c0，使用字符串 "DSCP response frame:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023ed8
// 地址：0x23ed8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00023ed8(int param_1,byte *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;

  if ((*(int *)(param_1 + 0x1c0) == 9) && (*(int *)(param_1 + 0xf4) != 0)) {
    if ((param_2[2] == 0) || (*(char *)(param_1 + 0x10c5) != '\0')) {
      if ((int)((uint)*(byte *)(param_1 + 0x10c7) << 0x1e) < 0) {
        iVar1 = FUN_00020e90(*(int *)(param_2 + 8) * 2 + 9);
        if (iVar1 != 0) {
          FUN_00022db8(iVar1,0x7e);
          puVar2 = (undefined1 *)FUN_00020f7a(iVar1,3);
          *puVar2 = 0x50;
          puVar2[1] = 0x6f;
          puVar2[2] = 0x9a;
          FUN_00022db8(iVar1,0x1a);
          FUN_00022db8(iVar1,2);
          uVar3 = 0;
          if (param_2[2] != 0) {
            uVar3 = *(undefined1 *)(param_1 + 0x10c5);
          }
          FUN_00022db8(iVar1,uVar3);
          bVar4 = *param_2;
          if (param_2[1] != 0) {
            bVar4 = bVar4 | 2;
          }
          FUN_00022db8(iVar1,bVar4);
          FUN_00022db8(iVar1,param_2[8]);
          for (iVar6 = 0; iVar6 < *(int *)(param_2 + 8); iVar6 = iVar6 + 1) {
            FUN_00022db8(iVar1,*(undefined1 *)(*(int *)(param_2 + 4) + iVar6 * 2));
            FUN_00022db8(iVar1,*(undefined1 *)(*(int *)(param_2 + 4) + iVar6 * 2 + 1));
          }
          FUN_00022e08(1,"DSCP response frame: ",iVar1);
          iVar6 = FUN_000232c0(param_1,*(undefined4 *)(param_1 + 0x104),param_1 + 0xdc,
                               param_1 + 0x44,param_1 + 0xdc,*(undefined4 *)(iVar1 + 8),
                               *(undefined4 *)(iVar1 + 4));
          if (iVar6 < 0) {
            FUN_00020a34(param_1,3,"QM: Failed to send DSCP response");
          }
          else {
            *(undefined1 *)(param_1 + 0x10c5) = 0;
          }
          FUN_00020f40(iVar1);
          return iVar6;
        }
        pcVar5 = "QM: Failed to allocate DSCP policy response";
      }
      else {
        pcVar5 =
        "QM: Failed to send DSCP response - DSCP capability not enabled for the current association"
        ;
      }
    }
    else {
      pcVar5 = "QM: No ongoing DSCP request";
    }
  }
  else {
    pcVar5 = "QM: Failed to send DSCP response - not connected to AP";
  }
  FUN_000204c8(5,pcVar5);
  return -1;
}
