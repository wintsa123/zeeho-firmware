// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021270，操作全局量 DAT_00084c5c、DAT_000841c0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00021418
// 地址：0x21418
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte * FUN_00021418(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  uVar6 = (uint)*param_1;
  switch((&DAT_00084c5c)[uVar6]) {
  case 0:
    if (param_1[1] == 0x27) {
      *param_2 = 0x85;
      if ((int)((uint)(byte)(&DAT_000841c0)[param_1[2]] << 0x1c) < 0) {
        pbVar4 = (byte *)0x2;
        pbVar7 = param_1 + 3;
        do {
          pbVar5 = pbVar7;
          pbVar4 = pbVar4 + 1;
          pbVar7 = pbVar5 + 1;
        } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar5] << 0x1c) < 0);
        if ((*pbVar5 == 0x27) && (-1 < (int)pbVar4 * -0x80000000)) goto LAB_000217d4;
      }
      else {
        if (param_1[2] == 0x27) {
          pbVar4 = (byte *)0x2;
          goto LAB_000217d4;
        }
        pbVar5 = param_1 + 2;
        pbVar4 = (byte *)0x2;
      }
      *param_2 = 0xa3;
      bVar2 = *pbVar5;
      if (bVar2 != 0 && bVar2 != 0x27) {
        pbVar5 = param_1 + (int)pbVar4;
        do {
          pbVar4 = pbVar5 + (1 - (int)param_1);
          pbVar5 = pbVar5 + 1;
          bVar2 = *pbVar5;
        } while (bVar2 != 0 && bVar2 != 0x27);
      }
      if (bVar2 == 0) {
        return pbVar4;
      }
LAB_000217d4:
      return pbVar4 + 1;
    }
  case 2:
    pbVar5 = (byte *)0x1;
LAB_0002146c:
    if (((&DAT_000841c0)[param_1[(int)pbVar5]] & 0x46) != 0) {
      pbVar4 = param_1 + (int)pbVar5;
      do {
        pbVar5 = pbVar4 + (1 - (int)param_1);
        pbVar4 = pbVar4 + 1;
      } while (((&DAT_000841c0)[*pbVar4] & 0x46) != 0);
    }
LAB_0002149c:
    uVar3 = 0x37;
LAB_0002149e:
    *param_2 = uVar3;
    break;
  case 1:
    if ((byte)(&DAT_00084c5c)[param_1[1]] < 2) {
      pbVar4 = param_1 + 1;
      do {
        pbVar5 = pbVar4 + (1 - (int)param_1);
        pbVar4 = pbVar4 + 1;
      } while ((byte)(&DAT_00084c5c)[*pbVar4] < 2);
      if (((&DAT_000841c0)[*pbVar4] & 0x46) == 0) {
        *param_2 = 0x37;
        FUN_00021270(param_1,pbVar5,param_2,0x37,param_4);
        return pbVar5;
      }
      pbVar5 = pbVar5 + 1;
    }
    else {
      if (((&DAT_000841c0)[param_1[1]] & 0x46) == 0) {
        *param_2 = 0x37;
        return (byte *)0x1;
      }
      pbVar5 = (byte *)0x2;
    }
    goto LAB_0002146c;
  case 3:
    goto switchD_0002142e_caseD_3;
  case 4:
  case 5:
    *param_2 = 0x87;
    uVar6 = (uint)param_1[1];
    if (uVar6 == 0) {
      pbVar5 = (byte *)0x1;
    }
    else {
      pbVar5 = (byte *)0x1;
      iVar9 = 0;
      do {
        if (((&DAT_000841c0)[uVar6] & 0x46) == 0) {
          if (0 < iVar9 && uVar6 == 0x28) {
            param_1 = param_1 + (int)pbVar5;
            goto LAB_00021920;
          }
          if ((uVar6 != 0x3a) || ((pbVar5 + (int)param_1)[1] != 0x3a)) break;
          pbVar5 = pbVar5 + 1;
        }
        else {
          iVar9 = iVar9 + 1;
        }
        pbVar5 = pbVar5 + 1;
        uVar6 = (uint)param_1[(int)pbVar5];
      } while (uVar6 != 0);
      if (iVar9 != 0) {
        return pbVar5;
      }
    }
    goto LAB_000215e6;
  case 6:
    *param_2 = 0x87;
    if ((int)((uint)(byte)(&DAT_000841c0)[param_1[1]] << 0x1d) < 0) {
      pbVar5 = param_1 + 1;
      do {
        pbVar4 = pbVar5 + (1 - (int)param_1);
        pbVar5 = pbVar5 + 1;
      } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar5] << 0x1d) < 0);
      return pbVar4;
    }
    goto LAB_00021816;
  case 7:
    if ((int)((uint)(byte)(&DAT_000841c0)[param_1[1]] << 0x1f) < 0) {
      pbVar4 = param_1 + 1;
      do {
        pbVar5 = pbVar4 + (1 - (int)param_1);
        pbVar4 = pbVar4 + 1;
      } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar4] << 0x1f) < 0);
    }
    else {
      pbVar5 = (byte *)0x1;
    }
    goto LAB_0002163e;
  case 8:
    pbVar5 = (byte *)0x1;
    bVar2 = param_1[1];
    while (bVar2 != 0) {
      if (uVar6 == bVar2) {
        if ((pbVar5 + (int)param_1)[1] != uVar6) {
          if (uVar6 == 0x27) {
            *param_2 = 0x61;
            return pbVar5 + 1;
          }
          *param_2 = 0x37;
          return pbVar5 + 1;
        }
        pbVar5 = pbVar5 + 1;
      }
      pbVar5 = pbVar5 + 1;
      bVar2 = param_1[(int)pbVar5];
    }
LAB_000215e6:
    *param_2 = 0xa3;
    break;
  case 9:
    pbVar5 = (byte *)0x1;
    if (uVar6 != 0x5d) {
      do {
        param_1 = param_1 + 1;
        if (*param_1 == 0) {
          uVar3 = 0xa3;
          goto LAB_0002149e;
        }
        pbVar5 = pbVar5 + 1;
      } while (*param_1 != 0x5d);
    }
    goto LAB_0002149c;
  case 10:
    if (param_1[1] == 0x7c) {
      uVar3 = 0x34;
      pbVar5 = (byte *)0x2;
    }
    else {
      uVar3 = 0x2c;
      pbVar5 = (byte *)0x1;
    }
    *param_2 = uVar3;
    break;
  case 0xb:
    if (param_1[1] != 0x2d) {
      *param_2 = 0x30;
      return (byte *)0x1;
    }
    if (param_1[2] == 10 || param_1[2] == 0) {
      pbVar5 = (byte *)0x2;
    }
    else {
      pbVar4 = param_1 + 2;
      do {
        pbVar5 = pbVar4 + (1 - (int)param_1);
        pbVar4 = pbVar4 + 1;
      } while (*pbVar4 != 10 && *pbVar4 != 0);
    }
LAB_0002163e:
    *param_2 = 0xa2;
    break;
  case 0xc:
    bVar2 = param_1[1];
    if (bVar2 == 0x3d) {
      *param_2 = 0x27;
      return (byte *)0x2;
    }
    if (bVar2 != 0x3e) {
      if (bVar2 == 0x3c) {
        uVar3 = 0x2d;
        pbVar5 = (byte *)0x2;
      }
      else {
        uVar3 = 0x28;
        pbVar5 = (byte *)0x1;
      }
      *param_2 = uVar3;
      return pbVar5;
    }
    goto LAB_000218f6;
  case 0xd:
    if (param_1[1] == 0x3d) {
      pbVar5 = (byte *)0x2;
      *param_2 = 0x29;
    }
    else {
      if (param_1[1] == 0x3e) {
        uVar3 = 0x2e;
        pbVar5 = (byte *)0x2;
      }
      else {
        uVar3 = 0x26;
        pbVar5 = (byte *)0x1;
      }
      *param_2 = uVar3;
    }
    break;
  case 0xe:
    *param_2 = 0x25;
    if (param_1[1] == 0x3d) {
      return (byte *)0x2;
    }
LAB_00021816:
    pbVar5 = (byte *)0x1;
    break;
  case 0xf:
    if (param_1[1] != 0x3d) goto switchD_0002142e_default;
LAB_000218f6:
    pbVar5 = (byte *)0x2;
    *param_2 = 0x24;
    break;
  case 0x10:
    if (param_1[1] == 0x2a) {
      bVar2 = param_1[2];
      pbVar5 = (byte *)0x3;
      if (bVar2 != 0) {
        for (; (bVar10 = bVar2 != 0x2a, bVar2 = param_1[(int)pbVar5], bVar10 || (bVar2 != 0x2f));
            pbVar5 = pbVar5 + 1) {
          if (bVar2 == 0) goto LAB_0002163e;
        }
        pbVar5 = pbVar5 + 1;
        goto LAB_0002163e;
      }
    }
    pbVar5 = (byte *)0x1;
    *param_2 = 0x32;
    break;
  case 0x11:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x16;
    break;
  case 0x12:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x17;
    break;
  case 0x13:
    pbVar5 = (byte *)0x1;
    *param_2 = 1;
    break;
  case 0x14:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x2f;
    break;
  case 0x15:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x31;
    break;
  case 0x16:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x33;
    break;
  case 0x17:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x1a;
    break;
  case 0x18:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x2b;
    break;
  case 0x19:
    pbVar5 = (byte *)0x1;
    *param_2 = 0x36;
    break;
  case 0x1a:
    if (-1 < (int)((uint)(byte)(&DAT_000841c0)[param_1[1]] << 0x1d)) {
      *param_2 = 0x7a;
      return (byte *)0x1;
    }
switchD_0002142e_caseD_3:
    *param_2 = 0x86;
    uVar6 = (uint)*param_1;
    if (uVar6 == 0x30) {
      if (((param_1[1] & 0xdf) == 0x58) &&
         ((int)((uint)(byte)(&DAT_000841c0)[param_1[2]] << 0x1c) < 0)) {
        if (-1 < (int)((uint)(byte)(&DAT_000841c0)[param_1[3]] << 0x1c)) {
          return (byte *)0x3;
        }
        pbVar5 = param_1 + 3;
        do {
          pbVar4 = pbVar5 + (1 - (int)param_1);
          pbVar5 = pbVar5 + 1;
        } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar5] << 0x1c) < 0);
        return pbVar4;
      }
LAB_000214dc:
      pbVar5 = param_1;
      do {
        pbVar4 = pbVar5 + (1 - (int)param_1);
        pbVar5 = pbVar5 + 1;
        uVar6 = (uint)*pbVar5;
      } while ((int)((uint)(byte)(&DAT_000841c0)[uVar6] << 0x1d) < 0);
    }
    else {
      pbVar4 = (byte *)((byte)(&DAT_000841c0)[uVar6] & 4);
      if (((&DAT_000841c0)[uVar6] & 4) != 0) goto LAB_000214dc;
    }
    if (uVar6 == 0x2e) {
      pbVar5 = pbVar4 + 1;
      pbVar7 = param_1 + (int)pbVar5;
      if ((int)((uint)(byte)(&DAT_000841c0)[param_1[(int)pbVar5]] << 0x1d) < 0) {
        pbVar4 = param_1 + (int)(pbVar4 + 2);
        do {
          pbVar7 = pbVar4;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar7 + 1;
        } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar7] << 0x1d) < 0);
      }
      *param_2 = 0x84;
    }
    else {
      pbVar7 = param_1 + (int)pbVar4;
      pbVar5 = pbVar4;
    }
    uVar6 = (uint)*pbVar7;
    if ((uVar6 & 0xdf) == 0x45) {
      uVar8 = (uint)(pbVar5 + (int)param_1)[1];
      if ((int)((uint)(byte)(&DAT_000841c0)[uVar8] << 0x1d) < 0) {
        pbVar4 = pbVar5 + 2;
        pbVar7 = param_1 + (int)pbVar4;
        if ((int)((uint)(byte)(&DAT_000841c0)[param_1[(int)pbVar4]] << 0x1d) < 0) goto LAB_00021532;
      }
      else {
        if (((uVar8 - 0x2b & 0xfd) != 0) ||
           (-1 < (int)((uint)(byte)(&DAT_000841c0)[(pbVar5 + (int)param_1)[2]] << 0x1d)))
        goto LAB_00021556;
LAB_00021532:
        pbVar1 = pbVar5 + 3;
        pbVar5 = param_1 + (int)(pbVar5 + 3);
        do {
          pbVar7 = pbVar5;
          pbVar4 = pbVar1;
          pbVar1 = pbVar4 + 1;
          pbVar5 = pbVar7 + 1;
        } while ((int)((uint)(byte)(&DAT_000841c0)[*pbVar7] << 0x1d) < 0);
      }
      *param_2 = 0x84;
      uVar6 = (uint)*pbVar7;
      pbVar5 = pbVar4;
    }
LAB_00021556:
    if (((&DAT_000841c0)[uVar6] & 0x46) != 0) {
      pbVar4 = param_1 + (int)pbVar5;
      do {
        pbVar5 = pbVar4 + (1 - (int)param_1);
        *param_2 = 0xa3;
        pbVar4 = pbVar4 + 1;
      } while (((&DAT_000841c0)[*pbVar4] & 0x46) != 0);
    }
    break;
  default:
switchD_0002142e_default:
    uVar3 = 0xa3;
    pbVar5 = (byte *)0x1;
    goto LAB_0002149e;
  }
  return pbVar5;
LAB_00021920:
  pbVar4 = pbVar5;
  param_1 = param_1 + 1;
  uVar6 = (uint)*param_1;
  pbVar5 = pbVar4 + 1;
  if (uVar6 == 0) goto LAB_000215e6;
  if ((int)((uint)(byte)(&DAT_000841c0)[uVar6] << 0x1f) < 0) {
    if (uVar6 != 0x29) goto LAB_000215e6;
    goto LAB_0002193e;
  }
  if (uVar6 == 0x29) {
LAB_0002193e:
    return pbVar4 + 2;
  }
  goto LAB_00021920;
}
