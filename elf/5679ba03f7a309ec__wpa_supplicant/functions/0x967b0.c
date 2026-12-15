// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0009674a，使用字符串 "EAP: EAP entering state SELECT_ACTION"，并访问全局量 LAB_000967e4，根据条件分支处理。
// 名称：FUN_000967b0
// 地址：0x967b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000967b0(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state SELECT_ACTION");
  *param_1 = 8;
  if (((*(int *)(param_1[0x39] + 0x10) == 0) && (param_1[0x2c] != 0)) &&
     (*(char *)(param_1 + 0x60) == '\0')) {
    FUN_000204c8(2,"EAP: getDecision: -> PASSTHROUGH");
    uVar5 = 3;
    goto LAB_000967e4;
  }
  if (((param_1[0x27] != 0) && (param_1[0x1a] != 1)) &&
     (iVar1 = (**(code **)(param_1[0x27] + 0x30))(param_1,param_1[0x2b]), iVar1 != 0)) {
    FUN_000204c8(2,"EAP: getDecision: method succeeded -> SUCCESS");
    uVar5 = 0;
    *(undefined1 *)(param_1 + 0x58) = 1;
    goto LAB_000967e4;
  }
  if (((param_1[0x27] != 0) &&
      (iVar1 = (**(code **)(param_1[0x27] + 0x28))(param_1,param_1[0x2b]), iVar1 != 0)) &&
     (iVar1 = (**(code **)(param_1[0x27] + 0x30))(param_1,param_1[0x2b]), iVar1 == 0)) {
    FUN_000204c8(2,"EAP: getDecision: method failed -> FAILURE");
    uVar5 = 1;
    *(undefined1 *)(param_1 + 0x58) = 1;
    goto LAB_000967e4;
  }
  piVar4 = (int *)param_1[0x36];
  if ((((piVar4 == (int *)0x0) || (*(char *)(param_1 + 0x58) != '\0')) && (param_1[0x2c] != 0)) &&
     (*(char *)(param_1 + 0x60) == '\0')) {
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      if ((param_1[0x1a] == 1) && (*piVar4 == 0)) {
        uVar5 = (uint)(piVar4[1] == 1);
      }
    }
    iVar1 = FUN_0009674a(param_1,param_1[0x2c],param_1[0x2d],0);
    if (iVar1 == 0) {
      if (((uVar5 != 0) && (piVar4 = (int *)param_1[0x36], piVar4 != (int *)0x0)) &&
         ((*piVar4 == 0 && (piVar4[1] == 1)))) {
        FUN_000204c8(2,"EAP: getDecision: stop identity request loop -> FAILURE");
        *(undefined1 *)(param_1 + 0x58) = 1;
        goto LAB_000967e4;
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
      goto LAB_000968b6;
    }
    pcVar2 = "EAP: getDecision: user not found from database -> FAILURE";
LAB_00096882:
    uVar5 = 1;
    FUN_000204c8(2,pcVar2);
  }
  else {
LAB_000968b6:
    *(undefined1 *)(param_1 + 0x60) = 0;
    iVar1 = param_1[0x36];
    if (((iVar1 == 0) || (iVar3 = param_1[0x37], 7 < iVar3)) ||
       ((*(int *)(iVar1 + iVar3 * 8) == 0 && (*(int *)(iVar1 + iVar3 * 8 + 4) == 0)))) {
      if (param_1[0x2c] == 0) {
        if (*(code **)(param_1[0x2a] + 0xc) != (code *)0x0) {
          iVar1 = (**(code **)(param_1[0x2a] + 0xc))(param_1[0x29]);
          if ((iVar1 != 0) && (*(char *)((int)param_1 + 0x187) == '\0')) {
            FUN_000204c8(2,"EAP: getDecision: send EAP-Initiate/Re-auth-Start");
            uVar5 = 4;
            goto LAB_000967e4;
          }
          if (param_1[0x2c] != 0) goto LAB_000968ea;
        }
      }
      else {
LAB_000968ea:
        if (param_1[0x1b] != -1) {
          pcVar2 = "EAP: getDecision: no more methods available -> FAILURE";
          goto LAB_00096882;
        }
      }
      pcVar2 = "EAP: getDecision: no identity known yet -> CONTINUE";
    }
    else {
      pcVar2 = "EAP: getDecision: another method available -> CONTINUE";
    }
    uVar5 = 2;
    FUN_000204c8(2,pcVar2);
  }
LAB_000967e4:
  param_1[0x26] = uVar5;
  return;
}
