// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 access、strdup、strlen、malloc、snprintf，使用字符串 "%s/%s"，并访问全局量 DAT_00032180，根据条件分支处理。
// 名称：FUN_000132b0
// 地址：0x132b0
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_000132b0(char *param_1,int param_2)

{
  char *__s;
  char *__s_00;
  int iVar1;
  char *param0;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;

  __s = DAT_00032180;
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar1 = access(DAT_00032180,0);
  if (iVar1 < 0) {
    param0 = strdup(param_1);
    if (param0 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    param0 = (char *)0x0;
  }
  __s_00 = DAT_00032204;
  if (((DAT_00032204 == (char *)0x0) || (*DAT_00032204 == '\0')) ||
     (iVar1 = access(DAT_00032204,0), -1 < iVar1)) {
    if (param0 == (char *)0x0) {
      sVar2 = strlen(__s);
      sVar3 = strlen(param_1);
      sVar2 = sVar2 + sVar3 + 2;
      param0 = malloc(sVar2);
      if (param0 == (char *)0x0) {
        return 0xffffffff;
      }
      uVar4 = snprintf(param0,sVar2,"%s/%s",__s,param_1);
      if (((int)uVar4 < 0) || (sVar2 <= uVar4)) goto LAB_000132fa;
    }
    DAT_000321e8 = FUN_00014fb0(param0,DAT_00032204);
    if (DAT_000321e8 != 0) {
      if ((param_2 == 0) || (DAT_000321e4 == 0)) {
        DAT_00032200 = 0;
      }
      else {
        DAT_00032200 = FUN_00014fb0(param0,DAT_00032204);
      }
      free(param0);
      if (DAT_00032200 == 0) {
        return 0;
      }
      iVar1 = FUN_00015310();
      if (iVar1 != 0) {
        puts("Warning: Failed to attach to wpa_supplicant.");
        FUN_00013114();
        return 0xffffffff;
      }
      DAT_000321fc = 1;
      if (DAT_000321e4 == 0) {
        DAT_000321fc = 1;
        return 0;
      }
      uVar5 = FUN_000153c2(DAT_00032200);
      FUN_000173e0(uVar5,&LAB_000147cc_1,0,0);
      return 0;
    }
  }
  else {
    perror(__s_00);
  }
LAB_000132fa:
  free(param0);
  return 0xffffffff;
}
