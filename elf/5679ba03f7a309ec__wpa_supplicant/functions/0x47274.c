// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%sCCMP-256"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_00047274
// 地址：0x47274
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00047274(char *param_1,int param_2,int param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *__s;

  pcVar4 = param_4;
  if (param_3 << 0x16 < 0) {
    uVar1 = snprintf(param_1,param_2 - (int)param_1,"%sCCMP-256",&DAT_00157976,param_4);
    if ((-1 < (int)uVar1) && (uVar1 < (uint)(param_2 - (int)param_1))) {
      __s = param_1 + uVar1;
      goto LAB_000472a6;
    }
LAB_00047298:
    iVar2 = -1;
  }
  else {
    __s = param_1;
LAB_000472a6:
    if (param_3 << 0x17 < 0) {
      pcVar3 = "";
      if (__s != param_1) {
        pcVar3 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sGCMP-256",pcVar3,pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x1b < 0) {
      pcVar3 = "";
      if (__s != param_1) {
        pcVar3 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sCCMP",pcVar3,pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x19 < 0) {
      pcVar3 = "";
      if (__s != param_1) {
        pcVar3 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sGCMP",pcVar3,pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x1c < 0) {
      pcVar3 = "";
      if (__s != param_1) {
        pcVar3 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sTKIP",pcVar3,pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x1a < 0) {
      pcVar4 = "";
      if (__s != param_1) {
        pcVar4 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sAES-128-CMAC",pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x14 < 0) {
      pcVar4 = "";
      if (__s != param_1) {
        pcVar4 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sBIP-GMAC-128",pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x13 < 0) {
      pcVar4 = "";
      if (__s != param_1) {
        pcVar4 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sBIP-GMAC-256",pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x12 < 0) {
      pcVar4 = "";
      if (__s != param_1) {
        pcVar4 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sBIP-CMAC-256",pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    if (param_3 << 0x1f < 0) {
      pcVar4 = "";
      if (__s != param_1) {
        pcVar4 = param_4;
      }
      uVar1 = snprintf(__s,param_2 - (int)__s,"%sNONE",pcVar4);
      if (((int)uVar1 < 0) || ((uint)(param_2 - (int)__s) <= uVar1)) goto LAB_00047298;
      __s = __s + uVar1;
    }
    iVar2 = (int)__s - (int)param_1;
  }
  return iVar2;
}
