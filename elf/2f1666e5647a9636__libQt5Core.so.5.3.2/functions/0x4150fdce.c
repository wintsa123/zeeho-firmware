// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QChar::currentUnicodeVersion、FUN_4150c7a4、FUN_415126f8、FUN_4150c068、QChar::unicodeVersion，操作全局量 DAT_41621964、LAB_4150ff1a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150fdce
// 地址：0x4150fdce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150fdce(QString *param_1,uint param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  QChar *pQVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar6;
  int extraout_r2;
  int extraout_r2_00;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  uint *puVar15;
  ushort *puVar16;
  undefined8 uVar17;
  int local_58;
  int local_54;
  int local_50;
  int local_38;
  int local_34;
  undefined1 auStack_30 [12];

  iVar6 = *(int *)param_1;
  iVar9 = param_4;
  while( true ) {
    if (*(int *)(iVar6 + 4) <= iVar9) {
      return;
    }
    if (0x7f < *(ushort *)(iVar6 + *(int *)(iVar6 + 0xc) + iVar9 * 2)) break;
    iVar9 = iVar9 + 1;
  }
  if (param_4 < iVar9) {
    param_4 = iVar9 + -1;
  }
  if (param_3 == 0) {
    local_54 = QChar::currentUnicodeVersion();
  }
  else {
    local_54 = param_3;
    if (param_3 < 8) {
      puVar15 = &DAT_41621964;
      local_58 = 0;
      do {
        if (param_3 < (int)puVar15[2]) {
          uVar2 = *puVar15;
          if (uVar2 < 0x10000) {
            for (iVar9 = param_4; iVar9 < *(int *)(*(int *)param_1 + 4); iVar9 = iVar9 + 1) {
              uVar1 = FUN_4150c7a4(*(int *)param_1,iVar9);
              if (uVar2 == uVar1) {
                iVar6 = extraout_r2_00;
                if (extraout_r2_00 == 0) {
                  iVar6 = FUN_415126f8(param_1);
                }
                *(short *)(iVar6 + iVar9 * 2) = (short)puVar15[1];
              }
            }
          }
          else {
            uVar10 = puVar15[1];
            for (iVar9 = param_4; iVar9 < *(int *)(*(int *)param_1 + 4) + -1; iVar9 = iVar9 + 1) {
              uVar1 = FUN_4150c7a4(*(int *)param_1,iVar9);
              if ((uint)uVar1 == ((uVar2 >> 10) - 0x2840 & 0xffff)) {
                uVar1 = FUN_4150c7a4(*(undefined4 *)param_1,iVar9 + 1);
                if ((uint)uVar1 == ((uVar2 & 0x3ff) - 0x2400 & 0xffff)) {
                  iVar6 = extraout_r2;
                  if (extraout_r2 == 0) {
                    iVar6 = FUN_415126f8(param_1);
                  }
                  *(short *)(iVar6 + iVar9 * 2) = (short)(uVar10 >> 10) + -0x2840;
                  *(ushort *)(iVar6 + iVar9 * 2 + 2) = ((ushort)uVar10 & 0x3ff) + 0xdc00;
                  iVar9 = iVar9 + 1;
                }
              }
            }
          }
        }
        puVar15 = puVar15 + 3;
        local_58 = local_58 + 1;
      } while (local_58 != 6);
    }
  }
  iVar9 = *(int *)param_1;
  iVar6 = *(int *)(iVar9 + 4);
  iVar9 = *(int *)(iVar9 + 0xc) + iVar9;
  while( true ) {
    if (iVar6 <= param_4) {
      return;
    }
    if ((*(ushort *)(iVar9 + -2 + iVar6 * 2) & 0xfc00) != 0xd800) break;
    iVar6 = iVar6 + -1;
  }
  local_58 = param_4;
  bVar13 = 0;
LAB_4150ff1a:
  iVar12 = param_4;
  uVar2 = (uint)*(ushort *)(iVar9 + iVar12 * 2);
  if (uVar2 < 0x80) {
LAB_4150ff80:
    bVar8 = 0;
    iVar4 = iVar12;
  }
  else {
    if ((uVar2 & 0xfffffc00) == 0xd800) {
      uVar10 = (uint)*(ushort *)(iVar12 * 2 + iVar9 + 2);
      if ((uVar10 & 0xfffffc00) != 0xdc00) goto LAB_4150ff80;
      uVar2 = uVar10 + uVar2 * 0x400 + 0xfca02400;
      iVar4 = iVar12 + 1;
    }
    else {
      iVar4 = iVar12;
    }
    uVar17 = FUN_4150c068(uVar2,iVar4);
    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
    bVar8 = *(byte *)((int)uVar17 + 2);
    if (((bVar8 < bVar13) && (bVar8 != 0)) ||
       (((int)(uint)*(byte *)((int)uVar17 + 0xf) >> ((param_2 & 0x7f) << 1) & 3U) != 0)) {
      iVar9 = FUN_415126f8(param_1);
      iVar6 = iVar9 + *(int *)(*(int *)param_1 + 4) * 2;
      while (iVar6 != iVar9 + local_58 * 2) {
        uVar2 = (uint)*(ushort *)(iVar6 + -2);
        iVar12 = iVar6 + -2;
        if (((uVar2 & 0xfffffc00) == 0xdc00) && (iVar9 != iVar12)) {
          if ((*(ushort *)(iVar6 + -4) & 0xfffffc00) == 0xd800) {
            uVar2 = uVar2 + 0xfca02400 + (uint)*(ushort *)(iVar6 + -4) * 0x400;
            iVar12 = iVar6 + -4;
          }
        }
        iVar6 = iVar12;
        iVar12 = QChar::unicodeVersion(uVar2);
        if (((iVar12 <= local_54) &&
            (pQVar3 = (QChar *)FUN_4150c4bc(uVar2,&local_38,&local_34,auStack_30),
            pQVar3 != (QChar *)0x0)) && ((1 < (int)param_2 || (local_34 == 1)))) {
          iVar6 = iVar6 - iVar9 >> 1;
          if (uVar2 < 0x10000) {
            iVar9 = 1;
          }
          else {
            iVar9 = 2;
          }
          QString::replace(param_1,iVar6,iVar9,pQVar3,local_38);
          iVar9 = FUN_415126f8(param_1);
          iVar6 = iVar9 + (iVar6 + local_38) * 2;
        }
      }
      iVar6 = *(int *)(*(int *)param_1 + 4) + -1;
      iVar9 = local_58;
LAB_41510022:
      if (iVar9 < iVar6) {
        uVar1 = FUN_4150c7a4(*(undefined4 *)param_1,iVar9);
        iVar12 = iVar9 + 1;
        uVar2 = (uint)uVar1;
        if ((uVar2 & 0xfffffc00) != 0xd800) {
LAB_41510076:
          iVar4 = iVar9;
          uVar10 = 0;
          do {
            uVar1 = FUN_4150c7a4(*(undefined4 *)param_1,iVar12);
            uVar14 = (uint)uVar1;
            if (((uVar14 & 0xfffffc00) == 0xd800) && (iVar12 < iVar6)) {
              uVar1 = FUN_4150c7a4(*(undefined4 *)param_1,iVar12 + 1);
              if ((uVar1 & 0xfffffc00) == 0xdc00) {
                uVar14 = uVar1 + 0xfca02400 + uVar14 * 0x400;
                iVar12 = extraout_r1;
              }
            }
            iVar9 = FUN_4150c068(uVar14);
            if ((local_54 < (int)(uint)(*(byte *)(iVar9 + 0xe) >> 4)) ||
               (uVar5 = (uint)*(byte *)(iVar9 + 2), uVar5 == 0)) {
              iVar9 = iVar12 + 1;
              goto LAB_41510022;
            }
            if (uVar10 == 0) {
              uVar17 = FUN_4150c068(uVar2);
              uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
              if ((int)(uint)(*(byte *)((int)uVar17 + 0xe) >> 4) <= local_54) {
                uVar10 = (uint)*(byte *)((int)uVar17 + 2);
                goto LAB_415100ec;
              }
            }
            else {
LAB_415100ec:
              if (uVar5 < uVar10) goto code_r0x415100f0;
            }
            if (uVar2 < 0x10000) {
              iVar4 = iVar4 + 1;
            }
            else {
              iVar4 = iVar4 + 2;
            }
            if (uVar14 < 0x10000) {
              iVar12 = iVar4 + 1;
            }
            else {
              iVar12 = iVar4 + 2;
            }
            if (iVar6 < iVar12) goto LAB_41510026;
            uVar2 = uVar14;
            uVar10 = uVar5;
          } while( true );
        }
        uVar1 = FUN_4150c7a4(*(undefined4 *)param_1,iVar12);
        if ((uVar1 & 0xfffffc00) != 0xdc00) goto LAB_41510076;
        uVar2 = uVar1 + 0xfca02400 + uVar2 * 0x400;
        if (iVar12 < iVar6) {
          iVar12 = iVar9 + 2;
          goto LAB_41510076;
        }
      }
LAB_41510026:
      if ((param_2 & 0xfffffffd) == 0) {
        return;
      }
      if (local_58 < 0) {
        return;
      }
      if (*(int *)(*(int *)param_1 + 4) - local_58 < 2) {
        return;
      }
      local_50 = -1;
      iVar9 = -1;
      iVar6 = local_58;
      uVar2 = 0;
      bVar13 = 0xff;
      do {
        if (*(int *)(*(int *)param_1 + 4) <= iVar6) {
          return;
        }
        uVar1 = FUN_4150c7a4(*(int *)param_1,iVar6);
        uVar10 = (uint)uVar1;
        if (((uVar10 & 0xfffffc00) == 0xd800) && (iVar6 < *(int *)(*(int *)param_1 + 4) + -1)) {
          uVar1 = FUN_4150c7a4(*(int *)param_1,iVar6 + 1);
          if ((uVar1 & 0xfffffc00) != 0xdc00) goto LAB_4151023c;
          uVar10 = uVar1 + 0xfca02400 + uVar10 * 0x400;
          iVar12 = iVar6 + 1;
        }
        else {
LAB_4151023c:
          iVar12 = iVar6;
        }
        iVar4 = FUN_4150c068(uVar10);
        if (local_54 < (int)(uint)(*(byte *)(iVar4 + 0xe) >> 4)) {
          iVar12 = iVar12 + 1;
          iVar9 = -1;
          local_50 = -1;
          uVar10 = uVar2;
          bVar8 = 0xff;
        }
        else {
          bVar8 = *(byte *)(iVar4 + 2);
          if (((iVar6 == local_50) || (bVar13 < bVar8)) && (local_58 <= iVar9)) {
            uVar14 = uVar2 - 0x1100;
            if (uVar14 < 0xc6a5) {
              if ((uVar14 < 0x13) && (uVar10 - 0x1161 < 0x15)) {
                uVar14 = (uVar14 * 0x15 + (uVar10 - 0x1161)) * 0x1c + 0xac00;
              }
              else {
                if (((0x2ba3 < uVar2 - 0xac00) ||
                    (__aeabi_uidivmod(uVar2 - 0xac00,0x1c), extraout_r1_01 != 0)) ||
                   (0x1c < uVar10 - 0x11a7)) goto LAB_415102e8;
                uVar14 = (uVar10 - 0x11a7) + uVar2;
              }
LAB_41510288:
              iVar4 = FUN_415126f8(param_1);
              if (uVar14 < 0x10000) {
                iVar7 = 1;
                *(ushort *)(iVar4 + iVar9 * 2) = (ushort)uVar14;
              }
              else {
                *(short *)(iVar4 + iVar9 * 2) = (short)(uVar14 >> 10) + -0x2840;
                iVar7 = 2;
                *(ushort *)(iVar4 + iVar9 * 2 + 2) = ((ushort)uVar14 & 0x3ff) + 0xdc00;
              }
              QString::remove(param_1,iVar6,iVar7);
              uVar10 = uVar14;
              bVar8 = bVar13;
              goto LAB_41510236;
            }
LAB_415102e8:
            if (uVar10 < 0x3100) {
              iVar4 = (uint)*(ushort *)(&DAT_416219ac + (uVar10 >> 5) * 2) + (uVar10 & 0x1f);
            }
            else {
              if (0x11fff < uVar10) goto LAB_415103ae;
              iVar4 = (uint)*(ushort *)(&DAT_41621cbc + (uVar10 - 0x3100 >> 8) * 2) +
                      (uVar10 & 0xff);
            }
            if (*(ushort *)(&DAT_416219ac + iVar4 * 2) != 0xffff) {
              iVar4 = (uint)*(ushort *)(&DAT_416219ac + iVar4 * 2) * 2;
              puVar11 = (ushort *)(&UNK_4162299c + iVar4);
              uVar14 = (uint)*(ushort *)(&DAT_4162299a + iVar4);
              if (uVar2 < 0x10000) {
                puVar16 = puVar11 + uVar14 * 2;
                while (0 < (int)uVar14) {
                  uVar5 = (int)uVar14 >> 1;
                  if ((uint)puVar11[uVar5 * 2] < (uVar2 & 0xffff)) {
                    puVar11 = puVar11 + uVar5 * 2 + 2;
                    uVar14 = (uVar14 - uVar5) - 1;
                  }
                  else {
                    uVar14 = uVar5;
                  }
                }
                if ((puVar16 != puVar11) && ((uint)*puVar11 == (uVar2 & 0xffff))) {
                  uVar14 = (uint)puVar11[1];
                  goto LAB_415103a6;
                }
              }
              else {
                puVar16 = puVar11 + uVar14 * 4;
                while (0 < (int)uVar14) {
                  uVar5 = (int)uVar14 >> 1;
                  if (puVar11[uVar5 * 4 + 1] + 0xfca02400 + (uint)puVar11[uVar5 * 4] * 0x400 < uVar2
                     ) {
                    puVar11 = puVar11 + uVar5 * 4 + 4;
                    uVar14 = (uVar14 - uVar5) - 1;
                  }
                  else {
                    uVar14 = uVar5;
                  }
                }
                if ((puVar11 != puVar16) &&
                   (uVar2 == puVar11[1] + 0xfca02400 + (uint)*puVar11 * 0x400)) {
                  uVar14 = puVar11[3] + 0xfca02400 + (uint)puVar11[2] * 0x400;
LAB_415103a6:
                  if (uVar14 != 0) goto LAB_41510288;
                }
              }
            }
          }
LAB_415103ae:
          iVar12 = iVar12 + 1;
          iVar4 = iVar12;
          if (bVar8 != 0) {
            uVar10 = uVar2;
            iVar6 = iVar9;
            iVar4 = local_50;
          }
          local_50 = iVar4;
          iVar9 = iVar6;
        }
LAB_41510236:
        iVar6 = iVar12;
        uVar2 = uVar10;
        bVar13 = bVar8;
      } while( true );
    }
    if (bVar8 != 0) {
      iVar12 = local_58;
    }
  }
  if (iVar6 <= iVar4 + 1) {
    return;
  }
  param_4 = iVar4 + 1;
  local_58 = iVar12;
  bVar13 = bVar8;
  goto LAB_4150ff1a;
code_r0x415100f0:
  iVar9 = FUN_415126f8(param_1);
  iVar12 = iVar4 + 1;
  if (uVar14 < 0x10000) {
    *(ushort *)(iVar9 + iVar4 * 2) = (ushort)uVar14;
  }
  else {
    *(short *)(iVar9 + iVar4 * 2) = (short)(uVar14 >> 10) + -0x2840;
    iVar12 = iVar4 + 2;
    *(ushort *)(iVar4 * 2 + iVar9 + 2) = ((ushort)uVar14 & 0x3ff) + 0xdc00;
  }
  if (uVar2 < 0x10000) {
    *(ushort *)(iVar9 + iVar12 * 2) = (ushort)uVar2;
  }
  else {
    *(short *)(iVar9 + iVar12 * 2) = (short)(uVar2 >> 10) + -0x2840;
    *(ushort *)(iVar9 + iVar12 * 2 + 2) = ((ushort)uVar2 & 0x3ff) + 0xdc00;
  }
  if (iVar4 < 1) {
    iVar9 = iVar4;
  }
  else {
    iVar9 = 0;
    if (iVar4 != 1) {
      uVar1 = FUN_4150c7a4(*(undefined4 *)param_1);
      iVar9 = extraout_r1_00;
      if ((uVar1 & 0xfc00) == 0xdc00) {
        iVar9 = iVar4 + -2;
      }
    }
  }
  goto LAB_41510022;
}
