// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001ec26、FUN_000856a0、FUN_000856d8、FUN_00073e28、FUN_00024f92，使用字符串 "selected based on WPS IE"，并访问全局量 LAB_00072a30，根据条件分支处理。
// 名称：FUN_00072a20
// 地址：0x72a20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00072a20(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_18;
  int local_14;

  if (*(int *)(param_2 + 0x90) << 0x16 < 0) {
    local_18 = param_1;
    local_14 = param_2;
    iVar1 = FUN_0001ec26(param_3,0x50f204);
    iVar2 = FUN_000856a0(param_2 + 0xa8);
    if (iVar2 == 0) {
      iVar2 = FUN_000856d8(param_2 + 0xa8);
      if (iVar2 == 0) {
        if (iVar1 == 0) goto LAB_00072a30;
LAB_00072ade:
        pcVar3 = "   selected based on WPS IE";
      }
      else {
        if (iVar1 == 0) goto LAB_00072a4e;
        iVar2 = FUN_00073e28(iVar1,param_1 + 0x44,1);
        if (iVar2 == 0) {
          FUN_00024f92(&local_18);
          iVar2 = local_18 - *(int *)(param_1 + 0x348);
          if (local_14 - *(int *)(param_1 + 0x34c) < 0) {
            iVar2 = iVar2 + -1;
          }
          if ((*(int *)(param_1 + 0x248) < 3) || (iVar2 < 5)) {
            FUN_000204c8(2,"   skip - WPS AP without active PIN Registrar (scan_runs=%d age=%d)");
            goto LAB_00072a6c;
          }
          goto LAB_00072ade;
        }
        pcVar3 = "   selected based on WPS IE (Authorized MAC or Active PIN)";
      }
    }
    else {
      if (iVar1 == 0) {
LAB_00072a4e:
        FUN_000204c8(2,"   skip - non-WPS AP");
        return 0;
      }
      iVar2 = FUN_00073dc0(iVar1);
      if (iVar2 == 0) {
        FUN_000204c8(2,"   skip - WPS AP without active PBC Registrar");
LAB_00072a6c:
        FUN_00020f40(iVar1);
        return 0;
      }
      pcVar3 = "   selected based on WPS IE (Active PBC)";
    }
    uVar4 = 1;
    FUN_000204c8(2,pcVar3);
    FUN_00020f40(iVar1);
  }
  else {
LAB_00072a30:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
