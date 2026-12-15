// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00022db8、FUN_00020f7a、FUN_00022e16、FUN_000232c0，使用字符串 "QM: Wait until AP sends a DSCP request"，并访问全局量 LAB_0002403c，根据条件分支处理。
// 名称：FUN_0002400c
// 地址：0x2400c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002400c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;

  if (*(int *)(param_1 + 0x1c0) != 9) {
    return -1;
  }
  if (*(int *)(param_1 + 0xf4) == 0) {
    return -1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x10c7) << 0x1e) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x10c7) << 0x1d) < 0) {
      pcVar5 = "QM: Wait until AP sends a DSCP request";
      uVar1 = 3;
      goto LAB_0002403c;
    }
    if (param_3 < 0xfa) {
      if ((param_2 == 0) || (param_3 == 0)) {
        iVar2 = 7;
      }
      else {
        iVar2 = param_3 + 0xf;
      }
      iVar2 = FUN_00020e90(iVar2);
      if (iVar2 != 0) {
        FUN_00022db8(iVar2,0x7e);
        puVar3 = (undefined1 *)FUN_00020f7a(iVar2,4);
        *puVar3 = 0x50;
        puVar3[1] = 0x6f;
        puVar3[2] = 0x9a;
        puVar3[3] = 0x1a;
        FUN_00022db8(iVar2,0);
        cVar6 = *(char *)(param_1 + 0x10c6) + '\x01';
        if (cVar6 == '\0') {
          cVar6 = '\x01';
        }
        *(char *)(param_1 + 0x10c6) = cVar6;
        FUN_00022db8(iVar2,*(undefined1 *)(param_1 + 0x10c6));
        if ((param_2 != 0) && (param_3 != 0)) {
          FUN_00022db8(iVar2,0xdd);
          FUN_00022db8(iVar2,(param_3 & 0xff) + 6 & 0xff);
          puVar3 = (undefined1 *)FUN_00020f7a(iVar2,4);
          *puVar3 = 0x50;
          puVar3[1] = 0x6f;
          puVar3[2] = 0x9a;
          puVar3[3] = 0x22;
          FUN_00022db8(iVar2,4);
          FUN_00022db8(iVar2,param_3 & 0xff);
          FUN_00022e16(iVar2,param_2,param_3);
        }
        iVar4 = FUN_000232c0(param_1,*(undefined4 *)(param_1 + 0x104),param_1 + 0xdc,param_1 + 0x44,
                             param_1 + 0xdc,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
        if (iVar4 < 0) {
          FUN_00020a34(param_1,5,"QM: Failed to send DSCP query");
          *(char *)(param_1 + 0x10c6) = *(char *)(param_1 + 0x10c6) + -1;
        }
        FUN_00020f40(iVar2);
        return iVar4;
      }
      pcVar5 = "QM: Failed to allocate DSCP query";
    }
    else {
      pcVar5 = "QM: Too long domain name";
    }
  }
  else {
    pcVar5 =
    "QM: Failed to send DSCP query - DSCP capability not enabled for the current association";
  }
  uVar1 = 5;
LAB_0002403c:
  FUN_000204c8(uVar1,pcVar5);
  return -1;
}
