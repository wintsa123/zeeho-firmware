// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00031012、FUN_00033476，使用字符串 "No operation yet on this socket"，并访问全局量 DAT_0007acec，根据条件分支处理。
// 名称：FUN_00035cf2
// 地址：0x35cf2
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00035cf2(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;

  iVar6 = DAT_0007acec;
  pcVar1 = (code *)param_1[0x21];
  if (pcVar1 == (code *)0x0) {
    if (DAT_0007ad10 != 0) {
      FUN_0003cd9c(0,"No operation yet on this socket");
      return;
    }
  }
  else if (pcVar1 == FUN_00038504 + 1) {
    piVar8 = (int *)param_1[0x24];
    for (piVar5 = piVar8; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    }
    for (piVar5 = (int *)*param_1; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    }
    for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      iVar6 = piVar8[7];
      if ((((*(int *)(iVar6 + 0x1c) != 0) || (*(char *)(iVar6 + 0x4a) != '\0')) ||
          (iVar6 = FUN_00031012(*(undefined4 *)(iVar6 + 0x20)), iVar6 != 0)) && (DAT_0007ad10 != 0))
      {
        uVar9 = *(undefined4 *)(piVar8[7] + 0x20);
        uVar2 = FUN_00033476(*(undefined2 *)(piVar8[7] + 6));
        iVar6 = DAT_0007acec;
        DAT_0007acec = DAT_0007acec + 1;
        FUN_0003cd9c(0,"R: ->  DNSServiceRegisterRecord:  %##s %s PID[%d](%s)",uVar9,uVar2,
                     param_1[3],param_1 + 4,iVar6);
      }
    }
    for (piVar5 = (int *)*param_1; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((int *)piVar5[1] == param_1) {
        FUN_00035cf2(piVar5);
      }
    }
  }
  else if (pcVar1 == FUN_00038614 + 1) {
    for (piVar5 = (int *)param_1[0x1b7]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((((piVar5[0x215] != 0) || (*(char *)((int)piVar5 + 0x882) != '\0')) ||
          (iVar6 = FUN_00031012(piVar5[0x216]), iVar6 != 0)) &&
         (iVar6 = DAT_0007acec, DAT_0007ad10 != 0)) {
        DAT_0007acec = DAT_0007acec + 1;
        FUN_0003cd9c(0,"R: DNSServiceRegister:  %##s %u/%u PID[%d](%s)",piVar5[0x216],
                     CONCAT11((char)param_1[0x27],*(undefined1 *)((int)param_1 + 0x9d)),
                     CONCAT11(*(undefined1 *)(piVar5[0x217] + 8),*(undefined1 *)(piVar5[0x217] + 9))
                     ,param_1[3],param_1 + 4,iVar6);
      }
    }
  }
  else if (pcVar1 == FUN_00039498 + 1) {
    for (piVar5 = (int *)param_1[0x66]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((*(short *)((int)piVar5 + 0x272) == 0) && (DAT_0007ad10 != 0)) {
        uVar2 = FUN_00033476(*(undefined2 *)(piVar5 + 0xdd));
        iVar6 = DAT_0007acec;
        DAT_0007acec = DAT_0007acec + 1;
        FUN_0003cd9c(0,"Q: DNSServiceBrowse  %##s %s PID[%d](%s)",piVar5 + 0x9d,uVar2,param_1[3],
                     param_1 + 4,iVar6);
      }
    }
  }
  else {
    if (pcVar1 == (code *)&LAB_00039824_1) {
      if (*(short *)((int)param_1 + 0x4a6) != 0) {
        return;
      }
      if (param_1[0xd2] < 1) {
        return;
      }
      if (DAT_0007ad10 == 0) {
        return;
      }
      uVar2 = FUN_00033476((short)param_1[0x16a]);
      pcVar4 = "Q: DNSServiceResolve  %##s %s PID[%d](%s)";
      iVar3 = param_1[3];
      piVar5 = param_1 + 0x12a;
      iVar6 = DAT_0007acec;
    }
    else {
      if (pcVar1 != (code *)&LAB_00039540_1) {
        if (pcVar1 != (code *)&LAB_00039688_1) {
          return;
        }
        if (*(short *)((int)param_1 + 0x20a) != 0) {
          return;
        }
        if (param_1[0x2b] < 1) {
          return;
        }
        if (DAT_0007ad10 == 0) {
          return;
        }
        pcVar7 = "  ";
        pcVar4 = "v4";
        if ((param_1[0x26] & 1U) == 0) {
          pcVar4 = "  ";
        }
        DAT_0007acec = DAT_0007acec + 1;
        if ((param_1[0x26] & 2U) != 0) {
          pcVar7 = "v6";
        }
        FUN_0003cd9c(0,"Q: DNSServiceGetAddrInfo  %s%s %##s PID[%d](%s)",pcVar4,pcVar7,
                     param_1 + 0x83,param_1[3],param_1 + 4,iVar6);
        return;
      }
      if (*(short *)((int)param_1 + 0x1fe) != 0) {
        return;
      }
      if (param_1[0x28] < 1) {
        return;
      }
      if (DAT_0007ad10 == 0) {
        return;
      }
      uVar2 = FUN_00033476((short)param_1[0xc0]);
      pcVar4 = "Q: DNSServiceQueryRecord  %##s %s PID[%d](%s)";
      iVar3 = param_1[3];
      piVar5 = param_1 + 0x80;
      iVar6 = DAT_0007acec;
    }
    DAT_0007acec = iVar6 + 1;
    FUN_0003cd9c(0,pcVar4,piVar5,uVar2,iVar3,param_1 + 4,iVar6);
  }
  return;
}
