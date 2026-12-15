// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4153f52a、LAB_4153f262，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_4153f230
// 地址：0x4153f230
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ushort FUN_4153f230(uint param_1,ushort *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;

  uVar2 = *param_2;
  if (param_1 < 0x100) {
    if ((uVar2 & 2) == 0) goto LAB_4153f52a;
    if (((int)(uint)*(byte *)((int)param_2 + (param_1 >> 3) + 2) >> (param_1 & 7)) << 0x1f < 0) {
LAB_4153f262:
      return uVar2 & 1 ^ 1;
    }
  }
  else if ((uVar2 & 2) == 0) {
LAB_4153f52a:
    param_2 = param_2 + 1;
    goto LAB_4153f274;
  }
  param_2 = param_2 + 0x11;
LAB_4153f274:
  uVar5 = param_1;
  if ((int)param_1 < 0) {
    uVar5 = param_1 + 0x7f;
  }
  uVar10 = param_1 & 0x7f;
  if (-1 < (int)-param_1) {
    uVar10 = -(-param_1 & 0x7f);
  }
LAB_4153f2a6:
  do {
    while( true ) {
      uVar4 = *param_2;
      if (uVar4 == 0) {
        return uVar2 & 1;
      }
      uVar8 = (uint)param_2[1];
      if (uVar4 == 1) goto code_r0x4153f2b8;
      if (uVar4 == 2) break;
      iVar1 = (uint)*(ushort *)
                     (&DAT_41650eb0 +
                     ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar5 >> 7] * 0x80 + uVar10) * 2) *
              8;
      bVar12 = uVar4 == 3;
      switch(uVar8) {
      case 0:
        goto switchD_4153f384_caseD_0;
      case 1:
        if ((byte)(&DAT_4165fbb1)[iVar1] == 5) {
LAB_4153f522:
          bVar11 = true;
        }
        else if ((byte)(&DAT_4165fbb1)[iVar1] - 8 < 2) {
          bVar11 = true;
        }
        else {
          bVar11 = false;
        }
        break;
      case 2:
        bVar12 = (*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) ==
                 (uint)param_2[2]) == bVar12;
        goto LAB_4153f3cc;
      case 3:
        uVar4 = param_2[2];
        bVar3 = (&DAT_4165fbb1)[iVar1];
        goto LAB_4153f3dc;
      case 4:
        uVar4 = param_2[2];
        bVar3 = (&DAT_4165fbb0)
                [(uint)*(ushort *)
                        (&DAT_41650eb0 +
                        ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar5 >> 7] * 0x80 + uVar10) * 2)
                 * 8];
LAB_4153f3dc:
        bVar11 = uVar4 == bVar3;
        break;
      case 5:
        bVar12 = bVar12 == ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) &
                            0xfffffffd) == 1);
        goto LAB_4153f3cc;
      case 6:
      case 7:
        if (param_1 != 0x180e) {
          if (param_1 < 0x180f) {
            if (param_1 != 0x85) {
              if (param_1 < 0x86) {
                if (0xd < param_1) {
                  bVar11 = param_1 == 0x20;
                  goto LAB_4153f42a;
                }
                if (param_1 < 9) goto LAB_4153f450;
              }
              else if (param_1 != 0xa0) {
                bVar11 = param_1 == 0x1680;
LAB_4153f42a:
                if (!bVar11) {
LAB_4153f450:
                  bVar11 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) == 6;
                  break;
                }
              }
            }
          }
          else if (param_1 != 0x202f) {
            if (param_1 < 0x2030) {
              if (param_1 < 0x200b) {
                if (param_1 < 0x2000) goto LAB_4153f450;
              }
              else if (1 < param_1 - 0x2028) goto LAB_4153f450;
            }
            else if (param_1 != 0x205f) {
              bVar11 = param_1 == 0x3000;
              goto LAB_4153f42a;
            }
          }
        }
        goto switchD_4153f384_caseD_0;
      case 8:
        bVar11 = true;
        if ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) & 0xfffffffd) != 1) {
          bVar11 = param_1 == 0x5f;
        }
        break;
      default:
        return 0;
      case 10:
        if (param_1 < 0xa0) {
          if (param_1 == 0x24) goto LAB_4153f522;
          bVar11 = (param_1 & 0xffffffdf) == 0x40;
        }
        else {
          bVar11 = 0x7ff < param_1 - 0xd800;
        }
        break;
      case 0xb:
        if (*(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) == 6) {
LAB_4153f526:
          bVar11 = false;
        }
        else {
          if (*(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) != 0)
          goto LAB_4153f522;
          bVar11 = false;
          if (((byte)(&DAT_4165fbb1)[iVar1] == 1) && (param_1 != 0x61c)) {
            uVar8 = 0x180e;
LAB_4153f4d6:
            bVar11 = false;
            if (param_1 != uVar8) {
              bVar11 = 3 < param_1 - 0x2066;
            }
          }
        }
        break;
      case 0xc:
        uVar8 = (uint)(byte)(&DAT_4165fbb1)[iVar1];
        if (uVar8 - 0x1b < 2) goto LAB_4153f526;
        if (*(int *)(&DAT_41650d24 + uVar8 * 4) != 0) goto LAB_4153f522;
        bVar11 = false;
        if (uVar8 == 1) {
          uVar8 = 0x61c;
          goto LAB_4153f4d6;
        }
        break;
      case 0xd:
        if (*(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) == 4)
        goto LAB_4153f522;
        if (0xff < param_1) goto LAB_4153f526;
        bVar11 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar1] * 4) == 5;
      }
      bVar12 = bVar11 == bVar12;
LAB_4153f3cc:
      if (bVar12) goto LAB_4153f262;
      param_2 = param_2 + 3;
    }
    uVar6 = (uint)param_2[2];
    if (param_3 == 0) {
      param_2 = param_2 + 3;
    }
    else {
      if ((uVar8 & 0xfffffc00) == 0xd800) {
        uVar7 = uVar6 & 0x3ff;
        puVar9 = param_2 + 3;
        uVar6 = (uint)param_2[3];
        uVar8 = ((uVar8 & 0x3ff) << 10 | uVar7) + 0x10000;
      }
      else {
        puVar9 = param_2 + 2;
      }
      if ((uVar6 & 0xfffffc00) == 0xd800) {
        param_2 = puVar9 + 2;
        uVar6 = ((uVar6 & 0x3ff) << 10 | puVar9[1] & 0x3ff) + 0x10000;
      }
      else {
        param_2 = puVar9 + 1;
      }
    }
  } while ((param_1 < uVar8) || (uVar6 < param_1));
  goto LAB_4153f262;
code_r0x4153f2b8:
  puVar9 = param_2 + 2;
  if ((param_3 != 0) && ((uVar8 & 0xfffffc00) == 0xd800)) {
    uVar8 = ((uVar8 & 0x3ff) << 10 | param_2[2] & 0x3ff) + 0x10000;
    puVar9 = param_2 + 3;
  }
  param_2 = puVar9;
  if (uVar8 == param_1) goto LAB_4153f262;
  goto LAB_4153f2a6;
switchD_4153f384_caseD_0:
  bVar12 = uVar4 == 3;
  goto LAB_4153f3cc;
}
