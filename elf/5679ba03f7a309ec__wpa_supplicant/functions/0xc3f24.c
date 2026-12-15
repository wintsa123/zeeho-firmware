// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c30e8，操作全局量 DAT_00149b54、LAB_000c3f70，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000c3f24
// 地址：0xc3f24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c3f24(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;

  iVar1 = FUN_000c30e8(&DAT_00149b54,param_1);
  if (iVar1 == 0) goto switchD_000c3f3e_caseD_6;
  switch(param_2) {
  case 1:
  case 2:
  case 0x16:
  case 0x17:
  case 0x1b:
  case 0x1c:
    bVar4 = 0x1b < param_3 - 0x24U;
    bVar3 = param_3 - 0x24U == 0x1c;
    break;
  case 3:
  case 0x19:
  case 0x1a:
  case 0x1e:
  case 0x1f:
    uVar2 = param_3 + 0x6bU & 0xff;
    bVar4 = 0xb < uVar2;
    bVar3 = uVar2 == 0xc;
    break;
  case 4:
  case 0x18:
    bVar4 = 0x2b < param_3 - 100U;
    bVar3 = param_3 - 100U == 0x2c;
    break;
  case 5:
    uVar2 = param_3 + 0x6bU & 0xff;
    bVar4 = 0xf < uVar2;
    bVar3 = uVar2 == 0x10;
    break;
  default:
    goto switchD_000c3f3e_caseD_6;
  case 0xc:
  case 0x20:
  case 0x21:
    if (10 < param_3 - 1U) goto switchD_000c3f3e_caseD_6;
    goto LAB_000c3f70;
  case 0x22:
    if (param_3 - 1U < 8) goto LAB_000c3fae;
    goto switchD_000c3f3e_caseD_6;
  case 0x25:
    if (6 < param_3 - 9U) goto switchD_000c3f3e_caseD_6;
    goto LAB_000c3fc4;
  case 0x26:
    if (5 < param_3 - 0x11U) goto switchD_000c3f3e_caseD_6;
    goto LAB_000c3fd0;
  case 0x27:
    if (4 < param_3 - 0x19U) goto switchD_000c3f3e_caseD_6;
    goto LAB_000c3fdc;
  }
  if (!bVar4 || bVar3) goto LAB_000c3f84;
switchD_000c3f3e_caseD_6:
  iVar1 = FUN_000c30e8(&DAT_00149b60,param_1);
  if (iVar1 == 0) goto switchD_000c3ff0_caseD_d;
  switch(param_2) {
  case 1:
  case 2:
  case 5:
  case 6:
  case 8:
  case 9:
    bVar4 = 0x1b < param_3 - 0x24U;
    bVar3 = param_3 - 0x24U == 0x1c;
    goto LAB_000c406e;
  case 3:
  case 7:
  case 10:
  case 0x10:
    bVar4 = 0x27 < param_3 - 100U;
    bVar3 = param_3 - 100U == 0x28;
    goto LAB_000c406e;
  case 4:
  case 0xb:
  case 0xc:
    if (0xc < param_3 - 1U) break;
    goto LAB_000c3f70;
  case 0x11:
    uVar2 = param_3 + 0x6bU & 0xff;
    bVar4 = 0x13 < uVar2;
    bVar3 = uVar2 == 0x14;
LAB_000c406e:
    if (bVar4 && !bVar3) break;
    goto LAB_000c3f84;
  case 0x12:
    if (param_3 - 1U < 6) goto LAB_000c3fae;
    break;
  case 0x15:
    if (2 < param_3 - 9U) break;
    goto LAB_000c3fc4;
  case 0x16:
    if (1 < param_3 - 0x11U) break;
    goto LAB_000c3fd0;
  case 0x17:
    if (param_3 == 0x19) {
      return 0xe3d0;
    }
  }
switchD_000c3ff0_caseD_d:
  iVar1 = FUN_000c30e8(&DAT_00149c18,param_1);
  if (iVar1 == 0) goto switchD_000c4024_caseD_2;
  switch(param_2) {
  case 1:
  case 0x20:
  case 0x21:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x29:
  case 0x2a:
  case 0x2b:
    bVar4 = 0x1d < param_3 - 0x22U;
    bVar3 = param_3 - 0x22U == 0x1e;
    goto LAB_000c40e2;
  case 0x1e:
  case 0x38:
  case 0x39:
    if (0xc < param_3 - 1U) break;
    goto LAB_000c3f70;
  case 0x1f:
    if (param_3 == 0xe) {
      return 0x9b4;
    }
    break;
  case 0x22:
  case 0x23:
  case 0x27:
  case 0x28:
  case 0x2c:
  case 0x2d:
  case 0x3a:
    bVar4 = 0x27 < param_3 - 100U;
    bVar3 = param_3 - 100U == 0x28;
LAB_000c40e2:
    if (bVar4 && !bVar3) break;
    goto LAB_000c3f84;
  case 0x3b:
    if (param_3 - 1U < 6) goto LAB_000c3fae;
    break;
  case 0x3e:
    if (2 < param_3 - 9U) break;
    goto LAB_000c3fc4;
  case 0x3f:
    if (1 < param_3 - 0x11U) break;
    goto LAB_000c3fd0;
  case 0x40:
    if (param_3 == 0x19) {
      return 0xe3d0;
    }
  }
switchD_000c4024_caseD_2:
  iVar1 = FUN_000c30e8(&DAT_00149c20,param_1);
  if (iVar1 == 0) {
switchD_000c40c4_default:
    if (0x88 < param_2) {
      if (3 < (param_2 + 0x4c & 0xff)) {
        return -1;
      }
      switch(param_2) {
      case 0xb4:
        if (7 < param_3 - 1U) {
          return -1;
        }
        break;
      case 0xb5:
        if (6 < param_3 - 9U) {
          return -1;
        }
LAB_000c3fc4:
        param_3 = param_3 + -8;
        break;
      case 0xb6:
        if (5 < param_3 - 0x11U) {
          return -1;
        }
LAB_000c3fd0:
        param_3 = param_3 + -0x10;
        break;
      case 0xb7:
        if (4 < param_3 - 0x19U) {
          return -1;
        }
LAB_000c3fdc:
        param_3 = param_3 + -0x18;
        break;
      default:
        return -1;
      }
LAB_000c3fae:
      return param_3 * 0x870 + 0xdb60;
    }
    if (param_2 < 0x73) {
      if (param_2 == 0x52) {
        if (param_3 == 0xe) {
          return 0x9b4;
        }
        return -1;
      }
      if (param_2 < 0x53) {
        if (param_2 != 0x51) {
          return -1;
        }
      }
      else if (1 < param_2 - 0x53) {
        return -1;
      }
      goto switchD_000c40c4_caseD_7;
    }
    switch(param_2) {
    case 0x79:
    case 0x7a:
    case 0x7b:
      bVar4 = 0x27 < param_3 - 100U;
      bVar3 = param_3 - 100U == 0x28;
      break;
    case 0x7c:
      uVar2 = param_3 + 0x6bU & 0xff;
      bVar4 = 0xb < uVar2;
      bVar3 = uVar2 == 0xc;
      break;
    case 0x7d:
    case 0x7e:
    case 0x7f:
      uVar2 = param_3 + 0x6bU & 0xff;
      goto LAB_000c412e;
    case 0x80:
    case 0x81:
    case 0x82:
      uVar2 = param_3 - 0x24U & 0xff;
      bVar4 = 0x8c < uVar2;
      bVar3 = uVar2 == 0x8d;
      break;
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
      if (0xe8 < (param_3 - 1U & 0xff)) {
        return -1;
      }
      iVar1 = 0x173e;
      goto LAB_000c3f76;
    case 0x88:
      if (param_3 == 2) {
        return 0x172f;
      }
      return -1;
    default:
      goto switchD_000c40c4_caseD_1;
    }
  }
  else {
    switch(param_2) {
    case 1:
    case 2:
    case 4:
    case 5:
switchD_000c40c4_caseD_1:
      uVar2 = param_3 - 0x24;
LAB_000c412e:
      bVar4 = 0x1b < uVar2;
      bVar3 = uVar2 == 0x1c;
      break;
    case 3:
    case 6:
      uVar2 = param_3 + 0x6bU & 0xff;
      bVar4 = 0xf < uVar2;
      bVar3 = uVar2 == 0x10;
      break;
    case 7:
    case 8:
    case 9:
switchD_000c40c4_caseD_7:
      if (0xc < param_3 - 1U) {
        return -1;
      }
LAB_000c3f70:
      iVar1 = 0x967;
      goto LAB_000c3f76;
    default:
      goto switchD_000c40c4_default;
    }
  }
  if (bVar4 && !bVar3) {
    return -1;
  }
LAB_000c3f84:
  iVar1 = 5000;
LAB_000c3f76:
  return (short)param_3 * 5 + iVar1;
}
