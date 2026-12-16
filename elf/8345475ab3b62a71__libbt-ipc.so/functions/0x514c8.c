// 功能：增量解析 XML 输入字节：维护标签/属性/文本状态机，返回事件码并解析 CDATA、DOCTYPE、XML 声明等结构。
// 名称：yxml_parse
// 地址：0x514c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 yxml_parse(int *param_1,byte param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;

  uVar11 = (uint)param_2;
  if (uVar11 == 0) {
    return 0xffffffff;
  }
  uVar2 = param_1[8];
  param_1[8] = uVar2 + 1;
  param_1[9] = param_1[9] + (uint)(0xfffffffe < uVar2);
  if (param_1[0x12] == uVar11) {
    param_1[0x12] = 0;
    return 0;
  }
  if (uVar11 == 0xd) {
    param_1[0x12] = 10;
LAB_000515d6:
    param_1[6] = 1;
    param_1[7] = 0;
    param_1[10] = param_1[10] + 1;
    switch(param_1[0xb]) {
    case 0:
      uVar11 = 10;
switchD_00051518_caseD_0:
      pbVar7 = (byte *)param_1[0x13];
      if (*pbVar7 != uVar11) {
        return 0xffffffff;
      }
      param_1[0x13] = (int)(pbVar7 + 1);
      if (pbVar7[1] == 0) {
        param_1[0xb] = param_1[0x11];
        return 0;
      }
      return 0;
    case 1:
      uVar11 = 10;
LAB_000518d6:
      if ((uVar11 - 9 < 2) || (uVar11 == 0x20)) {
        param_1[0xb] = 2;
        return 4;
      }
      if (uVar11 == 0x3d) {
        param_1[0xb] = 3;
        return 4;
      }
      return 0xffffffff;
    case 2:
    case 0xb:
    case 0xe:
    case 0x12:
    case 0x14:
    case 0x17:
    case 0x1d:
    case 0x26:
    case 0x27:
    case 0x2a:
    case 0x30:
    case 0x34:
    case 0x3b:
    case 0x3d:
    case 0x3f:
    case 0x40:
      return 0;
    case 3:
    case 0x18:
      return 0;
    case 4:
      if (param_1[0x10] == 10) {
LAB_00052130:
        param_1[0xb] = 0x15;
        pcVar4 = (char *)(param_1[0xe] + param_1[0xc]);
        do {
          param_1[0xe] = (int)(pcVar4 + ~param_1[0xc]);
          pcVar4 = pcVar4 + -1;
        } while (*pcVar4 != '\0');
        return 6;
      }
      param_2 = 0x20;
LAB_0005190c:
      *(byte *)(param_1 + 1) = param_2;
      *(undefined1 *)((int)param_1 + 5) = 0;
      return 5;
    case 5:
    case 0x19:
    case 0x1b:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x25:
    case 0x29:
    case 0x2b:
    case 0x36:
      goto LAB_000515ce;
    case 6:
      param_2 = 10;
LAB_0005189a:
      *(byte *)(param_1 + 1) = param_2;
      *(undefined1 *)((int)param_1 + 5) = 0;
      return 2;
    case 7:
      param_2 = 10;
LAB_00051810:
      *(undefined1 *)(param_1 + 1) = 0x5d;
      *(byte *)((int)param_1 + 5) = param_2;
      param_1[0xb] = 6;
      *(undefined1 *)((int)param_1 + 6) = 0;
      return 2;
    case 8:
      param_2 = 10;
LAB_000517ea:
      *(undefined2 *)(param_1 + 1) = 0x5d5d;
      *(byte *)((int)param_1 + 6) = param_2;
      param_1[0xb] = 6;
      *(undefined1 *)((int)param_1 + 7) = 0;
      return 2;
    default:
LAB_000515ce:
      return 0xffffffff;
    case 0xc:
switchD_000515f4_caseD_c:
      param_1[0xb] = 0xb;
      return 0;
    case 0xf:
      uVar11 = 10;
switchD_00051518_caseD_f:
      if (param_1[0x10] == uVar11) {
        param_1[0xb] = param_1[0x11];
        return 0;
      }
      return 0;
    case 0x11:
switchD_000515f4_caseD_11:
      param_1[0xb] = 0x12;
      return 0;
    case 0x13:
      uVar11 = 10;
LAB_000515a2:
      if (1 < uVar11 - 0x2d) {
        if ((uVar11 - 9 < 2) || (uVar11 == 0x20)) {
          param_1[0xb] = 0x14;
          return 1;
        }
        if (uVar11 == 0x2f) {
          param_1[0xb] = 0x16;
          return 1;
        }
        if (uVar11 == 0x3e) {
          param_1[0xb] = 0x28;
          return 1;
        }
        return 0xffffffff;
      }
LAB_00051cd8:
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(char *)(param_1[0xc] + param_1[0xe]) = (char)uVar11;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    case 0x15:
switchD_000515f4_caseD_15:
      param_1[0xb] = 0x14;
      return 0;
    case 0x1a:
      uVar11 = 10;
LAB_000518a6:
      if (param_1[0x10] == uVar11) {
        param_1[0xb] = 0x3e;
        return 0;
      }
      return 0xffffffff;
    case 0x1c:
      uVar11 = 10;
LAB_00051864:
      if (1 < uVar11 - 0x2d) {
        if ((uVar11 - 9 < 2) || (uVar11 == 0x20)) {
          param_1[0xb] = 0x1d;
          cVar1 = *(char *)*param_1;
        }
        else {
          if (uVar11 != 0x3e) {
            return 0xffffffff;
          }
          param_1[0xb] = 0x28;
          cVar1 = *(char *)*param_1;
        }
        if (cVar1 != '\0') {
          return 0xfffffffd;
        }
        iVar10 = param_1[0xc];
        pcVar4 = (char *)(iVar10 + param_1[0xe]);
        iVar5 = param_1[0xe];
        do {
          iVar6 = iVar5;
          iVar5 = iVar6 + -1;
          param_1[0xe] = iVar5;
          pcVar4 = pcVar4 + -1;
        } while (*pcVar4 != '\0');
        if (iVar5 == 0) {
          *param_1 = iVar10;
          param_1[0xb] = 0x2a;
        }
        else {
          iVar10 = iVar6 + -2 + iVar10;
          *param_1 = iVar10;
          if (*(char *)(iVar10 + -1) != '\0') {
            pcVar4 = (char *)(iVar10 + -1);
            do {
              *param_1 = (int)pcVar4;
              pcVar4 = pcVar4 + -1;
            } while (*pcVar4 != '\0');
            return 3;
          }
        }
        return 3;
      }
LAB_00051e4e:
      if (uVar11 == *(byte *)*param_1) {
        *param_1 = (int)((byte *)*param_1 + 1);
        return 0;
      }
      return 0xfffffffd;
    case 0x1e:
switchD_000515f4_caseD_1e:
      param_1[0xb] = 0x26;
      return 0;
    case 0x28:
      param_2 = 10;
LAB_00051858:
      *(byte *)(param_1 + 1) = param_2;
      *(undefined1 *)((int)param_1 + 5) = 0;
      return 2;
    case 0x2c:
switchD_000515f4_caseD_2c:
      pbVar7 = (byte *)param_1[4];
      iVar5 = 0x2d;
LAB_00051952:
      param_1[0xb] = iVar5;
      if ((((*pbVar7 | 0x20) != 0x78) || ((pbVar7[1] | 0x20) != 0x6d)) ||
         ((pbVar7[2] | 0x20) != 0x6c)) {
        return 7;
      }
      break;
    case 0x2d:
      param_2 = 10;
LAB_000518f6:
      *(byte *)(param_1 + 1) = param_2;
      *(undefined1 *)((int)param_1 + 5) = 0;
      return 8;
    case 0x2e:
      param_2 = 10;
LAB_00051834:
      *(undefined1 *)(param_1 + 1) = 0x3f;
      *(byte *)((int)param_1 + 5) = param_2;
      param_1[0xb] = 0x2d;
      *(undefined1 *)((int)param_1 + 6) = 0;
      return 8;
    case 0x31:
    case 0x35:
      return 0;
    case 0x33:
      uVar11 = 10;
switchD_00051518_caseD_33:
      if (param_1[0x10] == uVar11) {
        param_1[0xb] = 0x40;
        return 0;
      }
      return 0xffffffff;
    case 0x37:
      uVar11 = 10;
LAB_00051824:
      if (uVar11 == param_1[0x10]) {
        param_1[0xb] = 0x3c;
        return 0;
      }
      return 0xffffffff;
    case 0x38:
    case 0x39:
      uVar11 = 10;
      goto LAB_0005177a;
    case 0x3a:
switchD_000515f4_caseD_3a:
      param_1[0xb] = 0x3b;
      pcVar4 = (char *)(param_1[0xe] + param_1[0xc]);
      do {
        param_1[0xe] = (int)(pcVar4 + ~param_1[0xc]);
        pcVar4 = pcVar4 + -1;
      } while (*pcVar4 != '\0');
      return 0;
    case 0x3c:
switchD_000515f4_caseD_3c:
      param_1[0xb] = 0x3d;
      return 0;
    case 0x3e:
switchD_000515f4_caseD_3e:
      param_1[0xb] = 0x3f;
      return 0;
    }
    goto LAB_000517b0;
  }
  param_1[0x12] = 0;
  if (uVar11 == 10) goto LAB_000515d6;
  uVar2 = param_1[6];
  param_1[6] = uVar2 + 1;
  param_1[7] = param_1[7] + (uint)(0xfffffffe < uVar2);
  switch(param_1[0xb]) {
  case 0:
    goto switchD_00051518_caseD_0;
  case 1:
    if ((((uVar11 | 0x20) - 0x61 < 0x1a) || ((int)((uint)param_2 << 0x18) < 0)) ||
       ((uVar11 == 0x5f || ((uVar11 - 0x30 < 0xb || (uVar11 - 0x2d < 2)))))) {
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    goto LAB_000518d6;
  case 2:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3d) {
      param_1[0xb] = 3;
      return 0;
    }
    return 0xffffffff;
  case 3:
    bVar13 = 0x1f < uVar11;
    if (uVar11 != 0x20) {
      bVar13 = uVar11 != 9;
    }
    if (!(bVar13 && (uVar11 != 0x20 && uVar11 != 10))) {
      return 0;
    }
    if (uVar11 == 0x22 || uVar11 == 0x27) {
      param_1[0x10] = uVar11;
      param_1[0xb] = 4;
      return 0;
    }
    return 0xffffffff;
  case 4:
    if (param_1[0x10] == uVar11) {
      if (uVar11 == 0x26) goto LAB_00051f52;
      goto LAB_00052130;
    }
    if (uVar11 == 0x3c || uVar11 == 0x26) {
      if (uVar11 != 0x26) {
        return 0xffffffff;
      }
LAB_00051f52:
      param_1[0xb] = 5;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    if (uVar11 - 9 < 2) {
      param_2 = 0x20;
    }
    goto LAB_0005190c;
  case 5:
    if (uVar11 - 0x30 < 10) {
LAB_00051abc:
      if ((uint)param_1[0xf] < 7) {
        *(byte *)((int)param_1 + param_1[0xf] + 4U) = param_2;
        param_1[0xf] = param_1[0xf] + 1;
        return 0;
      }
      return 0xfffffffc;
    }
    uVar2 = (uVar11 | 0x20) - 0x61;
    bVar13 = 0x22 < uVar11;
    if (uVar11 != 0x23) {
      bVar13 = 0x18 < uVar2;
    }
    if (!bVar13 || (uVar11 == 0x23 || uVar2 == 0x19)) goto LAB_00051abc;
    if (uVar11 != 0x3b) {
      return 0xffffffff;
    }
    uVar3 = 5;
    param_1[0xb] = 4;
    goto LAB_00051268;
  case 6:
    if (uVar11 == 0x5d) {
      param_1[0xb] = 7;
      return 0;
    }
    goto LAB_0005189a;
  case 7:
    if (uVar11 == 0x5d) {
      param_1[0xb] = 8;
      return 0;
    }
    goto LAB_00051810;
  case 8:
    if (uVar11 == 0x5d) {
      *(undefined2 *)(param_1 + 1) = 0x5d;
      return 2;
    }
    if (uVar11 == 0x3e) {
      param_1[0xb] = 0x28;
      return 0;
    }
    goto LAB_000517ea;
  case 9:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 10;
      return 0;
    }
    break;
  case 10:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 0xb;
      return 0;
    }
    break;
  case 0xb:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 0xc;
      return 0;
    }
    return 0;
  case 0xc:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 0xd;
      return 0;
    }
    goto switchD_000515f4_caseD_c;
  case 0xd:
    if (uVar11 == 0x3e) {
      param_1[0xb] = param_1[0x11];
      return 0;
    }
    break;
  case 0xe:
    if (uVar11 == 0x3e) {
      param_1[0xb] = 0x27;
      return 0;
    }
    if (uVar11 == 0x22 || uVar11 == 0x27) {
      param_1[0x10] = uVar11;
      param_1[0xb] = 0xf;
      param_1[0x11] = 0xe;
      return 0;
    }
    if (uVar11 == 0x3c) {
      param_1[0xb] = 0x10;
      return 0;
    }
    return 0;
  case 0xf:
    goto switchD_00051518_caseD_f;
  case 0x10:
    if (uVar11 == 0x3f) {
      param_1[0xb] = 0x2b;
      param_1[0x11] = 0xe;
      return 0;
    }
    if (uVar11 == 0x21) {
      param_1[0xb] = 0x11;
      return 0;
    }
    break;
  case 0x11:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 10;
      param_1[0x11] = 0xe;
      return 0;
    }
    goto switchD_000515f4_caseD_11;
  case 0x12:
    if (uVar11 == 0x22 || uVar11 == 0x27) {
      param_1[0x10] = uVar11;
      param_1[0xb] = 0xf;
      param_1[0x11] = 0x12;
      return 0;
    }
    if (uVar11 == 0x3e) {
      param_1[0xb] = 0xe;
      return 0;
    }
    return 0;
  case 0x13:
    if ((uVar11 | 0x20) - 0x61 < 0x1a) goto LAB_00051cd8;
    param_2 = param_2 >> 7;
    if (uVar11 == 0x5f) {
      param_2 = 1;
    }
    if ((param_2 != 0) || (uVar11 - 0x30 < 0xb)) goto LAB_00051cd8;
    goto LAB_000515a2;
  case 0x14:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x2f) {
LAB_00051986:
      param_1[0xb] = 0x16;
      return 0;
    }
    if (uVar11 != 0x3e) {
      if ((0x19 < (uVar11 | 0x20) - 0x61) &&
         (-1 < (int)((uint)param_2 << 0x18) && (uVar11 != 0x5f && uVar11 != 0x3a))) {
        return 0xffffffff;
      }
      param_1[0xb] = 1;
      if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
        iVar5 = param_1[0xe] + 1;
        param_1[0xe] = iVar5;
        param_1[3] = param_1[0xc] + iVar5;
        *(byte *)(param_1[0xc] + iVar5) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    goto LAB_00051d78;
  case 0x15:
    if (uVar11 == 9 || uVar11 == 0x20) goto switchD_000515f4_caseD_15;
    if (uVar11 == 0x2f) goto LAB_00051986;
    goto LAB_00051d72;
  case 0x16:
    if (uVar11 == 0x3e) {
      iVar10 = param_1[0xc];
      param_1[0xb] = 0x28;
      pcVar4 = (char *)(iVar10 + param_1[0xe]);
      iVar5 = param_1[0xe];
      do {
        iVar6 = iVar5;
        iVar5 = iVar6 + -1;
        param_1[0xe] = iVar5;
        pcVar4 = pcVar4 + -1;
      } while (*pcVar4 != '\0');
      if (iVar5 == 0) {
        *param_1 = iVar10;
        param_1[0xb] = 0x2a;
        return 3;
      }
      iVar10 = iVar6 + -2 + iVar10;
      *param_1 = iVar10;
      pcVar4 = (char *)(iVar10 + -1);
      cVar1 = *pcVar4;
      while (cVar1 != '\0') {
        *param_1 = (int)pcVar4;
        pcVar4 = pcVar4 + -1;
        cVar1 = *pcVar4;
      }
      return 3;
    }
    break;
  case 0x17:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3d) {
      param_1[0xb] = 0x18;
      return 0;
    }
    return 0xffffffff;
  case 0x18:
    bVar13 = 0x1f < uVar11;
    if (uVar11 != 0x20) {
      bVar13 = uVar11 != 9;
    }
    if (!(!bVar13 || (uVar11 == 0x20 || uVar11 == 10))) {
      if (uVar11 == 0x22 || uVar11 == 0x27) {
        param_1[0x10] = uVar11;
        param_1[0xb] = 0x19;
        return 0;
      }
      return 0xffffffff;
    }
    return 0;
  case 0x19:
    if ((uVar11 | 0x20) - 0x61 < 0x1a) {
      param_1[0xb] = 0x1a;
      return 0;
    }
    break;
  case 0x1a:
    if ((uVar11 | 0x20) - 0x61 < 0x1a) {
      return 0;
    }
    if (uVar11 - 0x30 < 10) {
      return 0;
    }
    bVar13 = 0x5e < uVar11;
    if (uVar11 != 0x5f) {
      bVar13 = uVar11 != 0x2d;
    }
    if (!bVar13 || (uVar11 == 0x5f || uVar11 == 0x2e)) {
      return 0;
    }
    goto LAB_000518a6;
  case 0x1b:
    if ((0x19 < (uVar11 | 0x20) - 0x61) &&
       (-1 < (int)((uint)param_2 << 0x18) && (uVar11 != 0x5f && uVar11 != 0x3a))) {
      return 0xffffffff;
    }
    param_1[0xb] = 0x1c;
    if (uVar11 == *(byte *)*param_1) {
      *param_1 = (int)((byte *)*param_1 + 1);
      return 0;
    }
    return 0xfffffffd;
  case 0x1c:
    if ((uVar11 | 0x20) - 0x61 < 0x1a) goto LAB_00051e4e;
    param_2 = param_2 >> 7;
    if (uVar11 == 0x5f) {
      param_2 = 1;
    }
    if ((param_2 != 0) || (uVar11 - 0x30 < 0xb)) goto LAB_00051e4e;
    goto LAB_00051864;
  case 0x1d:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
LAB_00051d72:
    if (uVar11 == 0x3e) {
LAB_00051d78:
      param_1[0xb] = 0x28;
      return 0;
    }
    break;
  case 0x1e:
    if (uVar11 == 0xef) {
      param_1[0xb] = 0;
      param_1[0x13] = (int)&DAT_0009e4f4;
      param_1[0x11] = 0x26;
      return 0;
    }
    bVar13 = 0x1f < uVar11;
    if (uVar11 != 0x20) {
      bVar13 = uVar11 != 9;
    }
    if (!bVar13 || (uVar11 == 0x20 || uVar11 == 10)) goto switchD_000515f4_caseD_1e;
    goto LAB_0005204a;
  case 0x1f:
    if (uVar11 == 0x21) {
LAB_000521c8:
      param_1[0xb] = 0x23;
      return 0;
    }
    if (uVar11 == 0x3f) {
      param_1[0xb] = 0x25;
      return 0;
    }
    if (((uVar11 | 0x20) - 0x61 < 0x1a) ||
       ((int)((uint)param_2 << 0x18) < 0 || (uVar11 == 0x5f || uVar11 == 0x3a))) {
      param_1[0xb] = 0x13;
      if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
        iVar5 = param_1[0xe] + 1;
        param_1[0xe] = iVar5;
        *param_1 = param_1[0xc] + iVar5;
        *(byte *)(param_1[0xc] + iVar5) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    break;
  case 0x20:
    if (uVar11 == 0x21) goto LAB_000521c8;
    if (uVar11 == 0x3f) {
      param_1[0xb] = 0x2b;
      param_1[0x11] = 0x27;
      return 0;
    }
    if (((uVar11 | 0x20) - 0x61 < 0x1a) ||
       ((int)((uint)param_2 << 0x18) < 0 || (uVar11 == 0x5f || uVar11 == 0x3a))) {
      param_1[0xb] = 0x13;
      if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
        iVar5 = param_1[0xe] + 1;
        param_1[0xe] = iVar5;
        *param_1 = param_1[0xc] + iVar5;
        *(byte *)(param_1[0xc] + iVar5) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    break;
  case 0x21:
    if (uVar11 == 0x21) {
      param_1[0xb] = 0x24;
      return 0;
    }
    if (uVar11 == 0x3f) {
      param_1[0xb] = 0x2b;
      param_1[0x11] = 0x28;
      return 0;
    }
    if (uVar11 == 0x2f) {
      param_1[0xb] = 0x1b;
      return 0;
    }
    if (((uVar11 | 0x20) - 0x61 < 0x1a) ||
       ((int)((uint)param_2 << 0x18) < 0 || (uVar11 == 0x5f || uVar11 == 0x3a))) {
      param_1[0xb] = 0x13;
      if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
        iVar5 = param_1[0xe] + 1;
        param_1[0xe] = iVar5;
        *param_1 = param_1[0xc] + iVar5;
        *(byte *)(param_1[0xc] + iVar5) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    break;
  case 0x22:
    if (uVar11 == 0x21) {
      param_1[0xb] = 9;
      param_1[0x11] = 0x2a;
      return 0;
    }
    if (uVar11 == 0x3f) {
      param_1[0xb] = 0x2b;
      param_1[0x11] = 0x2a;
      return 0;
    }
    break;
  case 0x23:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 10;
      param_1[0x11] = 0x27;
      return 0;
    }
    if (uVar11 == 0x44) {
      param_1[0xb] = 0;
      param_1[0x13] = (int)"OCTYPE";
      param_1[0x11] = 0xe;
      return 0;
    }
    break;
  case 0x24:
    if (uVar11 == 0x2d) {
      param_1[0xb] = 10;
      param_1[0x11] = 0x28;
      return 0;
    }
    if (uVar11 == 0x5b) {
      param_1[0xb] = 0;
      param_1[0x13] = (int)"CDATA[";
      param_1[0x11] = 6;
      return 0;
    }
    break;
  case 0x25:
    if (uVar11 == 0x78) {
      param_1[0xb] = 0x38;
      param_1[0x11] = 0x27;
      if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
        iVar5 = param_1[0xe] + 1;
        param_1[0xe] = iVar5;
        param_1[4] = param_1[0xc] + iVar5;
        *(byte *)(param_1[0xc] + iVar5) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    if (((0x19 < (uVar11 | 0x20) - 0x61) && (uVar11 != 0x5f && uVar11 != 0x3a)) &&
       (-1 < (int)((uint)param_2 << 0x18))) {
      return 0xffffffff;
    }
    param_1[0xb] = 0x2c;
    param_1[0x11] = 0x27;
    if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
      iVar5 = param_1[0xe] + 1;
      param_1[0xe] = iVar5;
      param_1[4] = param_1[0xc] + iVar5;
      *(byte *)(param_1[0xc] + iVar5) = param_2;
      iVar5 = param_1[0xe];
      param_1[0xe] = iVar5 + 1;
      *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
      return 0;
    }
    return 0xfffffffe;
  case 0x26:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
LAB_0005204a:
    if (uVar11 == 0x3c) {
      param_1[0xb] = 0x1f;
      return 0;
    }
    break;
  case 0x27:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3c) {
      param_1[0xb] = 0x20;
      return 0;
    }
    break;
  case 0x28:
    if (uVar11 == 0x3c) {
      param_1[0xb] = 0x21;
      return 0;
    }
    if (uVar11 == 0x26) {
      param_1[0xb] = 0x29;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[0xf] = 0;
      return 0;
    }
    goto LAB_00051858;
  case 0x29:
    if (uVar11 - 0x30 < 10) {
LAB_00051c34:
      if ((uint)param_1[0xf] < 7) {
        *(byte *)((int)param_1 + param_1[0xf] + 4U) = param_2;
        param_1[0xf] = param_1[0xf] + 1;
        return 0;
      }
      return 0xfffffffc;
    }
    uVar2 = (uVar11 | 0x20) - 0x61;
    bVar13 = 0x22 < uVar11;
    if (uVar11 != 0x23) {
      bVar13 = 0x18 < uVar2;
    }
    if (!bVar13 || (uVar11 == 0x23 || uVar2 == 0x19)) goto LAB_00051c34;
    if (uVar11 != 0x3b) {
      return 0xffffffff;
    }
    uVar3 = 2;
    param_1[0xb] = 0x28;
LAB_00051268:
    cVar1 = (char)param_1[1];
    if (cVar1 == '#') {
      uVar11 = (uint)*(byte *)((int)param_1 + 5);
      pbVar7 = (byte *)((int)param_1 + 5);
      if (uVar11 == 0x78) {
        uVar2 = 0;
        while( true ) {
          pbVar7 = pbVar7 + 1;
          uVar11 = (uint)*pbVar7;
          if ((9 < uVar11 - 0x30) && (5 < (uVar11 | 0x20) - 0x61)) break;
          uVar9 = (uVar11 | 0x20) - 0x57;
          if (uVar11 < 0x3a) {
            uVar9 = uVar11 - 0x30;
          }
          uVar2 = uVar2 * 0x10 + uVar9;
        }
      }
      else {
        if (9 < uVar11 - 0x30) {
          return 0xfffffffc;
        }
        uVar2 = 0;
        do {
          iVar5 = uVar2 * 10 + uVar11;
          pbVar7 = pbVar7 + 1;
          uVar11 = (uint)*pbVar7;
          uVar2 = iVar5 - 0x30;
        } while (uVar11 - 0x30 < 10);
      }
      if (((uVar11 != 0) || (0x10fffe < uVar2 - 1 || uVar2 - 0xfffe < 2)) ||
         (uVar2 - 0xdfff < 0x7ff)) {
        return 0xfffffffc;
      }
      bVar8 = (byte)uVar2;
      if (0x7f < uVar2) {
        if (uVar2 < 0x800) {
          piVar12 = (int *)((int)param_1 + 6);
          *(byte *)(param_1 + 1) = (byte)(uVar2 >> 6) | 0xc0;
          *(byte *)((int)param_1 + 5) = bVar8 & 0x3f | 0x80;
        }
        else if (uVar2 < 0x10000) {
          piVar12 = (int *)((int)param_1 + 7);
          *(byte *)(param_1 + 1) = (byte)(uVar2 >> 0xc) | 0xe0;
          *(byte *)((int)param_1 + 5) = (byte)((uVar2 & 0xfff) >> 6) | 0x80;
          *(byte *)((int)param_1 + 6) = bVar8 & 0x3f | 0x80;
        }
        else {
          *(byte *)(param_1 + 1) = (byte)(uVar2 >> 0x12) | 0xf0;
          piVar12 = param_1 + 2;
          *(byte *)((int)param_1 + 5) = (byte)((uVar2 & 0x3ffff) >> 0xc) | 0x80;
          *(byte *)((int)param_1 + 6) = (byte)((uVar2 & 0xfff) >> 6) | 0x80;
          *(byte *)((int)param_1 + 7) = bVar8 & 0x3f | 0x80;
        }
        goto LAB_00051302;
      }
    }
    else {
      uVar11 = (uint)*(byte *)((int)param_1 + 5) << 0x18 | (uint)*(byte *)(param_1 + 2) |
               (uint)*(byte *)((int)param_1 + 6) << 0x10 | (uint)*(byte *)((int)param_1 + 7) << 8;
      if (cVar1 == 'l' && uVar11 == 0x74000000) {
        bVar8 = 0x3c;
      }
      else if (cVar1 == 'g' && uVar11 == 0x74000000) {
        bVar8 = 0x3e;
      }
      else if (cVar1 == 'a' && uVar11 == 0x6d700000) {
        bVar8 = 0x26;
      }
      else if (cVar1 == 'a' && uVar11 == 0x706f7300) {
        bVar8 = 0x27;
      }
      else {
        if (cVar1 != 'q' || uVar11 != 0x756f7400) {
          return 0xfffffffc;
        }
        bVar8 = 0x22;
      }
    }
    piVar12 = (int *)((int)param_1 + 5);
    *(byte *)(param_1 + 1) = bVar8;
LAB_00051302:
    *(undefined1 *)piVar12 = 0;
    return uVar3;
  case 0x2a:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3c) {
      param_1[0xb] = 0x22;
      return 0;
    }
    break;
  case 0x2b:
    if (((uVar11 | 0x20) - 0x61 < 0x1a) ||
       ((int)((uint)param_2 << 0x18) < 0 || (uVar11 == 0x5f || uVar11 == 0x3a))) {
      param_1[0xb] = 0x2c;
      if (param_1[0xe] + 2U < (uint)param_1[0xd]) {
        iVar5 = param_1[0xe] + 1;
        param_1[0xe] = iVar5;
        param_1[4] = param_1[0xc] + iVar5;
        *(byte *)(param_1[0xc] + iVar5) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    break;
  case 0x2c:
    if ((uVar11 | 0x20) - 0x61 < 0x1a) {
LAB_0005209e:
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    bVar8 = param_2 >> 7;
    if (uVar11 == 0x5f) {
      bVar8 = 1;
    }
    if (((bVar8 != 0) || (uVar11 - 0x30 < 0xb)) || (uVar11 - 0x2d < 2)) goto LAB_0005209e;
    if (uVar11 != 0x3f) {
      if ((1 < uVar11 - 9) && (uVar11 != 0x20)) {
        return 0xffffffff;
      }
      goto switchD_000515f4_caseD_2c;
    }
    pbVar7 = (byte *)param_1[4];
    iVar5 = 0x2f;
    goto LAB_00051952;
  case 0x2d:
    if (uVar11 == 0x3f) {
      param_1[0xb] = 0x2e;
      return 0;
    }
    goto LAB_000518f6;
  case 0x2e:
    if (uVar11 == 0x3e) {
      uVar11 = param_1[0xc];
      pcVar4 = (char *)(param_1[0xe] + uVar11);
      param_1[0xb] = param_1[0x11];
      do {
        param_1[0xe] = (int)(pcVar4 + ~uVar11);
        pcVar4 = pcVar4 + -1;
      } while (*pcVar4 != '\0');
      param_1[4] = uVar11;
      return 9;
    }
    goto LAB_00051834;
  case 0x2f:
    if (uVar11 == 0x3e) {
      uVar11 = param_1[0xc];
      pcVar4 = (char *)(param_1[0xe] + uVar11);
      param_1[0xb] = param_1[0x11];
      do {
        param_1[0xe] = (int)(pcVar4 + ~uVar11);
        pcVar4 = pcVar4 + -1;
      } while (*pcVar4 != '\0');
      param_1[4] = uVar11;
      return 9;
    }
    break;
  case 0x30:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3d) {
      param_1[0xb] = 0x31;
      return 0;
    }
    return 0xffffffff;
  case 0x31:
    bVar13 = 0x1f < uVar11;
    if (uVar11 != 0x20) {
      bVar13 = uVar11 != 9;
    }
    if (!bVar13 || (uVar11 == 0x20 || uVar11 == 10)) {
      return 0;
    }
    if (uVar11 == 0x22 || uVar11 == 0x27) {
      param_1[0x10] = uVar11;
      param_1[0xb] = 0x32;
      return 0;
    }
    break;
  case 0x32:
    if (uVar11 == 0x79) {
      param_1[0xb] = 0;
      param_1[0x13] = (int)"es";
      param_1[0x11] = 0x33;
      return 0;
    }
    if (uVar11 == 0x6e) {
      param_1[0xb] = 0;
      param_1[0x13] = (int)&DAT_0009e508;
      param_1[0x11] = 0x33;
      return 0;
    }
    break;
  case 0x33:
    goto switchD_00051518_caseD_33;
  case 0x34:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3d) {
      param_1[0xb] = 0x35;
      return 0;
    }
    break;
  case 0x35:
    bVar13 = 0x1f < uVar11;
    if (uVar11 != 0x20) {
      bVar13 = uVar11 != 9;
    }
    if (!bVar13 || (uVar11 == 0x20 || uVar11 == 10)) {
      return 0;
    }
    if (uVar11 == 0x22 || uVar11 == 0x27) {
      param_1[0xb] = 0;
      param_1[0x10] = uVar11;
      param_1[0x13] = (int)&DAT_0009e50c;
      param_1[0x11] = 0x36;
      return 0;
    }
    break;
  case 0x36:
    if (uVar11 - 0x30 < 10) {
      param_1[0xb] = 0x37;
      return 0;
    }
    break;
  case 0x37:
    if (uVar11 - 0x30 < 10) {
      return 0;
    }
    goto LAB_00051824;
  case 0x38:
    if (uVar11 == 0x6d) {
      param_1[0xb] = 0x39;
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    if (((((uVar11 | 0x20) - 0x61 < 0x1a) || ((int)((uint)param_2 << 0x18) < 0)) || (uVar11 == 0x5f)
        ) || ((uVar11 - 0x30 < 0xb || (uVar11 - 0x2d < 2)))) {
      param_1[0xb] = 0x2c;
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    goto LAB_000524da;
  case 0x39:
    if (uVar11 == 0x6c) {
      param_1[0xb] = 0x3a;
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    if ((((uVar11 | 0x20) - 0x61 < 0x1a) || ((int)((uint)param_2 << 0x18) < 0)) ||
       ((uVar11 == 0x5f || ((uVar11 - 0x30 < 0xb || (uVar11 - 0x2d < 2)))))) {
      param_1[0xb] = 0x2c;
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
LAB_000524da:
    if (uVar11 == 0x3f) {
      pbVar7 = (byte *)param_1[4];
      iVar5 = 0x2f;
    }
    else {
LAB_0005177a:
      if ((1 < uVar11 - 9) && (uVar11 != 0x20)) {
        return 0xffffffff;
      }
      pbVar7 = (byte *)param_1[4];
      iVar5 = 0x2d;
    }
    param_1[0xb] = iVar5;
    if ((((*pbVar7 | 0x20) != 0x78) || ((pbVar7[1] | 0x20) != 0x6d)) || ((pbVar7[2] | 0x20) != 0x6c)
       ) {
      return 7;
    }
LAB_000517b0:
    if (pbVar7[3] != 0) {
      return 7;
    }
    break;
  case 0x3a:
    bVar13 = 0x1f < uVar11;
    if (uVar11 != 0x20) {
      bVar13 = uVar11 != 9;
    }
    if (bVar13 && (uVar11 != 0x20 && uVar11 != 10)) {
      if (0x19 < (uVar11 | 0x20) - 0x61) {
        bVar8 = param_2 >> 7;
        if (uVar11 == 0x5f) {
          bVar8 = 1;
        }
        if (((bVar8 == 0) && (10 < uVar11 - 0x30)) && (1 < uVar11 - 0x2d)) {
          return 0xffffffff;
        }
      }
      param_1[0xb] = 0x2c;
      if (param_1[0xe] + 1U < (uint)param_1[0xd]) {
        *(byte *)(param_1[0xc] + param_1[0xe]) = param_2;
        iVar5 = param_1[0xe];
        param_1[0xe] = iVar5 + 1;
        *(undefined1 *)(param_1[0xc] + iVar5 + 1) = 0;
        return 0;
      }
      return 0xfffffffe;
    }
    goto switchD_000515f4_caseD_3a;
  case 0x3b:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x76) {
      param_1[0xb] = 0;
      param_1[0x11] = 0x34;
      param_1[0x13] = (int)"ersion";
      return 0;
    }
    return 0xffffffff;
  case 0x3c:
    if (uVar11 == 9 || uVar11 == 0x20) goto switchD_000515f4_caseD_3c;
    goto LAB_00051adc;
  case 0x3d:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3f) goto LAB_00051ae2;
    if (uVar11 == 0x65) {
      param_1[0xb] = 0;
      param_1[0x11] = 0x17;
      param_1[0x13] = (int)"ncoding";
      return 0;
    }
    goto LAB_00051ed8;
  case 0x3e:
    if (uVar11 == 9 || uVar11 == 0x20) goto switchD_000515f4_caseD_3e;
    goto LAB_00051adc;
  case 0x3f:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
    if (uVar11 == 0x3f) goto LAB_00051ae2;
LAB_00051ed8:
    if (uVar11 == 0x73) {
      param_1[0xb] = 0;
      param_1[0x13] = (int)"tandalone";
      param_1[0x11] = 0x30;
      return 0;
    }
    break;
  case 0x40:
    if (uVar11 == 9 || uVar11 == 0x20) {
      return 0;
    }
LAB_00051adc:
    if (uVar11 == 0x3f) {
LAB_00051ae2:
      param_1[0xb] = 0x41;
      return 0;
    }
    break;
  case 0x41:
    if (uVar11 == 0x3e) {
      param_1[0xb] = 0x27;
      return 0;
    }
    break;
  default:
    goto LAB_000515ce;
  }
LAB_000515ce:
  return 0xffffffff;
}
