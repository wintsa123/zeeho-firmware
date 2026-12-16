// 功能：实现 aacEncoder_SetParam：设置、写入或发送数据；调用 FUN_0003bad8，操作全局量 LAB_0002fb76、LAB_0002fe3c，按多分支选择处理路径，读写参数对象字段。
// 名称：aacEncoder_SetParam
// 地址：0x2fa68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 aacEncoder_SetParam(uint *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (uint *)0x0) {
    return 0x20;
  }
  if (param_2 == 0x203) {
    if (param_1[6] == param_3) {
      return 0;
    }
    param_1[6] = param_3;
    param_1[0x8f] = param_1[0x8f] | 1;
    return 0;
  }
  uVar1 = (undefined1)param_3;
  if (0x203 < param_2) {
    if (0x306 < param_2) {
      if (param_2 == 0x600) {
        if ((byte)param_1[0x10] == param_3) {
          return 0;
        }
        if (param_3 < 4) {
          *(undefined1 *)(param_1 + 0x10) = uVar1;
          param_1[0x8f] = param_1[0x8f] | 1;
          return 0;
        }
        return 0x23;
      }
      if (param_2 == 0xff00) {
        if (param_1[0x8f] == param_3) {
          return 0;
        }
        param_1[0x8f] = param_3;
        if ((int)(param_3 << 0x12) < 0) {
          param_1[0x5b] = 0;
          return 0;
        }
        return 0;
      }
      if (param_2 != 0x500) {
        return 0x22;
      }
      if (param_1[9] == param_3) {
        return 0;
      }
      param_1[9] = param_3;
      return 0;
    }
    if (0x2ff < param_2) {
      switch(param_2) {
      case 0x300:
        goto switchD_0002fac2_caseD_300;
      case 0x301:
        if ((byte)param_1[0xe] == param_3) {
          return 0;
        }
        if (param_3 < 0x100) {
          *(undefined1 *)(param_1 + 0xe) = uVar1;
          param_1[0x8f] = param_1[0x8f] | 0x1000;
          return 0;
        }
        return 0x23;
      case 0x302:
        if ((byte)param_1[0xd] == param_3) {
          return 0;
        }
        if (param_3 < 3) {
          *(undefined1 *)(param_1 + 0xd) = uVar1;
          param_1[0x8f] = param_1[0x8f] | 0x1000;
          return 0;
        }
        return 0x23;
      case 0x303:
        if (*(byte *)((int)param_1 + 0x35) == param_3) {
          return 0;
        }
        if (param_3 - 1 < 4) {
          *(undefined1 *)((int)param_1 + 0x35) = uVar1;
          param_1[0x8f] = param_1[0x8f] | 0x1000;
          return 0;
        }
        return 0x23;
      case 0x304:
        if (*(byte *)((int)param_1 + 0x36) == param_3) {
          return 0;
        }
        if (param_3 < 3) {
          *(undefined1 *)((int)param_1 + 0x36) = uVar1;
          param_1[0x8f] = param_1[0x8f] | 0x1000;
          return 0;
        }
        return 0x23;
      default:
        return 0x22;
      case 0x306:
        if (*(byte *)((int)param_1 + 0x37) == param_3) {
          return 0;
        }
        if (param_3 < 2) {
          *(undefined1 *)((int)param_1 + 0x37) = uVar1;
          param_1[0x8f] = param_1[0x8f] | 0x1000;
          return 0;
        }
        return 0x23;
      }
    }
    if (param_2 != 0x207) {
      return 0x22;
    }
    if (param_1[10] == param_3) {
      return 0;
    }
    param_1[10] = param_3;
    param_1[0x8f] = param_1[0x8f] | 0x1001;
    return 0;
  }
  if (0x108 < param_2) {
    if (param_2 != 0x200) {
      return 0x22;
    }
    if (param_1[7] == param_3) {
      return 0;
    }
    if (param_3 < 2) {
      param_1[7] = param_3;
      param_1[0x8f] = param_1[0x8f] | 1;
      return 0;
    }
    return 0x23;
  }
  if (param_2 < 0x100) {
    return 0x22;
  }
  switch(param_2) {
  case 0x101:
    if (param_1[4] == param_3) {
      return 0;
    }
    param_1[4] = param_3;
    param_1[0x8f] = param_1[0x8f] | 0x1001;
    break;
  case 0x102:
    if (param_1[5] == param_3) {
      return 0;
    }
    if (5 < param_3) {
      return 0x23;
    }
    param_1[5] = param_3;
    param_1[0x8f] = param_1[0x8f] | 0x1001;
    break;
  case 0x103:
    if (param_1[1] == param_3) {
      return 0;
    }
    if ((((param_3 != 8000 && param_3 != 0x2b11) && (param_3 != 12000 && param_3 != 16000)) &&
        (param_3 != 0x5622 && param_3 != 24000)) &&
       (((param_3 != 32000 && param_3 != 0xac44 && (param_3 != 48000 && param_3 != 64000)) &&
        ((param_3 != 0x15888 && (param_3 != 96000)))))) {
      return 0x23;
    }
    uVar3 = param_1[0x8f];
    param_1[1] = param_3;
    goto LAB_0002fb76;
  case 0x104:
    if (*(byte *)((int)param_1 + 0x41) == param_3) {
      return 0;
    }
    if (param_1[0x4e] == 0) {
      return 0;
    }
    *(undefined1 *)((int)param_1 + 0x41) = uVar1;
    param_1[0x8f] = param_1[0x8f] | 0x1003;
    break;
  case 0x105:
    if (param_1[8] == param_3) {
      return 0;
    }
    if (param_3 == 0x100) {
LAB_0002fe3c:
      param_1[0x12] = 2;
    }
    else {
      if (param_3 < 0x101) {
        if (param_3 != 0xf0) {
          uVar3 = param_3 - 0x78 & 0xfffffff7;
          goto joined_r0x0002fbfc;
        }
        goto LAB_0002fe3c;
      }
      if (param_3 != 0x400) {
        uVar3 = param_3 - 0x1e0 & 0xffffffdf;
joined_r0x0002fbfc:
        if (uVar3 != 0) {
          return 0x23;
        }
        if ((param_3 * 2 - 0x1e0 & 0xffffffde) == 0) goto LAB_0002fe3c;
      }
      if ((param_3 * 4 - 0x1e0 & 0xffffffdc) == 0) {
        param_1[0x12] = 4;
      }
    }
    param_1[8] = param_3;
    param_1[0x8f] = param_1[0x8f] | 0x1001;
    break;
  case 0x106:
    if (param_1[3] == param_3) {
      return 0;
    }
    if ((param_3 == 0x80) && (param_1[0x52] != 0)) {
      param_1[0x5b] = 0;
      uVar3 = param_1[0x8f];
      param_1[3] = 0x80;
      param_1[2] = 2;
    }
    else {
      iVar2 = FUN_0003bad8(param_3);
      if (iVar2 == 0) {
        return 0x23;
      }
      if ((int)param_1[0x90] < *(int *)(iVar2 + 0xc)) {
        return 0x23;
      }
      if ((int)param_1[0x91] < *(int *)(iVar2 + 8)) {
        return 0x23;
      }
      uVar4 = *(uint *)(iVar2 + 4);
      uVar3 = param_1[0x8f];
      param_1[3] = param_3;
      param_1[2] = uVar4;
      param_1[0x5b] = 0;
      param_1[0x8f] = uVar3 | 0x1001;
      if (param_3 - 1 < 6) {
        return 0;
      }
    }
    param_1[0x8f] = uVar3 | 0x1003;
    break;
  case 0x107:
    if (param_1[0x3e] == param_3) {
      return 0;
    }
    if (2 < param_3) {
      return 0x23;
    }
    uVar3 = param_1[0x8f];
    param_1[0x3e] = param_3;
LAB_0002fb76:
    param_1[0x5b] = 0;
    param_1[0x8f] = uVar3 | 0x1003;
    break;
  case 0x108:
    if (param_1[0x11] == param_3) {
      return 0;
    }
    if (2 < param_3) {
      return 0x23;
    }
    param_1[0x11] = param_3;
    param_1[0x8f] = param_1[0x8f] | 0x1003;
    break;
  default:
    if (*param_1 == param_3) {
      return 0;
    }
    if (param_3 < 0x28) {
      if (param_3 < 2) {
        return 0x23;
      }
      switch(param_3) {
      case 2:
      case 0x17:
      case 0x27:
        goto switchD_0002fefc_caseD_2;
      default:
        goto switchD_0002fefc_caseD_3;
      case 5:
        goto switchD_0002fefc_caseD_5;
      case 0x1d:
        uVar3 = param_1[0x94];
        if (-1 < (int)(uVar3 << 0x1d)) {
          return 0x23;
        }
        goto LAB_0002ffa6;
      }
    }
    if (param_3 == 0x81) {
switchD_0002fefc_caseD_2:
      uVar3 = param_1[0x94];
    }
    else {
      if (param_3 != 0x84) {
        return 0x23;
      }
switchD_0002fefc_caseD_5:
      uVar3 = param_1[0x94];
LAB_0002ffa6:
      if (-1 < (int)(uVar3 << 0x1e)) {
        return 0x23;
      }
    }
    if (-1 < (int)(uVar3 << 0x1f)) {
switchD_0002fefc_caseD_3:
      return 0x23;
    }
    *param_1 = param_3;
    param_1[0x8f] = param_1[0x8f] | 0x1003;
  }
  return 0;
switchD_0002fac2_caseD_300:
  if (param_1[0xc] == param_3) {
    return 0;
  }
  uVar3 = param_1[0x95];
  if (param_3 == 1) {
    iVar2 = uVar3 << 0x1e;
  }
  else if (param_3 == 2) {
    iVar2 = uVar3 << 0x1f;
  }
  else {
    if ((param_3 == 7) || (param_3 == 6)) {
      if ((uVar3 & 0x14) != 0x14) {
        return 0x23;
      }
      goto LAB_0002fd62;
    }
    if (param_3 == 10) {
      iVar2 = uVar3 << 0x1c;
    }
    else {
      if (param_3 != 0) {
        return 0x23;
      }
      iVar2 = uVar3 << 0x1b;
    }
  }
  if (-1 < iVar2) {
    return 0x23;
  }
LAB_0002fd62:
  param_1[0xc] = param_3;
  param_1[0x8f] = param_1[0x8f] | 0x1000;
  return 0;
}
