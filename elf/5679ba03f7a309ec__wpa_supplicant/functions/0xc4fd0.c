// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4a28、FUN_000c47a8、FUN_000c4770、FUN_000c3f24、FUN_000204c8，使用字符串 "Can\'t set 6 GHz mode - HE isn\'t enabled"，并访问全局量 LAB_000c5058，按多分支选择处理路径。
// 名称：FUN_000c4fd0
// 地址：0xc4fd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000c4fd0(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,undefined1 param_6
            ,int param_7,int param_8,int param_9,int param_10,int param_11,uint param_12,
            uint param_13,uint param_14,char *param_15)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;

  if (param_15 == (char *)0x0) {
    param_9 = 0;
  }
  else if (*param_15 == '\0') {
    param_9 = 0;
  }
  param_1[9] = 0;
  param_1[10] = 0;
  piVar5 = param_1 + 10;
  piVar5[0] = 0;
  piVar5[1] = 0;
  param_1[3] = param_7;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[5] = param_8;
  param_1[6] = param_9;
  param_1[4] = param_10;
  param_1[7] = param_10 * 10 + param_3;
  param_1[8] = 0;
  if (param_11 == 1) {
    iVar3 = 0x50;
  }
  else if (param_11 - 2U < 2) {
    iVar3 = 0xa0;
  }
  else if (param_10 == 0) {
    iVar3 = 0x14;
  }
  else {
    iVar3 = 0x28;
  }
  param_1[9] = iVar3;
  FUN_000c4a28(param_5,param_6,param_4,piVar5,param_1,param_4,param_3);
  iVar3 = FUN_000c47a8(param_3);
  if (iVar3 != 0) {
    if (param_1[6] == 0) {
      pcVar4 = "Can\'t set 6 GHz mode - HE isn\'t enabled";
    }
    else {
      iVar3 = FUN_000c4770(param_4 & 0xff);
      if (iVar3 < 0) {
        pcVar4 = "Invalid control channel for 6 GHz band";
      }
      else {
        if (param_12 == 0) {
          if (param_13 != 0) {
            pcVar4 = "Segment 0 center frequency isn\'t set";
            goto LAB_000c5058;
          }
          if (param_10 == 0) {
            param_1[7] = param_1[1];
          }
LAB_000c509c:
          param_1[3] = 0;
          param_1[5] = 0;
          return 0;
        }
        uVar1 = FUN_000c4770(param_12 & 0xff);
        if ((int)uVar1 < 0) {
          pcVar4 = "Invalid center frequency index for 6 GHz";
        }
        else {
          iVar3 = FUN_000c3f24(0,0x83,param_12 & 0xff);
          if (-1 < iVar3) {
            iVar2 = 0;
            if (param_13 != 0) {
              iVar2 = FUN_000c4770(param_13 & 0xff);
              if ((iVar2 != 2) || (uVar1 != 2)) {
                pcVar4 = "6 GHz 80+80 MHz configuration doesn\'t use valid 80 MHz channels";
                goto LAB_000c5058;
              }
              iVar2 = FUN_000c3f24(0,0x83,param_13 & 0xff);
              if (iVar2 < 0) {
                pcVar4 = "Invalid segment 1 center frequency for UHB";
                goto LAB_000c5058;
              }
            }
            param_1[7] = iVar3;
            param_1[8] = iVar2;
            param_1[9] = 0x14 << (uVar1 & 0xff);
            goto LAB_000c509c;
          }
          pcVar4 = "Invalid segment 0 center frequency for 6 GHz";
        }
      }
    }
    goto LAB_000c5058;
  }
  if (param_1[6] != 0) {
    switch(param_11) {
    case 0:
      if (param_10 == 0) goto switchD_000c5182_caseD_0;
      if (param_2 == 1) {
        if (-1 < (int)((uint)(byte)param_15[1] << 0x1e)) {
          pcVar4 = "40 MHz channel width is not supported in 2.4 GHz";
          goto LAB_000c5058;
        }
        goto switchD_000c5182_caseD_0;
      }
      if (param_2 != 2) goto switchD_000c5182_caseD_0;
LAB_000c5136:
      if (-1 < (int)((uint)(byte)param_15[1] << 0x1d)) {
        pcVar4 = "40/80 MHz channel width is not supported in 5/6 GHz";
        goto LAB_000c5058;
      }
      goto switchD_000c5182_switchD;
    case 1:
      if (param_2 == 2) goto LAB_000c5136;
      break;
    case 2:
      if (-1 < (int)((uint)(byte)param_15[1] << 0x1c)) {
        pcVar4 = "160 MHz channel width is not supported in 5 / 6GHz";
        goto LAB_000c5058;
      }
      goto switchD_000c5182_caseD_2;
    case 3:
      if (-1 < (int)((uint)(byte)param_15[1] << 0x1b)) {
        pcVar4 = "80+80 MHz channel width is not supported in 5/6 GHz";
        goto LAB_000c5058;
      }
      goto switchD_000c5182_caseD_3;
    default:
      goto LAB_000c50a2;
    }
    goto switchD_000c5182_caseD_1;
  }
  if (param_1[5] == 0) {
    return 0;
  }
  if (param_11 == 2) {
    if ((param_14 & 0xc) == 0) {
      pcVar4 = "160 MHz channel width is not supported!";
      goto LAB_000c5058;
    }
    goto switchD_000c5182_caseD_2;
  }
  if ((param_11 == 3) && (-1 < (int)(param_14 << 0x1c))) {
    pcVar4 = "80+80 channel width is not supported!";
    goto LAB_000c5058;
  }
switchD_000c5182_switchD:
  switch(param_11) {
  case 0:
switchD_000c5182_caseD_0:
    if (param_13 == 0) {
      if (param_12 == 0) {
        return 0;
      }
      if (param_12 * 5 + 5000 == param_1[7]) {
        return 0;
      }
      if (param_1[7] == param_12 * 5 + 0x967) {
        return 0;
      }
    }
    FUN_000204c8(5,"20/40 MHz: center segment 0 (=%d) and center freq 1 (=%d) not in sync",param_12,
                 param_1[7]);
    return 0xffffffff;
  case 1:
    goto switchD_000c5182_caseD_1;
  case 2:
switchD_000c5182_caseD_2:
    param_1[9] = 0xa0;
    if (param_13 != 0) {
      pcVar4 = "160 MHz: center segment 1 should not be set";
      goto LAB_000c5058;
    }
    if (param_10 == 0) {
      pcVar4 = "160 MHz: second channel offset not set";
      goto LAB_000c5058;
    }
    if ((((param_4 + 0xe != param_12) && (param_4 + 10 != param_12)) && (param_4 + 6 != param_12))
       && (((param_4 + 2 != param_12 && (param_4 - 2 != param_12)) &&
           ((param_4 - 6 != param_12 && ((param_4 - 10 != param_12 && (param_4 - 0xe != param_12))))
           )))) {
      pcVar4 = "160 MHz: HT40 channel band is not in 160 MHz band";
      goto LAB_000c5058;
    }
    goto LAB_000c5218;
  case 3:
    break;
  default:
    goto LAB_000c50a2;
  }
switchD_000c5182_caseD_3:
  if ((param_12 + 4 == param_13) || (param_12 - 4 == param_13)) {
    pcVar4 = "80+80 MHz: center segment 1 only 20 MHz apart";
    goto LAB_000c5058;
  }
  param_1[8] = param_13 * 5 + 5000;
switchD_000c5182_caseD_1:
  param_1[9] = 0x50;
  if (param_10 == 0) {
    pcVar4 = "80/80+80 MHz: no second channel offset";
  }
  else {
    if (param_11 == 1) {
      if (param_13 != 0) {
        pcVar4 = "80 MHz: center segment 1 configured";
        goto LAB_000c5058;
      }
    }
    else if ((param_11 == 3) && (param_13 == 0)) {
      pcVar4 = "80+80 MHz: center segment 1 not configured";
      goto LAB_000c5058;
    }
    if (param_12 == 0) {
      if ((int)param_4 < 0x31) {
        iVar3 = 0x2a;
      }
      else if ((int)param_4 < 0x41) {
        iVar3 = 0x3a;
      }
      else if ((int)param_4 < 0x71) {
        iVar3 = 0x6a;
      }
      else if ((int)param_4 < 0x81) {
        iVar3 = 0x7a;
      }
      else if ((int)param_4 < 0x91) {
        iVar3 = 0x8a;
      }
      else if ((int)param_4 < 0xa2) {
        iVar3 = 0x9b;
      }
      else if ((int)param_4 < 0xb2) {
        iVar3 = 0xab;
      }
      else {
        iVar3 = 0;
      }
      param_1[7] = iVar3 * 5 + 5000;
      return 0;
    }
    if ((((param_4 + 6 == param_12) || (param_4 + 2 == param_12)) || (param_4 - 2 == param_12)) ||
       (param_4 - 6 == param_12)) {
LAB_000c5218:
      param_1[7] = param_12 * 5 + 5000;
LAB_000c50a2:
      return 0;
    }
    pcVar4 = "Wrong coupling between HT and VHT/HE channel setting";
  }
LAB_000c5058:
  FUN_000204c8(5,pcVar4);
  return 0xffffffff;
}
