// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、iswalnum，操作全局量 LAB_41df2944、LAB_41df281e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41df25c4
// 地址：0x41df25c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df25c4(byte *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  wint_t *pwVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  wint_t wVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_28 [4];
  byte local_24;

  iVar7 = param_2[10];
  if (param_2[0xe] <= iVar7) {
    param_1[4] = 2;
    return 0;
  }
  iVar8 = param_2[1];
  iVar3 = param_2[0x14];
  bVar1 = *(byte *)(iVar8 + iVar7);
  uVar5 = (uint)bVar1;
  param_1[6] = param_1[6] & 0x9f;
  *param_1 = bVar1;
  if (iVar3 < 2) {
    if (uVar5 != 0x5c) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar4 = (*(ushort *)(*(int *)((undefined *)0x14 + iVar3) + uVar5 * 2) & 0xf) >> 3;
      if (uVar5 == 0x5f) {
        uVar4 = 1;
      }
      *(uint *)(param_1 + 4) = uVar4 << 0x16 | 1 | *(uint *)(param_1 + 4) & 0xffbfff00;
      goto joined_r0x41df275a;
    }
  }
  else {
    if ((iVar7 != param_2[7]) && (*(int *)(param_2[2] + iVar7 * 4) == -1)) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffdfff00 | 0x200001;
      return 1;
    }
    if (uVar5 != 0x5c) {
      iVar3 = param_2[2];
      param_1[4] = 1;
      wVar9 = *(wint_t *)(iVar3 + iVar7 * 4);
      iVar3 = iswalnum(wVar9);
      param_1[6] = param_1[6] & 0xbf | (iVar3 != 0 || wVar9 == 0x5f) << 6;
joined_r0x41df275a:
      if (uVar5 < 0x40) {
        if (9 < uVar5) {
          switch(uVar5) {
          case 10:
            if ((param_3 & 0x800) == 0) {
              return 1;
            }
            goto LAB_41df2944;
          case 0x24:
            if (((param_3 & 8) == 0) && (iVar7 + 1 != param_2[0xc])) {
              param_2[10] = iVar7 + 1;
              FUN_41df25c4(auStack_28,param_2,param_3);
              param_2[10] = param_2[10] + -1;
              if (1 < local_24 - 9) {
                return 1;
              }
            }
            param_1[4] = 0xc;
            param_1[0] = 0x20;
            param_1[1] = 0;
            param_1[2] = 0;
            param_1[3] = 0;
            return 1;
          case 0x28:
            if ((param_3 & 0x2000) == 0) {
              return 1;
            }
            param_1[4] = 8;
            return 1;
          case 0x29:
            if ((param_3 & 0x2000) == 0) {
              return 1;
            }
            param_1[4] = 9;
            return 1;
          case 0x2a:
            param_1[4] = 0xb;
            return 1;
          case 0x2b:
            if ((param_3 & 0x402) == 0) {
              param_1[4] = 0x12;
              return 1;
            }
            return 1;
          case 0x2e:
            param_1[4] = 5;
            return 1;
          case 0x3f:
            if ((param_3 & 0x402) == 0) {
              param_1[4] = 0x13;
              return 1;
            }
            return 1;
          }
        }
      }
      else {
        if (0x22 < (uVar5 - 0x5b & 0xff)) {
          return 1;
        }
        switch(uVar5 - 0x5b) {
        case 0:
          param_1[4] = 0x14;
          return 1;
        case 3:
          if ((param_3 & 0x800008) == 0 && iVar7 != 0) {
            uVar5 = ((param_3 ^ 0x800) & 0xfff) >> 0xb;
            if (*(char *)(iVar7 + iVar8 + -1) != '\n') {
              uVar5 = 1;
            }
            if (uVar5 != 0) {
              return 1;
            }
          }
          param_1[4] = 0xc;
          param_1[0] = 0x10;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          return 1;
        case 0x20:
          if ((param_3 & 0x1200) == 0x1200) {
            param_1[4] = 0x17;
            return 1;
          }
          return 1;
        case 0x21:
          if ((param_3 & 0x8400) != 0x8000) {
            return 1;
          }
LAB_41df2944:
          param_1[4] = 10;
          return 1;
        case 0x22:
          if ((param_3 & 0x1200) == 0x1200) {
            param_1[4] = 0x18;
            return 1;
          }
          return 1;
        }
      }
      return 1;
    }
  }
  iVar6 = iVar7 + 1;
  if (param_2[0xc] <= iVar6) {
    param_1[4] = 0x24;
    return 1;
  }
  if (*(char *)((int)param_2 + 0x4b) == '\0') {
LAB_41df281e:
    uVar5 = (uint)*(byte *)(iVar8 + iVar6);
LAB_41df2822:
    *param_1 = (byte)uVar5;
    param_1[4] = 1;
    if (iVar3 < 2) {
      iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar4 = (*(ushort *)(*(int *)((undefined *)0x14 + iVar7) + uVar5 * 2) & 0xf) >> 3;
      if (uVar5 == 0x5f) {
        uVar4 = 1;
      }
      param_1[6] = param_1[6] & 0xbf | (byte)(uVar4 << 6);
      goto LAB_41df2854;
    }
    pwVar2 = (wint_t *)(param_2[2] + iVar6 * 4);
  }
  else {
    if ((iVar3 < 2) ||
       ((pwVar2 = (wint_t *)(param_2[2] + iVar6 * 4), *(int *)(param_2[2] + iVar6 * 4) != -1 &&
        ((param_2[7] == iVar7 + 2 || (pwVar2[1] != 0xffffffff)))))) {
      if ((char)param_2[0x13] == '\0') {
        uVar5 = (uint)*(byte *)(*param_2 + iVar6 + param_2[6]);
      }
      else {
        uVar5 = (uint)*(byte *)(*param_2 + *(int *)(param_2[3] + iVar6 * 4) + param_2[6]);
        if ((int)(uVar5 << 0x18) < 0) goto LAB_41df281e;
      }
      goto LAB_41df2822;
    }
    bVar1 = *(byte *)(iVar8 + iVar6);
    uVar5 = (uint)bVar1;
    param_1[4] = 1;
    *param_1 = bVar1;
  }
  wVar9 = *pwVar2;
  iVar7 = iswalnum(wVar9);
  param_1[6] = param_1[6] & 0xbf | (iVar7 != 0 || wVar9 == 0x5f) << 6;
LAB_41df2854:
  switch(uVar5) {
  case 0x27:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0xc;
      param_1[0] = 0x80;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 2;
    }
    break;
  case 0x28:
    if ((param_3 & 0x2000) == 0) {
      param_1[4] = 8;
      return 2;
    }
    break;
  case 0x29:
    if ((param_3 & 0x2000) == 0) {
      param_1[4] = 9;
      return 2;
    }
    break;
  case 0x2b:
    if ((param_3 & 0x402) == 2) {
      param_1[4] = 0x12;
      return 2;
    }
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    if ((param_3 & 0x4000) == 0) {
      *(uint *)param_1 = uVar5 - 0x31;
      param_1[4] = 4;
      return 2;
    }
    break;
  case 0x3c:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0xc;
      param_1[0] = 6;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 2;
    }
    break;
  case 0x3e:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0xc;
      param_1[0] = 9;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 2;
    }
    break;
  case 0x3f:
    if ((param_3 & 0x402) == 2) {
      param_1[4] = 0x13;
      return 2;
    }
    break;
  case 0x42:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0xc;
      param_1[0] = 0;
      param_1[1] = 2;
      param_1[2] = 0;
      param_1[3] = 0;
      return 2;
    }
    break;
  case 0x53:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0x23;
      return 2;
    }
    break;
  case 0x57:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0x21;
      return 2;
    }
    break;
  case 0x60:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0xc;
      param_1[0] = 0x40;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 2;
    }
    break;
  case 0x62:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0xc;
      param_1[0] = 0;
      param_1[1] = 1;
      param_1[2] = 0;
      param_1[3] = 0;
      return 2;
    }
    break;
  case 0x73:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0x22;
      return 2;
    }
    break;
  case 0x77:
    if ((param_3 & 0x80000) == 0) {
      param_1[4] = 0x20;
      return 2;
    }
    break;
  case 0x7b:
    if ((param_3 & 0x1200) == 0x200) {
      param_1[4] = 0x17;
      return 2;
    }
    break;
  case 0x7c:
    if ((param_3 & 0x8400) == 0) {
      param_1[4] = 10;
      return 2;
    }
    break;
  case 0x7d:
    if ((param_3 & 0x1200) == 0x200) {
      param_1[4] = 0x18;
      return 2;
    }
  }
  return 2;
}
