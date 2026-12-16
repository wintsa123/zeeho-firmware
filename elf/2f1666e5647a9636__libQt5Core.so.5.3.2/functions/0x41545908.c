// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154042e、FUN_41549d8e、FUN_415457fa、FUN_41544176、FUN_41549306，操作全局量 LAB_41545954、LAB_415459f8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41545908
// 地址：0x41545908
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41545908(int *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  short *psVar10;
  int iVar11;
  undefined4 uVar12;
  short sVar13;
  short sVar14;
  undefined2 uVar15;
  int iVar16;
  ushort uVar17;
  int *piVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  ushort *puVar31;
  short *psVar32;
  ushort uVar33;
  ushort *puVar34;
  int iVar35;
  bool bVar36;
  uint local_98;
  short *local_94;
  uint local_88;
  uint local_70;
  ushort *local_5c;
  ushort local_3e;
  ushort local_3c;
  ushort local_3a;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c [2];

  param_5 = param_5 + 1;
  if (param_5 < 0x65) {
    if (param_2 < *(ushort *)(*param_1 + 0x20)) {
      piVar18 = (int *)(param_2 * 0xc + *(int *)(*param_1 + 0x18));
      uVar2 = *(ushort *)((int)piVar18 + 6);
      uVar6 = (uint)uVar2;
      iVar16 = piVar18[1];
      uVar17 = 0;
LAB_41545954:
      if (uVar17 < *(ushort *)(piVar18 + 2)) {
        iVar24 = (uint)uVar17 * 0x48;
        iVar25 = *piVar18;
        iVar35 = iVar25 + iVar24;
        switch((short)iVar16) {
        case 1:
          if (param_4 != 0) {
            uVar7 = FUN_4154042e(*(undefined4 *)(*param_1 + 0x24),
                                 *(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar6,
                                 local_2c);
            if ((uVar7 == 0) &&
               (uVar7 = FUN_41549d8e(iVar35 + 4,
                                     *(undefined2 *)
                                      (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                     &local_30), uVar7 == 0)) {
              if (*(char *)(iVar25 + iVar24) == '\x01') {
                sVar14 = *(short *)(iVar35 + 0x10);
                if (sVar14 != 0) {
                  iVar16 = *(int *)(param_3 + 0xc) * 0x18 + *(int *)(param_3 + 0x20);
                  iVar35 = iVar35 + 0x14;
LAB_415459f8:
                  FUN_415457fa(param_1,iVar35,sVar14,iVar16);
                }
              }
              else {
                if ((*(char *)(iVar25 + iVar24) != '\x02') ||
                   ((uint)*(ushort *)(iVar35 + 0x14) <= (local_30 & 0xffff))) {
LAB_415459de:
                  uVar20 = 0x1570;
                  goto LAB_41545aac;
                }
                sVar14 = *(short *)(iVar35 + 0x10);
                if (sVar14 != 0) {
                  iVar16 = *(int *)(param_3 + 0xc) * 0x18 + *(int *)(param_3 + 0x20);
                  iVar35 = (local_30 & 0xffff) * 0xc + *(int *)(iVar35 + 0x18);
                  goto LAB_415459f8;
                }
              }
              iVar35 = *(int *)(param_3 + 0xc);
LAB_41545a02:
              *(int *)(param_3 + 0xc) = iVar35 + 1;
              return 0;
            }
            goto LAB_41545ab2;
          }
          break;
        case 2:
          if ((*(uint *)(param_3 + 0xc) < *(int *)(param_3 + 4) - 1U) && (1 < param_4)) {
            iVar11 = *param_1;
            uVar7 = FUN_4154042e(*(undefined4 *)(iVar11 + 0x24),
                                 *(uint *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar6,
                                 &local_34);
            if ((uVar7 != 0) ||
               (uVar7 = FUN_41549d8e(iVar35 + 4,
                                     *(undefined2 *)
                                      (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                     &local_38), uVar7 != 0)) goto LAB_41545ab2;
            iVar19 = *(int *)(param_3 + 0xc);
            iVar29 = iVar19;
            do {
              *(int *)(param_3 + 0xc) = iVar29 + 1;
              uVar7 = FUN_4154042e(*(undefined4 *)(iVar11 + 0x24),
                                   *(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar6,
                                   &local_34);
              if (uVar7 == 0) {
                uVar7 = 0;
                if (*(char *)(iVar25 + iVar24) == '\x01') {
                  uVar30 = local_38 & 0xffff;
                  if (uVar30 < *(ushort *)(iVar35 + 0x14)) {
                    sVar14 = *(short *)(*(int *)(iVar35 + 0x18) + uVar30 * 8);
                    if (sVar14 == 0) goto LAB_41545b06;
                    sVar3 = *(short *)(*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14);
                    local_94 = *(short **)(*(int *)(iVar35 + 0x18) + uVar30 * 8 + 4);
                    if (local_94 != (short *)0x0) {
                      sVar4 = *(short *)(iVar35 + 0x10);
                      sVar13 = *(short *)(iVar35 + 0x12);
                      iVar24 = FUN_41544176(sVar4,0);
                      iVar25 = FUN_41544176(sVar13,0);
                      goto LAB_41545b56;
                    }
                  }
LAB_41545ae4:
                  uVar30 = FUN_41549306(0x1570);
                }
                else {
                  if (*(char *)(iVar25 + iVar24) != '\x02') goto LAB_41545aa8;
                  sVar14 = *(short *)(iVar35 + 0x10);
                  sVar13 = *(short *)(iVar35 + 0x12);
                  local_30 = local_30 & 0xffff0000;
                  local_2c[0] = local_2c[0] & 0xffff0000;
                  uVar30 = FUN_4154a08a(iVar35 + 0x14,
                                        *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar19 * 0x14),
                                        &local_30,0);
                  if (((uVar30 == 0) || (uVar30 == 0xffff)) &&
                     ((uVar30 = FUN_4154a08a(iVar35 + 0x20,
                                             *(undefined2 *)
                                              (*(int *)(param_3 + 0x14) +
                                              *(int *)(param_3 + 0xc) * 0x14),local_2c,0),
                      uVar30 == 0 || (uVar30 == 0xffff)))) {
                    iVar24 = *(int *)(iVar35 + 0x30) + (local_30 & 0xffff) * 8;
                    if (iVar24 == 0) goto LAB_41545ae4;
                    iVar11 = *(int *)(iVar24 + 4);
                    uVar30 = local_2c[0] & 0xffff;
                    iVar24 = iVar19 * 0x18 + *(int *)(param_3 + 0x20);
                    if (*(char *)(*(int *)(iVar35 + 0x30) + (local_30 & 0xffff) * 8) == '\0') {
                      iVar11 = uVar30 * 0x18 + iVar11;
                      if (sVar14 != 0) {
                        FUN_415457fa(param_1,iVar11,sVar14,iVar24);
                      }
                      if (sVar13 != 0) {
                        FUN_415457fa(param_1,iVar11 + 0xc,sVar13,
                                     *(int *)(param_3 + 0xc) * 0x18 + *(int *)(param_3 + 0x20));
                      }
                      goto LAB_41545b0e;
                    }
                    uVar21 = FUN_41544176(sVar14,0);
                    uVar5 = FUN_41544176(sVar13,0);
                    iVar11 = iVar11 + uVar30 * ((uint)uVar5 + (uVar21 & 0xffff)) * 2;
                    if (sVar14 != 0) {
                      FUN_41544ca0(param_1 + 1,iVar11,sVar14,iVar24);
                    }
                    if (sVar13 == 0) goto LAB_41545b0e;
                    iVar25 = *(int *)(param_3 + 0xc) * 0x18 + *(int *)(param_3 + 0x20);
                    psVar10 = (short *)(iVar11 + (uVar21 & 0xffff) * 2);
                    goto LAB_41545b98;
                  }
                }
                uVar7 = uVar30;
                if (uVar30 == 0xffff) goto LAB_41545b06;
                goto LAB_41545b0e;
              }
              if (uVar7 != 0xffff) {
                return uVar7;
              }
              iVar29 = *(int *)(param_3 + 0xc);
            } while (iVar29 != *(int *)(param_3 + 4));
            *(int *)(param_3 + 0xc) = iVar19;
          }
          break;
        case 3:
          if (param_4 != 0) {
            uVar7 = FUN_4154042e(*(undefined4 *)(*param_1 + 0x24),
                                 *(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar6,
                                 &local_3a);
            if (uVar7 == 0) {
              if (local_3a == 8) goto LAB_41545cbe;
              uVar7 = FUN_41549d8e(iVar35 + 4,
                                   *(undefined2 *)
                                    (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                   &local_3c);
              if (uVar7 == 0) {
                if ((uint)*(ushort *)(iVar35 + 0x10) <= (uint)local_3c) goto LAB_415459de;
                iVar35 = (uint)local_3c * 0x18 + *(int *)(iVar35 + 0x14);
                if ((*(short *)((int)param_1 + 0xe) != -1) &&
                   (uVar7 = FUN_41544b98(param_1,iVar35,
                                         *(undefined2 *)
                                          (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14
                                          ),&local_38,&local_34), uVar7 != 0xffff)) {
                  if (uVar7 != 0) goto LAB_41545ab2;
                  uVar7 = *(uint *)(param_3 + 0xc);
                  iVar24 = *(int *)(param_3 + 0x20);
                  uVar5 = *(ushort *)((int)param_1 + 0xe);
                  if ((char)param_1[3] == '\0') {
                    iVar25 = param_1[4] - local_38;
                    uVar30 = (uint)uVar5;
                  }
                  else {
                    iVar25 = local_38 - param_1[4];
                    uVar30 = uVar7;
                  }
                  iVar11 = uVar30 * 0x18 + iVar24;
                  *(int *)(iVar11 + 8) = iVar25;
                  *(undefined1 *)(iVar11 + 0x14) = 1;
                  bVar36 = (uVar2 & 1) != 0;
                  if (bVar36) {
                    sVar14 = uVar5 - (short)uVar7;
                    iVar25 = local_34 - param_1[5];
                    uVar7 = (uint)uVar5;
                  }
                  else {
                    sVar14 = (short)uVar7 - uVar5;
                    iVar25 = param_1[5] - local_34;
                  }
                  iVar24 = uVar7 * 0x18 + iVar24;
                  if (bVar36) {
                    *(short *)(iVar24 + 0x12) = sVar14;
                  }
                  else {
                    *(short *)(iVar24 + 0x12) = sVar14;
                  }
                  *(int *)(iVar24 + 4) = iVar25;
                }
                uVar7 = FUN_41544b98(param_1,iVar35 + 0xc,
                                     *(undefined2 *)
                                      (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                     &local_30,local_2c);
                if (uVar7 == 0xffff) goto LAB_41545cbe;
                iVar35 = *(int *)(param_3 + 0xc);
                param_1[4] = local_30;
                *(short *)((int)param_1 + 0xe) = (short)iVar35;
                param_1[5] = local_2c[0];
                if (uVar7 == 0) goto LAB_41545a02;
              }
              else {
                *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
              }
            }
            goto LAB_41545ab2;
          }
LAB_41545cbe:
          *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
          break;
        case 4:
          if ((param_4 != 0) && (-1 < (int)(uVar6 << 0x1e))) {
            iVar24 = *param_1;
            uVar7 = FUN_4154042e(*(undefined4 *)(iVar24 + 0x24),
                                 *(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar6,
                                 &local_3a);
            if ((uVar7 == 0) &&
               (uVar7 = FUN_41549d8e(iVar35 + 4,
                                     *(undefined2 *)
                                      (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                     &local_3e), uVar7 == 0)) {
              uVar5 = *(ushort *)(param_3 + 0xc);
              uVar30 = 1;
LAB_41545e46:
              if (uVar30 <= *(uint *)(param_3 + 0xc)) {
                iVar11 = (uVar5 - uVar30 & 0xffff) * 0x14;
                uVar7 = FUN_4154005a(*(undefined4 *)(iVar24 + 0x24),
                                     *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar11),&local_3a);
                if (uVar7 != 0) goto LAB_41545ab2;
                if ((local_3a == 8) || ((local_3a & 0xff00) != 0)) goto LAB_41545e7e;
                if (uVar30 <= *(uint *)(param_3 + 0xc)) {
                  uVar7 = FUN_41549d8e(iVar35 + 0x10,
                                       *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar11),&local_3c)
                  ;
                  if (uVar7 != 0) goto LAB_41545ab2;
                  uVar7 = (uint)local_3e;
                  if (uVar7 < *(ushort *)(iVar35 + 0x20)) {
                    uVar21 = (uint)*(ushort *)(*(int *)(iVar35 + 0x24) + uVar7 * 0x10);
                    if ((uVar21 < *(ushort *)(iVar35 + 0x1c)) &&
                       ((uint)local_3c < (uint)*(ushort *)(iVar35 + 0x28))) {
                      iVar25 = *(int *)(*(int *)(iVar35 + 0x2c) + (uint)local_3c * 4);
                      uVar7 = FUN_41544b98(param_1,*(int *)(iVar35 + 0x24) + uVar7 * 0x10 + 4,
                                           *(undefined2 *)
                                            (*(int *)(param_3 + 0x14) +
                                            *(int *)(param_3 + 0xc) * 0x14),&local_38,&local_34);
                      if (uVar7 == 0) {
                        iVar25 = uVar21 * 0xc + iVar25;
                        uVar15 = *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar11);
LAB_41545f10:
                        uVar7 = FUN_41544b98(param_1,iVar25,uVar15,&local_30,local_2c);
                        if (uVar7 == 0) {
                          iVar35 = *(int *)(param_3 + 0xc);
                          iVar16 = *(int *)(param_3 + 0x20) + iVar35 * 0x18;
                          *(uint *)(*(int *)(param_3 + 0x20) + iVar35 * 0x18) = local_30 - local_38;
                          *(undefined4 *)(iVar16 + 0xc) = 0;
                          *(short *)(iVar16 + 0x10) = (short)uVar30;
                          *(uint *)(iVar16 + 4) = local_2c[0] - local_34;
                          *(undefined4 *)(iVar16 + 8) = 0;
                          goto LAB_41545a02;
                        }
                      }
                      goto LAB_41545ab2;
                    }
                  }
                  goto LAB_415459de;
                }
              }
              break;
            }
            goto LAB_41545ab2;
          }
          break;
        case 5:
          if ((param_4 != 0) && (-1 < (int)(uVar6 << 0x1d))) {
            iVar25 = *param_1;
            iVar24 = *(int *)(param_3 + 0xc) * 0x14;
            uVar30 = *(uint *)(*(int *)(param_3 + 0x14) + iVar24);
            uVar7 = FUN_4154042e(*(undefined4 *)(iVar25 + 0x24),iVar24 + *(int *)(param_3 + 0x14),
                                 uVar6,&local_3a);
            if ((uVar7 != 0) ||
               (uVar7 = FUN_41549d8e(iVar35 + 4,uVar30 & 0xffff,&local_3e), uVar7 != 0))
            goto LAB_41545ab2;
            uVar5 = *(ushort *)(param_3 + 0xc);
            for (uVar30 = 1; uVar30 <= *(uint *)(param_3 + 0xc); uVar30 = uVar30 + 1 & 0xffff) {
              iVar24 = (uVar5 - uVar30 & 0xffff) * 0x14;
              uVar7 = FUN_4154005a(*(undefined4 *)(iVar25 + 0x24),
                                   *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar24));
              if (uVar7 != 0) goto LAB_41545ab2;
              if ((local_3a != 8) && ((local_3a & 0xff00) == 0)) {
                if (*(uint *)(param_3 + 0xc) < uVar30) break;
                uVar7 = FUN_41549d8e(iVar35 + 0x10,
                                     *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar24),&local_3c);
                if (uVar7 != 0) goto LAB_41545ab2;
                uVar7 = (uint)local_3e;
                if (*(ushort *)(iVar35 + 0x20) <= uVar7) goto LAB_415459de;
                uVar21 = (uint)*(ushort *)(*(int *)(iVar35 + 0x24) + uVar7 * 0x10);
                if ((*(ushort *)(iVar35 + 0x1c) <= uVar21) ||
                   (uVar8 = (uint)local_3c, *(ushort *)(iVar35 + 0x28) <= uVar8)) goto LAB_415459de;
                iVar11 = *(int *)(param_3 + 0x14);
                iVar29 = *(int *)(param_3 + 0xc) * 0x14;
                uVar28 = (uint)*(ushort *)(*(int *)(iVar35 + 0x2c) + uVar8 * 8);
                iVar25 = iVar11 + iVar29;
                if (*(short *)(iVar11 + iVar24 + 0xe) == *(short *)(iVar25 + 0xe)) {
                  uVar23 = (uint)*(ushort *)(iVar25 + 0xc);
                  if (uVar28 <= uVar23) break;
                }
                else {
                  uVar23 = uVar28 - 1 & 0xffff;
                }
                iVar25 = *(int *)(*(int *)(*(int *)(iVar35 + 0x2c) + uVar8 * 8 + 4) + uVar23 * 4);
                uVar7 = FUN_41544b98(param_1,*(int *)(iVar35 + 0x24) + uVar7 * 0x10 + 4,
                                     *(undefined2 *)(iVar11 + iVar29),&local_38,&local_34);
                if (uVar7 != 0) goto LAB_41545ab2;
                iVar25 = uVar21 * 0xc + iVar25;
                uVar15 = *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar24);
                goto LAB_41545f10;
              }
            }
          }
          break;
        case 6:
          if ((param_4 != 0) && (-1 < (int)(uVar6 << 0x1c))) {
            iVar24 = *param_1;
            uVar7 = FUN_4154042e(*(undefined4 *)(iVar24 + 0x24),
                                 *(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),uVar6,
                                 &local_3a);
            if ((uVar7 != 0) ||
               (uVar7 = FUN_41549d8e(iVar35 + 4,
                                     *(undefined2 *)
                                      (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                     &local_3e), uVar7 != 0)) goto LAB_41545ab2;
            uVar30 = *(uint *)(param_3 + 0xc);
            if (uVar30 != 0) {
              for (uVar21 = 1; uVar21 <= *(uint *)(param_3 + 0xc); uVar21 = uVar21 + 1 & 0xffff) {
                iVar25 = ((uVar30 & 0xffff) - uVar21 & 0xffff) * 0x14;
                uVar7 = FUN_4154005a(*(undefined4 *)(iVar24 + 0x24),
                                     *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar25),&local_3a);
                if (uVar7 != 0) goto LAB_41545ab2;
                if ((local_3a != 8) && ((local_3a & 0xff00) == 0)) goto LAB_41546280;
                if (((uVar2 & 0xff00) == 0) || ((uint)local_3a == (uVar6 & 0xff00))) {
                  if (uVar21 <= *(uint *)(param_3 + 0xc)) {
                    uVar7 = FUN_41549d8e(iVar35 + 0x10,
                                         *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar25),
                                         &local_3c);
                    if (uVar7 != 0) goto LAB_41545ab2;
                    uVar7 = (uint)local_3e;
                    if (*(ushort *)(iVar35 + 0x20) <= uVar7) goto LAB_415459de;
                    uVar30 = (uint)*(ushort *)(*(int *)(iVar35 + 0x24) + uVar7 * 0x10);
                    if ((*(ushort *)(iVar35 + 0x1c) <= uVar30) ||
                       ((uint)*(ushort *)(iVar35 + 0x28) <= (uint)local_3c)) goto LAB_415459de;
                    iVar24 = *(int *)(*(int *)(iVar35 + 0x2c) + (uint)local_3c * 4);
                    uVar7 = FUN_41544b98(param_1,*(int *)(iVar35 + 0x24) + uVar7 * 0x10 + 4,
                                         *(undefined2 *)
                                          (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14
                                          ),&local_38,&local_34);
                    if ((uVar7 != 0) ||
                       (uVar7 = FUN_41544b98(param_1,uVar30 * 0xc + iVar24,
                                             *(undefined2 *)(*(int *)(param_3 + 0x14) + iVar25),
                                             &local_30,local_2c), uVar7 != 0)) goto LAB_41545ab2;
                    iVar35 = *(int *)(param_3 + 0xc);
                    iVar16 = *(int *)(param_3 + 0x20) + iVar35 * 0x18;
                    *(uint *)(*(int *)(param_3 + 0x20) + iVar35 * 0x18) = local_30 - local_38;
                    *(undefined4 *)(iVar16 + 0xc) = 0;
                    *(uint *)(iVar16 + 4) = local_2c[0] - local_34;
                    *(undefined4 *)(iVar16 + 8) = 0;
                    *(undefined2 *)(iVar16 + 0x10) = 1;
                    goto LAB_41545a02;
                  }
                  break;
                }
              }
            }
          }
          break;
        case 7:
          cVar1 = *(char *)(iVar25 + iVar24);
          if (cVar1 == '\x02') {
            uVar20 = *(undefined4 *)(*param_1 + 0x24);
            local_2c[0] = FUN_4154042e(uVar20,*(int *)(param_3 + 0xc) * 0x14 +
                                              *(int *)(param_3 + 0x14),uVar6,&local_30);
            uVar7 = local_2c[0];
            if (local_2c[0] == 0) {
              local_2c[0] = FUN_41549d8e(iVar35 + 8,
                                         *(undefined2 *)
                                          (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14
                                          ),&local_34);
              uVar7 = local_2c[0];
              if (local_2c[0] == 0) {
                if (*(ushort *)(iVar35 + 4) == 0) break;
                puVar34 = (ushort *)FUN_415492c2((uint)*(ushort *)(iVar35 + 4) << 1,local_2c);
                uVar7 = local_2c[0];
                if (local_2c[0] != 0) goto LAB_41545ab2;
                local_2c[0] = FUN_4154a08a(iVar35 + 0x14,
                                           *(undefined2 *)
                                            (*(int *)(param_3 + 0x14) +
                                            *(int *)(param_3 + 0xc) * 0x14),puVar34,0);
                if ((local_2c[0] == 0) || (local_2c[0] == 0xffff)) {
                  puVar9 = (ushort *)(*(int *)(iVar35 + 0x24) + (uint)*puVar34 * 8);
                  if (puVar9 == (ushort *)0x0) {
                    local_2c[0] = FUN_41549306(0x1570);
                  }
                  else {
                    local_98 = 0;
                    for (uVar5 = 0; uVar5 < *puVar9; uVar5 = uVar5 + 1) {
                      puVar22 = (ushort *)(*(int *)(puVar9 + 2) + (uint)uVar5 * 0xc);
                      uVar7 = (uint)*(ushort *)(*(int *)(puVar9 + 2) + (uint)uVar5 * 0xc);
                      if (((param_4 == 0xffff) || (uVar7 <= param_4)) &&
                         (uVar30 = *(uint *)(param_3 + 0xc),
                         uVar7 + uVar30 <= *(uint *)(param_3 + 4))) {
                        iVar24 = *(int *)(puVar22 + 2);
                        uVar7 = 1;
                        while( true ) {
                          if (*puVar22 <= uVar7) {
                            local_2c[0] = FUN_41546cd6(param_1,(uint)*puVar22,puVar22[1],
                                                       *(undefined4 *)(puVar22 + 4),param_3,param_5)
                            ;
                            goto LAB_415463da;
                          }
                          while( true ) {
                            uVar30 = uVar30 + 1 & 0xffff;
                            local_2c[0] = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) +
                                                              uVar30 * 0x14,uVar6,&local_30);
                            if (local_2c[0] == 0) break;
                            if (local_2c[0] != 0xffff) goto LAB_415463da;
                            if ((*puVar22 + uVar30) - uVar7 == *(int *)(param_3 + 4))
                            goto LAB_415464b2;
                          }
                          if (local_98 < uVar7) {
                            local_2c[0] = FUN_4154a08a(iVar35 + 0x14,
                                                       *(undefined2 *)
                                                        (*(int *)(param_3 + 0x14) + uVar30 * 0x14),
                                                       puVar34 + uVar7);
                            if ((local_2c[0] != 0) && (local_2c[0] != 0xffff)) goto LAB_415463da;
                            local_98 = uVar7;
                          }
                          if (*(ushort *)(iVar24 + uVar7 * 2 + -2) != puVar34[uVar7]) break;
                          uVar7 = uVar7 + 1 & 0xffff;
                        }
                      }
LAB_415464b2:
                    }
                    local_2c[0] = 0xffff;
                  }
                }
                else if (puVar34 == (ushort *)0x0) goto LAB_415464d2;
LAB_415463da:
                FUN_415492fe(puVar34);
LAB_415464d2:
                uVar7 = local_2c[0];
              }
            }
          }
          else if (cVar1 == '\x03') {
            uVar20 = *(undefined4 *)(*param_1 + 0x24);
            uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                 uVar6,local_2c);
            if (uVar7 == 0) {
              if (((param_4 != 0xffff) && (param_4 < *(ushort *)(iVar35 + 4))) ||
                 (*(uint *)(param_3 + 4) < (uint)*(ushort *)(iVar35 + 4) + *(int *)(param_3 + 0xc)))
              break;
              iVar24 = *(int *)(iVar35 + 8);
              uVar30 = 1;
              for (uVar21 = 1; local_98 = (uint)*(ushort *)(iVar35 + 4), uVar21 < local_98;
                  uVar21 = uVar21 + 1 & 0xffff) {
                while( true ) {
                  uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar30 * 0x14,uVar6);
                  if (uVar7 == 0) break;
                  if ((uVar7 != 0xffff) ||
                     ((*(ushort *)(iVar35 + 4) + uVar30) - uVar21 == *(int *)(param_3 + 4)))
                  goto LAB_41545ab2;
                  uVar30 = uVar30 + 1 & 0xffff;
                }
                uVar7 = FUN_41549d8e(uVar21 * 0xc + iVar24,
                                     *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar30 * 0x14),
                                     &local_30);
                if (uVar7 != 0) goto LAB_41545ab2;
                uVar30 = uVar30 + 1 & 0xffff;
              }
              uVar15 = *(undefined2 *)(iVar35 + 6);
              iVar35 = *(int *)(iVar35 + 0xc);
LAB_41546328:
              uVar7 = FUN_41546cd6(param_1,local_98,uVar15,iVar35,param_3,param_5);
              goto LAB_41545ab0;
            }
          }
          else if (cVar1 == '\x01') {
            uVar20 = *(undefined4 *)(*param_1 + 0x24);
            uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                 uVar6,local_2c);
            if (uVar7 == 0) {
              uVar7 = FUN_41549d8e(iVar35 + 4,
                                   *(undefined2 *)
                                    (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                   &local_30);
              if (uVar7 == 0) {
                uVar5 = *(ushort *)(*(int *)(iVar35 + 0x14) + (local_30 & 0xffff) * 8);
                piVar26 = (int *)(*(int *)(*(int *)(iVar35 + 0x14) + (local_30 & 0xffff) * 8 + 4) +
                                 4);
                for (uVar33 = 0; uVar33 < uVar5; uVar33 = uVar33 + 1) {
                  if (((param_4 == 0xffff) || (*(ushort *)(piVar26 + -1) <= param_4)) &&
                     (uVar30 = *(uint *)(param_3 + 0xc),
                     *(ushort *)(piVar26 + -1) + uVar30 <= *(uint *)(param_3 + 4))) {
                    uVar21 = 1;
                    while( true ) {
                      local_98 = (uint)*(ushort *)(piVar26 + -1);
                      if (local_98 <= uVar21) {
                        uVar15 = *(undefined2 *)((int)piVar26 + -2);
                        iVar35 = piVar26[1];
                        goto LAB_41546328;
                      }
                      while( true ) {
                        uVar30 = uVar30 + 1 & 0xffff;
                        uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar30 * 0x14,uVar6);
                        if (uVar7 == 0) break;
                        if (uVar7 != 0xffff) goto LAB_41545ab2;
                        if ((*(ushort *)(piVar26 + -1) + uVar30) - uVar21 == *(int *)(param_3 + 4))
                        goto LAB_41546332;
                      }
                      if (*(uint *)(*(int *)(param_3 + 0x14) + uVar30 * 0x14) !=
                          (uint)*(ushort *)(*piVar26 + (uVar21 + 0x7fffffff) * 2)) break;
                      uVar21 = uVar21 + 1 & 0xffff;
                    }
                  }
LAB_41546332:
                  piVar26 = piVar26 + 3;
                }
LAB_41546280:
                uVar7 = 0xffff;
              }
            }
          }
          else {
LAB_41545aa8:
            uVar20 = 0x157f;
LAB_41545aac:
            uVar7 = FUN_41549306(uVar20);
LAB_41545ab0:
          }
          goto LAB_41545ab2;
        case 8:
          cVar1 = *(char *)(iVar25 + iVar24);
          if (cVar1 == '\x02') {
            uVar20 = *(undefined4 *)(*param_1 + 0x24);
            local_2c[0] = FUN_4154042e(uVar20,*(int *)(param_3 + 0xc) * 0x14 +
                                              *(int *)(param_3 + 0x14),uVar6,&local_30);
            uVar7 = local_2c[0];
            if (local_2c[0] == 0) {
              local_2c[0] = FUN_41549d8e(iVar35 + 4,
                                         *(undefined2 *)
                                          (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14
                                          ),&local_34);
              uVar7 = local_2c[0];
              if (local_2c[0] == 0) {
                if (*(short *)(iVar35 + 0x20) == 0) break;
                puVar34 = (ushort *)FUN_415492c2((uint)*(ushort *)(iVar35 + 0x10) << 1,local_2c);
                uVar7 = local_2c[0];
                if (local_2c[0] != 0) goto LAB_41545ab2;
                puVar9 = (ushort *)FUN_415492c2((uint)*(ushort *)(iVar35 + 0x20) << 1,local_2c);
                if (local_2c[0] == 0) {
                  psVar10 = (short *)FUN_415492c2((uint)*(ushort *)(iVar35 + 0x30) << 1,local_2c);
                  if (local_2c[0] == 0) {
                    local_2c[0] = FUN_4154a08a(iVar35 + 0x24,
                                               *(undefined2 *)
                                                (*(int *)(param_3 + 0x14) +
                                                *(int *)(param_3 + 0xc) * 0x14),puVar9);
                    if ((local_2c[0] != 0) && (local_2c[0] != 0xffff)) {
                      if (psVar10 != (short *)0x0) goto LAB_41546af0;
                      goto LAB_41546af6;
                    }
                    puVar22 = (ushort *)(*(int *)(iVar35 + 0x44) + (uint)*puVar9 * 8);
                    if (puVar22 == (ushort *)0x0) {
                      local_2c[0] = FUN_41549306(0x1570);
                    }
                    else {
                      local_88 = 0;
                      local_70 = 1;
                      local_98 = 0;
                      for (uVar5 = 0; uVar5 < *puVar22; uVar5 = uVar5 + 1) {
                        iVar24 = *(int *)(puVar22 + 2) + (uint)uVar5 * 0x18;
                        uVar7 = (uint)*(ushort *)(iVar24 + 0x12);
                        if ((param_4 == 0xffff) || (uVar7 <= param_4)) {
                          uVar21 = (uint)*(ushort *)(iVar24 + 0x10);
                          uVar30 = *(uint *)(param_3 + 0xc);
                          if ((uVar21 <= uVar30) &&
                             (uVar8 = (uint)*(ushort *)(iVar24 + 0x14),
                             uVar7 + uVar8 + uVar30 <= *(uint *)(param_3 + 4))) {
                            iVar25 = *(int *)(iVar24 + 4);
                            iVar11 = *(int *)(iVar24 + 8);
                            uVar12 = *(undefined4 *)(iVar24 + 0xc);
                            uVar15 = *(undefined2 *)(iVar24 + 0x16);
                            if (uVar21 == 0) {
LAB_41546972:
                              uVar21 = *(uint *)(param_3 + 0xc);
                              uVar30 = 1;
                              while( true ) {
                                uVar21 = uVar21 + 1 & 0xffff;
                                uVar28 = uVar30 & 0xffff;
                                if (uVar7 <= uVar28) break;
                                while( true ) {
                                  local_2c[0] = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) +
                                                                    uVar21 * 0x14,uVar6,&local_30);
                                  if (local_2c[0] == 0) break;
                                  if (local_2c[0] != 0xffff) goto LAB_41546946;
                                  if (((uVar21 + uVar7) - uVar30) + uVar8 == *(int *)(param_3 + 4))
                                  goto LAB_41546ab8;
                                  uVar21 = uVar21 + 1 & 0xffff;
                                }
                                if (local_70 <= uVar28) {
                                  local_2c[0] = FUN_4154a08a(iVar35 + 0x24,
                                                             *(undefined2 *)
                                                              (*(int *)(param_3 + 0x14) +
                                                              uVar21 * 0x14),puVar9 + uVar30);
                                  local_70 = uVar28;
                                  if ((local_2c[0] != 0) && (local_2c[0] != 0xffff))
                                  goto LAB_41546946;
                                }
                                if (puVar9[uVar30] != *(ushort *)(iVar25 + -2 + uVar30 * 2))
                                goto LAB_41546ab8;
                                uVar30 = uVar30 + 1;
                              }
                              uVar30 = 0;
                              psVar32 = psVar10;
                              while( true ) {
                                uVar28 = uVar30 & 0xffff;
                                if (uVar8 <= uVar28) {
                                  local_2c[0] = FUN_41546cd6(param_1,uVar7,uVar15,uVar12,param_3,
                                                             param_5);
                                  goto LAB_41546946;
                                }
                                while( true ) {
                                  local_2c[0] = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) +
                                                                    uVar21 * 0x14,uVar6,&local_30);
                                  if (local_2c[0] == 0) break;
                                  if (local_2c[0] != 0xffff) goto LAB_41546946;
                                  if ((uVar21 + uVar8) - uVar30 == *(int *)(param_3 + 4))
                                  goto LAB_41546ab8;
                                  uVar21 = uVar21 + 1 & 0xffff;
                                }
                                if (local_88 <= uVar28) {
                                  local_2c[0] = FUN_4154a08a(iVar35 + 0x34,
                                                             *(undefined2 *)
                                                              (*(int *)(param_3 + 0x14) +
                                                              uVar21 * 0x14),psVar32);
                                  local_88 = uVar28;
                                  if ((local_2c[0] != 0) && (local_2c[0] != 0xffff))
                                  goto LAB_41546946;
                                }
                                iVar24 = uVar30 * 2;
                                uVar30 = uVar30 + 1;
                                if (*psVar32 != *(short *)(iVar11 + iVar24)) break;
                                uVar21 = uVar21 + 1 & 0xffff;
                                psVar32 = psVar32 + 1;
                              }
                            }
                            else {
                              local_5c = (ushort *)
                                         (*(int *)(*(int *)(puVar22 + 2) + (uint)uVar5 * 0x18) + -2)
                              ;
                              uVar28 = uVar21;
                              puVar31 = puVar34;
                              do {
                                uVar30 = uVar30 - 1;
                                uVar23 = uVar21 - uVar28 & 0xffff;
                                if (uVar28 == 0) goto LAB_41546972;
                                while( true ) {
                                  uVar30 = uVar30 & 0xffff;
                                  local_2c[0] = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) +
                                                                    uVar30 * 0x14,uVar6,&local_30);
                                  if (local_2c[0] == 0) break;
                                  if (local_2c[0] != 0xffff) goto LAB_41546946;
                                  uVar30 = uVar30 + 1;
                                  if (uVar30 == uVar28) goto LAB_41546ab8;
                                }
                                if (local_98 <= uVar23) {
                                  local_2c[0] = FUN_4154a08a(iVar35 + 0x14,
                                                             *(undefined2 *)
                                                              (*(int *)(param_3 + 0x14) +
                                                              uVar30 * 0x14),puVar31);
                                  local_98 = uVar23;
                                  if ((local_2c[0] != 0) && (local_2c[0] != 0xffff))
                                  goto LAB_41546946;
                                }
                                uVar28 = uVar28 - 1;
                                local_5c = local_5c + 1;
                                uVar33 = *puVar31;
                                puVar31 = puVar31 + 1;
                              } while (*local_5c == uVar33);
                            }
                          }
                        }
LAB_41546ab8:
                      }
                      local_2c[0] = 0xffff;
                    }
LAB_41546946:
                    if (psVar10 != (short *)0x0) {
LAB_41546af0:
                      FUN_415492fe(psVar10);
                      goto LAB_41546af6;
                    }
                  }
                  else {
LAB_41546af6:
                    if (puVar9 == (ushort *)0x0) goto LAB_41546b00;
                  }
                  FUN_415492fe(puVar9);
                }
LAB_41546b00:
                if (puVar34 != (ushort *)0x0) goto LAB_415463da;
                goto LAB_415464d2;
              }
            }
          }
          else if (cVar1 == '\x03') {
            uVar20 = *(undefined4 *)(*param_1 + 0x24);
            uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                 uVar6,local_2c);
            if (uVar7 == 0) {
              local_98 = (uint)*(ushort *)(iVar35 + 0xc);
              uVar30 = (uint)*(ushort *)(iVar35 + 4);
              if ((((param_4 == 0xffff) || (local_98 <= param_4)) &&
                  (uVar7 = *(uint *)(param_3 + 0xc), uVar30 <= uVar7)) &&
                 (uVar21 = (uint)*(ushort *)(iVar35 + 0x14),
                 local_98 + uVar21 + uVar7 <= *(uint *)(param_3 + 4))) {
                if (uVar30 != 0) {
                  uVar8 = uVar7 - 1 & 0xffff;
                  iVar24 = *(int *)(iVar35 + 8);
                  do {
                    while( true ) {
                      uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar8 * 0x14,uVar6,
                                           local_2c);
                      if (uVar7 == 0) break;
                      if (uVar7 != 0xffff) {
                        return uVar7;
                      }
                      if (uVar8 + 1 == uVar30) goto switchD_4154597c_default;
                      uVar8 = uVar8 - 1 & 0xffff;
                    }
                    uVar30 = uVar30 - 1;
                    uVar7 = FUN_41549d8e(iVar24,*(undefined2 *)
                                                 (*(int *)(param_3 + 0x14) + uVar8 * 0x14),&local_30
                                        );
                    if (uVar7 != 0) goto LAB_41545ab2;
                    uVar8 = uVar8 - 1 & 0xffff;
                    iVar24 = iVar24 + 0xc;
                  } while (uVar30 != 0);
                }
                iVar24 = *(int *)(iVar35 + 0x10);
                uVar30 = 0;
                uVar5 = *(ushort *)(param_3 + 0xc);
                while (uVar8 = (uint)uVar5, (uVar30 & 0xffff) < local_98) {
                  while( true ) {
                    if ((uVar8 <= *(uint *)(param_3 + 0xc)) ||
                       (uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar8 * 0x14,uVar6,
                                             local_2c), uVar7 == 0)) break;
                    if (uVar7 != 0xffff) {
                      return uVar7;
                    }
                    if (((uVar8 + local_98) - uVar30) + uVar21 == *(int *)(param_3 + 4))
                    goto switchD_4154597c_default;
                    uVar8 = uVar8 + 1 & 0xffff;
                  }
                  uVar7 = FUN_41549d8e(uVar30 * 0xc + iVar24,
                                       *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar8 * 0x14),
                                       &local_30);
                  uVar30 = uVar30 + 1;
                  if (uVar7 != 0) goto LAB_41545ab2;
                  uVar5 = (short)uVar8 + 1;
                }
                iVar24 = *(int *)(iVar35 + 0x18);
                uVar30 = 0;
                while ((uVar30 & 0xffff) < uVar21) {
                  while( true ) {
                    uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar8 * 0x14,uVar6,
                                         local_2c);
                    if (uVar7 == 0) break;
                    if (uVar7 != 0xffff) {
                      return uVar7;
                    }
                    if ((uVar8 + uVar21) - uVar30 == *(int *)(param_3 + 4))
                    goto switchD_4154597c_default;
                    uVar8 = uVar8 + 1 & 0xffff;
                  }
                  uVar7 = FUN_41549d8e(uVar30 * 0xc + iVar24,
                                       *(undefined2 *)(*(int *)(param_3 + 0x14) + uVar8 * 0x14),
                                       &local_30);
                  uVar30 = uVar30 + 1;
                  if (uVar7 != 0) goto LAB_41545ab2;
                  uVar8 = uVar8 + 1 & 0xffff;
                }
                uVar15 = *(undefined2 *)(iVar35 + 0x1c);
                iVar35 = *(int *)(iVar35 + 0x20);
                goto LAB_41546328;
              }
              break;
            }
          }
          else {
            if (cVar1 != '\x01') goto LAB_41545aa8;
            uVar20 = *(undefined4 *)(*param_1 + 0x24);
            uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0xc) * 0x14 + *(int *)(param_3 + 0x14),
                                 uVar6,local_2c);
            if (uVar7 == 0) {
              uVar7 = FUN_41549d8e(iVar35 + 4,
                                   *(undefined2 *)
                                    (*(int *)(param_3 + 0x14) + *(int *)(param_3 + 0xc) * 0x14),
                                   &local_30);
              if (uVar7 == 0) {
                piVar27 = *(int **)(*(int *)(iVar35 + 0x14) + (local_30 & 0xffff) * 8 + 4);
                piVar26 = piVar27 + (uint)*(ushort *)
                                           (*(int *)(iVar35 + 0x14) + (local_30 & 0xffff) * 8) * 6;
                for (; piVar26 != piVar27; piVar27 = piVar27 + 6) {
                  local_98 = (uint)*(ushort *)((int)piVar27 + 0x12);
                  if ((param_4 == 0xffff) || (local_98 <= param_4)) {
                    uVar30 = (uint)*(ushort *)(piVar27 + 4);
                    uVar7 = *(uint *)(param_3 + 0xc);
                    if ((uVar30 <= uVar7) &&
                       (uVar21 = (uint)*(ushort *)(piVar27 + 5),
                       local_98 + uVar21 + uVar7 <= *(uint *)(param_3 + 4))) {
                      iVar24 = piVar27[1];
                      iVar25 = piVar27[2];
                      iVar35 = piVar27[3];
                      uVar15 = *(undefined2 *)((int)piVar27 + 0x16);
                      if (uVar30 != 0) {
                        puVar34 = (ushort *)(*piVar27 + -2);
                        uVar8 = uVar7 - 1 & 0xffff;
                        do {
                          while( true ) {
                            uVar7 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar8 * 0x14,
                                                 uVar6);
                            if (uVar7 == 0) break;
                            if (uVar7 != 0xffff) goto LAB_41545ab2;
                            if (uVar8 + 1 == uVar30) goto LAB_4154679c;
                            uVar8 = uVar8 - 1 & 0xffff;
                          }
                          uVar30 = uVar30 - 1;
                          puVar34 = puVar34 + 1;
                          if (*(uint *)(*(int *)(param_3 + 0x14) + uVar8 * 0x14) != (uint)*puVar34)
                          goto LAB_4154679c;
                          uVar8 = uVar8 - 1 & 0xffff;
                        } while (uVar30 != 0);
                      }
                      uVar7 = *(uint *)(param_3 + 0xc);
                      uVar30 = 1;
                      do {
                        uVar7 = uVar7 + 1 & 0xffff;
                        if (local_98 <= (uVar30 & 0xffff)) {
                          uVar30 = 0;
                          goto LAB_4154672e;
                        }
                        while( true ) {
                          uVar8 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar7 * 0x14,uVar6,
                                               local_2c);
                          if (uVar8 == 0) break;
                          if (uVar8 != 0xffff) {
                            return uVar8;
                          }
                          if (((uVar7 + local_98) - uVar30) + uVar21 == *(int *)(param_3 + 4))
                          goto LAB_4154679c;
                          uVar7 = uVar7 + 1 & 0xffff;
                        }
                        iVar11 = uVar30 * 2;
                        uVar30 = uVar30 + 1;
                      } while (*(uint *)(*(int *)(param_3 + 0x14) + uVar7 * 0x14) ==
                               (uint)*(ushort *)(iVar24 + -2 + iVar11));
                    }
                  }
LAB_4154679c:
                }
                goto LAB_41546280;
              }
              goto LAB_41545ab0;
            }
          }
          goto LAB_41545ab2;
        }
        goto switchD_4154597c_default;
      }
    }
    uVar6 = 0xffff;
  }
  else {
    uVar6 = FUN_41549306(0xffff);
  }
  return uVar6;
LAB_4154672e:
  if (uVar21 <= (uVar30 & 0xffff)) goto LAB_41546328;
  while( true ) {
    uVar8 = FUN_4154042e(uVar20,*(int *)(param_3 + 0x14) + uVar7 * 0x14,uVar6,local_2c);
    if (uVar8 == 0) break;
    if (uVar8 != 0xffff) {
      return uVar8;
    }
    if ((uVar7 + uVar21) - uVar30 == *(int *)(param_3 + 4)) goto LAB_4154679c;
    uVar7 = uVar7 + 1 & 0xffff;
  }
  iVar24 = uVar30 * 2;
  uVar30 = uVar30 + 1;
  if (*(uint *)(*(int *)(param_3 + 0x14) + uVar7 * 0x14) != (uint)*(ushort *)(iVar25 + iVar24))
  goto LAB_4154679c;
  uVar7 = uVar7 + 1 & 0xffff;
  goto LAB_4154672e;
LAB_41545e7e:
  uVar30 = uVar30 + 1 & 0xffff;
  goto LAB_41545e46;
  while( true ) {
    sVar14 = sVar14 + -1;
    local_94 = local_94 + iVar25 + iVar24 + 1;
    if (sVar14 == 0) break;
LAB_41545b56:
    if (*local_94 == sVar3) {
      if (sVar4 != 0) {
        FUN_41544ca0(param_1 + 1,local_94 + 1,sVar4,iVar19 * 0x18 + *(int *)(param_3 + 0x20));
      }
      if (sVar13 != 0) {
        iVar25 = *(int *)(param_3 + 0xc) * 0x18 + *(int *)(param_3 + 0x20);
        psVar10 = local_94 + 1 + iVar24;
LAB_41545b98:
        FUN_41544ca0(param_1 + 1,psVar10,sVar13,iVar25);
      }
      goto LAB_41545b0e;
    }
  }
LAB_41545b06:
  uVar7 = 0xffff;
  *(int *)(param_3 + 0xc) = iVar19;
LAB_41545b0e:
  if (*(short *)(iVar35 + 0x12) != 0) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  }
LAB_41545ab2:
  if (uVar7 != 0xffff) {
    return uVar7;
  }
switchD_4154597c_default:
  uVar17 = uVar17 + 1;
  goto LAB_41545954;
}
