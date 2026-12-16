// 功能：内部函数：中止执行流程或报告断言失败；调用 block、av_pix_fmt_desc_get、av_log、abort、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0022de46，根据条件分支处理。
// 名称：FUN_0022ddec
// 地址：0x22ddec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0022e82a) */

undefined4 FUN_0022ddec(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  ushort *puVar13;
  uint *puVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  uint *puVar19;
  uint *puVar18;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  undefined1 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  uint *puVar30;
  float *pfVar31;
  undefined2 *puVar32;
  int iVar33;
  int iVar34;
  uint *puVar35;
  int *piVar36;
  bool bVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  char cVar43;
  uint in_fpscr;
  float fVar44;
  int *local_8524;
  uint *local_8520;
  float *local_8518;
  int local_8514;
  float *local_8510;
  int *local_850c;
  uint local_8508;
  byte *local_84fc;
  uint *local_84f8;
  uint local_84f4;
  uint local_84d8;
  uint local_84d4;
  int local_84d0;
  int *local_84c8;
  int local_84c0;
  int local_84a0;
  int local_848c;
  int local_8480;
  int local_847c;
  undefined4 local_846c;
  undefined4 local_8468;
  undefined4 local_8464;
  uint local_8460 [4096];
  undefined1 auStack_4460 [268];
  uint local_4354 [4289];
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [17];
  undefined1 uStack_2b;
  undefined1 auStack_2a [6];

  iVar7 = av_pix_fmt_desc_get(*(undefined4 *)(*(int *)(param_1 + 4) + 0x8c));
  bVar1 = *(byte *)(iVar7 + 7);
  if ((bVar1 & 0x10) == 0) {
    uVar20 = (uint)*(byte *)(iVar7 + 4);
  }
  else {
    uVar20 = 1;
  }
  uVar39 = *(uint *)(param_1 + 0x5c);
  if (0 < (int)uVar39) {
    local_848c = 0;
    local_84c8 = param_2;
LAB_0022de46:
    do {
      iVar7 = local_84c8[3];
      piVar21 = (int *)(local_848c * 0xe8 + *param_2);
      if (0 < iVar7) {
        local_8480 = 0;
        do {
          pbVar28 = (byte *)(*piVar21 + local_8480 * 0x14);
          uVar39 = (uint)*(byte *)(*piVar21 + local_8480 * 0x14);
          if (uVar39 != 0) {
            local_847c = 0;
            do {
              iVar7 = *(int *)(pbVar28 + 0x10) + local_847c * 0x18;
              if (((*(short *)(*(int *)(pbVar28 + 0x10) + local_847c * 0x18) !=
                    *(short *)(iVar7 + 2)) && (*(short *)(iVar7 + 4) != *(short *)(iVar7 + 6))) &&
                 (uVar2 = *(ushort *)(pbVar28 + 10), uVar3 = *(ushort *)(pbVar28 + 0xc),
                 (uint)uVar3 * (uint)uVar2 != 0)) {
                iVar22 = (uint)(0 < local_8480) + local_847c;
                local_84a0 = 0;
                do {
                  puVar13 = (ushort *)(*(int *)(iVar7 + 0x14) + local_84a0 * 0x18);
                  iVar40 = (uint)*(ushort *)(*(int *)(iVar7 + 0x14) + local_84a0 * 0x18) *
                           (uint)puVar13[1];
                  if (iVar40 != 0) {
                    local_84c0 = 0;
                    do {
                      iVar33 = *(int *)(puVar13 + 6) + local_84c0 * 0x2658;
                      bVar4 = *(byte *)((int)local_84c8 + 0x16);
                      iVar34 = (uint)*(ushort *)(iVar33 + 0x2652) -
                               (uint)*(ushort *)(iVar33 + 0x2650);
                      local_84d4 = (uint)*(byte *)(*(int *)(puVar13 + 6) + local_84c0 * 0x2658);
                      bVar15 = *(byte *)(iVar33 + 2);
                      iVar23 = (uint)*(ushort *)(iVar33 + 0x2656) -
                               (uint)*(ushort *)(iVar33 + 0x2654);
                      if (0x40 < iVar34) {
                        av_log(0,0,"Assertion %s failed at %s:%d\n","width <= 64",
                               "libavcodec/jpeg2000dec.c",0x426);
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      if (0x40 < iVar23) {
                        av_log(0,0,"Assertion %s failed at %s:%d\n","height <= 64",
                               "libavcodec/jpeg2000dec.c",0x427);
                    /* WARNING: Subroutine does not return */
                        abort();
                      }
                      if (iVar23 < 1) {
                        uVar39 = (uint)*(ushort *)(iVar33 + 4);
                        if (uVar39 != 0) {
                          if (-1 < iVar23 + 1) goto LAB_0022df76;
                          goto LAB_0022df9a;
                        }
                      }
                      else {
                        puVar35 = local_8460;
                        do {
                          puVar14 = puVar35 + 0x40;
                          memset(puVar35,0,iVar34 * 4);
                          puVar35 = puVar14;
                        } while (local_8460 + iVar23 * 0x40 != puVar14);
                        if (*(short *)(iVar33 + 4) == 0) {
LAB_0022e8f0:
                          uVar26 = (uint)*(ushort *)(iVar33 + 0x2654);
                          uVar39 = (uint)*(ushort *)(iVar33 + 0x2650);
                          iVar40 = *(ushort *)(iVar33 + 0x2652) - uVar39;
                          iVar23 = *(ushort *)(iVar33 + 0x2656) - uVar26;
                          uVar41 = (uint)*puVar13;
                          uVar42 = (uint)puVar13[1];
                          if (*(char *)((int)local_84c8 + 0x12) == '\0') goto LAB_0022e3a2;
LAB_0022e926:
                          puVar35 = local_8460;
                          if (0 < iVar23) {
                            iVar34 = piVar21[0x35];
                            iVar33 = (uint)*(ushort *)((int)piVar21 + 0xda) -
                                     (uint)*(ushort *)(piVar21 + 0x36);
                            if (0 < iVar40) {
                              iVar25 = uVar26 * iVar33 + uVar39;
                              puVar14 = puVar35 + iVar40;
                              puVar30 = puVar35 + iVar23 * 0x40;
                              do {
                                piVar36 = (int *)(iVar34 + iVar25 * 4);
                                puVar18 = puVar35;
                                do {
                                  puVar19 = puVar18 + 1;
                                  *piVar36 = (int)(*(int *)(iVar7 + 0xc) * *puVar18 + 0x4000) >> 0xf
                                  ;
                                  piVar36 = piVar36 + 1;
                                  puVar18 = puVar19;
                                } while (puVar14 != puVar19);
                                puVar35 = puVar35 + 0x40;
                                iVar25 = iVar25 + iVar33;
                                puVar14 = puVar14 + 0x40;
                              } while (puVar30 != puVar35);
                            }
                          }
                        }
                        else {
LAB_0022df76:
                          iVar40 = 0;
                          puVar24 = auStack_4460;
                          do {
                            iVar40 = iVar40 + 1;
                            pvVar8 = memset(puVar24,0,(iVar34 + 2) * 4);
                            puVar24 = (undefined1 *)((int)pvVar8 + 0x108);
                          } while (iVar40 <= iVar23 + 1);
                          uVar39 = (uint)*(ushort *)(iVar33 + 4);
LAB_0022df9a:
                          iVar40 = iVar33 + 10;
                          *(undefined1 *)(uVar39 + iVar33 + 10) = 0xff;
                          *(undefined1 *)(uVar39 + iVar33 + 0xb) = 0xff;
                          FUN_002929e0(auStack_50,iVar40);
                          if (local_84d4 == 0) goto LAB_0022e8f0;
                          local_84d8 = bVar15 - 1;
                          local_84d0 = 0;
                          iVar25 = 2;
                          do {
                            local_84f4 = local_84d4 - 1;
                            local_84f8 = local_8460;
                            if (iVar25 == 2) {
                              bVar15 = *(byte *)((int)local_84c8 + 0x16);
                              uVar39 = 3 << (local_84d8 & 0xff);
                              if ((0 < iVar23) && (0 < iVar34)) {
                                iVar25 = 0;
                                iVar38 = 3;
                                local_8518 = (float *)0x1;
LAB_0022e028:
                                iVar16 = iVar38 + 1;
                                local_8520 = (uint *)0x0;
                                do {
                                  pfVar31 = local_8518;
                                  iVar17 = iVar25;
                                  if (iVar38 < iVar23) {
                                    iVar29 = (int)local_8520 + 1;
                                    uVar26 = local_84f8[(int)local_8518 * 0x42 + iVar29 + 0x1000];
                                    if (((uVar26 & 0x30ff) == 0) &&
                                       ((local_84f8[(iVar38 + -1) * 0x42 + iVar29 + 0x1000] & 0x30ff
                                        ) == 0)) {
                                      if ((local_84f8[iVar38 * 0x42 + iVar29 + 0x1000] & 0x30ff) ==
                                          0) {
                                        if ((local_84f8[iVar16 * 0x42 + iVar29 + 0x1000] & 0x30ff)
                                            == 0) {
                                          iVar17 = FUN_00292a3c(auStack_50,auStack_2a);
                                          if (iVar17 != 0) {
                                            iVar17 = FUN_00292a3c(auStack_50,&uStack_2b);
                                            uVar26 = FUN_00292a3c(auStack_50,&uStack_2b);
                                            uVar26 = uVar26 | iVar17 << 1;
                                            iVar17 = uVar26 + iVar25;
                                            if ((int)uVar26 < 4 && iVar17 < iVar23) {
                                              pfVar31 = (float *)(iVar17 + 1);
                                              bVar37 = (int)pfVar31 <= iVar38;
                                              goto LAB_0022e12e;
                                            }
                                          }
                                          goto joined_r0x0022e08a;
                                        }
                                        goto LAB_0022e0b4;
                                      }
                                    }
                                    else {
LAB_0022e0b4:
                                      if (iVar23 <= iVar25) goto joined_r0x0022e08a;
                                    }
                                    bVar37 = true;
LAB_0022e0e4:
                                    while( true ) {
                                      iVar29 = (int)pfVar31;
                                      if ((uVar26 & 0x3000) == 0) {
                                        if ((bVar4 & 8) != 0 && iVar38 == iVar17) {
                                          uVar26 = uVar26 & 0xffffff37;
                                        }
                                        iVar9 = FUN_00292a3c(auStack_50,
                                                             auStack_3c +
                                                             (byte)(&DAT_00ac4004)
                                                                   [iVar22 + (uVar26 & 0xff) * 4]);
                                        if (iVar9 != 0) {
LAB_0022e12e:
                                          uVar26 = (local_84f8
                                                    [(int)pfVar31 * 0x42 + (int)local_8520 + 0x1001]
                                                   & 0xfff) >> 8;
                                          iVar29 = (local_84f8
                                                    [(int)pfVar31 * 0x42 + (int)local_8520 + 0x1001]
                                                   & 0xf) * 0x10;
                                          bVar5 = (&DAT_00ac4504)[uVar26 + iVar29];
                                          uVar26 = FUN_00292a3c(auStack_50,
                                                                auStack_3c +
                                                                (byte)(&DAT_00ac4404)
                                                                      [uVar26 + iVar29]);
                                          if (bVar5 == uVar26) {
                                            uVar26 = uVar39;
                                          }
                                          else {
                                            uVar26 = -uVar39;
                                          }
                                          local_84f8[(int)local_8520 + iVar17 * 0x40] = uVar26;
                                          FUN_0022ce34(local_84f8,local_8520,iVar17,uVar26 >> 0x1f);
                                          iVar29 = (int)pfVar31;
                                        }
                                        uVar26 = local_84f8
                                                 [iVar29 * 0x42 + (int)local_8520 + 0x1001];
                                      }
                                      if (iVar23 <= iVar29) {
                                        bVar37 = false;
                                      }
                                      local_84f8[iVar29 * 0x42 + (int)local_8520 + 1 + 0x1000] =
                                           uVar26 & 0xffffefff;
                                      if (!bVar37) break;
                                      bVar37 = iVar29 + 1 <= iVar38;
                                      uVar26 = local_84f8
                                               [iVar29 * 0x42 + (int)local_8520 + 1 + 0x1042];
                                      pfVar31 = (float *)(iVar29 + 1);
                                      iVar17 = iVar29;
                                    }
                                  }
                                  else if (iVar25 < iVar23) {
                                    bVar37 = (int)local_8518 <= iVar38;
                                    uVar26 = local_84f8
                                             [(int)local_8518 * 0x42 + (int)local_8520 + 0x1001];
                                    goto LAB_0022e0e4;
                                  }
joined_r0x0022e08a:
                                  if (iVar34 <= (int)local_8520 + 1) goto LAB_0022e1d2;
                                  local_8520 = (uint *)((int)local_8520 + 1);
                                } while( true );
                              }
LAB_0022e1ea:
                              if ((bVar15 & 0x20) != 0) {
                                iVar25 = FUN_00292a3c(auStack_50,&uStack_2b);
                                iVar38 = FUN_00292a3c(auStack_50,&uStack_2b);
                                iVar16 = FUN_00292a3c(auStack_50,&uStack_2b);
                                iVar17 = FUN_00292a3c(auStack_50,&uStack_2b);
                                if (((iVar25 * 2 + iVar38) * 2 + iVar16) * 2 + iVar17 != 10) {
                                  av_log(*(undefined4 *)(param_1 + 4),0x10,
                                         "Segmentation symbol value incorrect\n");
                                }
                              }
                              local_84d0 = local_84d0 + 1;
                              bVar15 = bVar4 & 1;
                              if (local_84d0 < 4) {
                                bVar15 = 0;
                              }
                              if (bVar15 != 0) {
                                FUN_002929e0(auStack_50,iVar40);
                              }
                              local_84d8 = local_84d8 - 1;
                              local_84d4 = local_84d4 - 2;
                              if (local_84f4 == 0) goto LAB_0022e8f0;
                              uVar39 = 3 << (local_84d8 & 0xff);
                              if ((0 < iVar23) && (0 < iVar34)) {
                                iVar25 = 0;
                                do {
                                  iVar16 = iVar25 + 4;
                                  iVar38 = 0;
                                  puVar35 = local_84f8;
                                  do {
                                    iVar29 = iVar38 + 1;
                                    puVar30 = puVar35 + iVar25 * 2 + 0x1043;
                                    iVar17 = iVar25;
                                    puVar14 = puVar35;
                                    do {
                                      uVar26 = *puVar30;
                                      iVar9 = iVar17 + 1;
                                      uVar41 = uVar26 & 0xff;
                                      if ((uVar41 != 0) && ((uVar26 & 0x3000) == 0)) {
                                        if ((bVar4 & 8) != 0 && iVar25 + 3 == iVar17) {
                                          uVar41 = uVar26 & 0x37;
                                        }
                                        iVar10 = FUN_00292a3c(auStack_50,
                                                              auStack_3c +
                                                              (byte)(&DAT_00ac4004)
                                                                    [iVar22 + uVar41 * 4]);
                                        if (iVar10 != 0) {
                                          uVar26 = (*puVar30 & 0xfff) >> 8;
                                          iVar10 = (*puVar30 & 0xf) * 0x10;
                                          if (bVar15 == 0) {
                                            bVar5 = (&DAT_00ac4504)[uVar26 + iVar10];
                                            uVar26 = FUN_00292a3c(auStack_50,
                                                                  auStack_3c +
                                                                  (byte)(&DAT_00ac4404)
                                                                        [uVar26 + iVar10]);
                                            if (bVar5 != uVar26) goto LAB_0022e898;
LAB_0022e30a:
                                            uVar26 = uVar39;
                                          }
                                          else {
                                            iVar10 = FUN_00292a3c(auStack_50,
                                                                  auStack_3c +
                                                                  (byte)(&DAT_00ac4404)
                                                                        [uVar26 + iVar10]);
                                            if (iVar10 == 0) goto LAB_0022e30a;
LAB_0022e898:
                                            uVar26 = -uVar39;
                                          }
                                          local_8518 = (float *)local_8460;
                                          *puVar14 = uVar26;
                                          FUN_0022ce34(local_8518,iVar38,iVar17,uVar26 >> 0x1f);
                                        }
                                        *puVar30 = *puVar30 | 0x1000;
                                      }
                                      if (iVar23 <= iVar9) break;
                                      puVar30 = puVar30 + 0x42;
                                      puVar14 = puVar14 + 0x40;
                                      iVar17 = iVar9;
                                    } while (iVar9 != iVar16);
                                    puVar35 = puVar35 + 1;
                                    iVar38 = iVar29;
                                  } while (iVar29 < iVar34);
                                  local_84f8 = local_84f8 + 0x100;
                                  iVar25 = iVar16;
                                } while (iVar16 < iVar23);
                              }
                              iVar25 = 1;
                            }
                            else {
                              uVar26 = 1 << (local_84d8 & 0xff);
                              uVar39 = -uVar26;
                              if ((0 < iVar23) && (0 < iVar34)) {
                                iVar25 = 2;
                                local_8518 = (float *)local_4354;
                                local_8520 = local_8460 + iVar34;
                                do {
                                  puVar35 = local_8520 + -iVar34;
                                  pfVar31 = local_8518;
                                  do {
                                    while( true ) {
                                      uVar41 = (uint)*pfVar31;
                                      if ((uVar41 & 0x3000) == 0x2000) {
                                        cVar43 = '\x01';
                                        iVar38 = FUN_00292a3c(auStack_50,
                                                              auStack_3c +
                                                              (byte)(&DAT_0045aa48)
                                                                    [(uint)((uVar41 & 0xff) != 0) +
                                                                     ((uVar41 & 0x7fff) >> 0xe) * 2]
                                                             );
                                        uVar41 = uVar26;
                                        uVar42 = uVar39;
                                        if (iVar38 != 0) {
                                          uVar41 = uVar39;
                                          uVar42 = uVar26;
                                        }
                                        uVar41 = uVar41 & (int)*puVar35 >> 0x20;
                                        if (cVar43 == '\0') {
                                          uVar41 = uVar42;
                                        }
                                        *puVar35 = uVar41 + *puVar35;
                                        *pfVar31 = (float)((uint)*pfVar31 | 0x4000);
                                      }
                                      if (iVar25 + -1 < iVar23) break;
LAB_0022e6b2:
                                      puVar35 = puVar35 + 1;
                                      pfVar31 = pfVar31 + 1;
                                      if (local_8520 == puVar35) goto LAB_0022e844;
                                    }
                                    uVar41 = (uint)pfVar31[0x42];
                                    if ((uVar41 & 0x3000) == 0x2000) {
                                      cVar43 = '\x01';
                                      iVar38 = FUN_00292a3c(auStack_50,
                                                            auStack_3c +
                                                            (byte)(&DAT_0045aa48)
                                                                  [(uint)((uVar41 & 0xff) != 0) +
                                                                   ((uVar41 & 0x7fff) >> 0xe) * 2]);
                                      uVar41 = uVar26;
                                      uVar42 = uVar39;
                                      if (iVar38 != 0) {
                                        uVar41 = uVar39;
                                        uVar42 = uVar26;
                                      }
                                      uVar41 = uVar41 & (int)puVar35[0x40] >> 0x20;
                                      if (cVar43 == '\0') {
                                        uVar41 = uVar42;
                                      }
                                      puVar35[0x40] = uVar41 + puVar35[0x40];
                                      pfVar31[0x42] = (float)((uint)pfVar31[0x42] | 0x4000);
                                    }
                                    if (iVar23 <= iVar25) goto LAB_0022e6b2;
                                    uVar41 = (uint)pfVar31[0x84];
                                    if ((uVar41 & 0x3000) == 0x2000) {
                                      cVar43 = '\x01';
                                      iVar38 = FUN_00292a3c(auStack_50,
                                                            auStack_3c +
                                                            (byte)(&DAT_0045aa48)
                                                                  [(uint)((uVar41 & 0xff) != 0) +
                                                                   ((uVar41 & 0x7fff) >> 0xe) * 2]);
                                      uVar41 = uVar26;
                                      uVar42 = uVar39;
                                      if (iVar38 != 0) {
                                        uVar41 = uVar39;
                                        uVar42 = uVar26;
                                      }
                                      uVar41 = uVar41 & (int)puVar35[0x80] >> 0x20;
                                      if (cVar43 == '\0') {
                                        uVar41 = uVar42;
                                      }
                                      puVar35[0x80] = uVar41 + puVar35[0x80];
                                      pfVar31[0x84] = (float)((uint)pfVar31[0x84] | 0x4000);
                                    }
                                    if ((iVar23 <= iVar25 + 1) ||
                                       (uVar41 = (uint)pfVar31[0xc6], (uVar41 & 0x3000) != 0x2000))
                                    goto LAB_0022e6b2;
                                    iVar38 = FUN_00292a3c(auStack_50,
                                                          auStack_3c +
                                                          (byte)(&DAT_0045aa48)
                                                                [(uint)((uVar41 & 0xff) != 0) +
                                                                 ((uVar41 & 0x7fff) >> 0xe) * 2]);
                                    if (iVar38 == 0) {
                                      uVar41 = uVar26;
                                    }
                                    else {
                                      uVar41 = uVar39;
                                    }
                                    puVar14 = puVar35 + 1;
                                    puVar35[0xc0] =
                                         puVar35[0xc0] + (uVar41 & (int)puVar35[0xc0] >> 0x20);
                                    pfVar31[0xc6] = (float)((uint)pfVar31[0xc6] | 0x4000);
                                    puVar35 = puVar14;
                                    pfVar31 = pfVar31 + 1;
                                  } while (local_8520 != puVar14);
LAB_0022e844:
                                  local_8520 = local_8520 + 0x100;
                                  iVar25 = iVar25 + 4;
                                  local_8518 = local_8518 + 0x108;
                                } while ((iVar23 - 1U & 0xfffffffc) + 6 != iVar25);
                              }
                              bVar15 = bVar4 & 1;
                              if (local_84d0 < 4) {
                                bVar15 = 0;
                              }
                              if (bVar15 != 0) {
                                FUN_002929e0(auStack_50,iVar40);
                              }
                              local_84d4 = local_84f4;
                              iVar25 = 2;
                            }
                          } while (local_84d4 != 0);
                          uVar26 = (uint)*(ushort *)(iVar33 + 0x2654);
                          uVar39 = (uint)*(ushort *)(iVar33 + 0x2650);
                          iVar40 = *(ushort *)(iVar33 + 0x2652) - uVar39;
                          iVar23 = *(ushort *)(iVar33 + 0x2656) - uVar26;
                          uVar41 = (uint)*puVar13;
                          uVar42 = (uint)puVar13[1];
                          if (*(char *)((int)local_84c8 + 0x12) != '\0') goto LAB_0022e926;
LAB_0022e3a2:
                          puVar35 = local_8460;
                          if (0 < iVar23) {
                            iVar33 = piVar21[0x34];
                            iVar34 = (uint)*(ushort *)((int)piVar21 + 0xda) -
                                     (uint)*(ushort *)(piVar21 + 0x36);
                            if (0 < iVar40) {
                              iVar25 = uVar26 * iVar34 + uVar39;
                              puVar14 = puVar35 + iVar40;
                              puVar30 = puVar35 + iVar23 * 0x40;
                              do {
                                pfVar31 = (float *)(iVar33 + iVar25 * 4);
                                puVar18 = puVar35;
                                do {
                                  uVar39 = *puVar18;
                                  puVar18 = puVar18 + 1;
                                  fVar44 = (float)VectorSignedToFloat(uVar39,(byte)(in_fpscr >> 0x16
                                                                                   ) & 3);
                                  *pfVar31 = fVar44 * *(float *)(iVar7 + 0x10);
                                  pfVar31 = pfVar31 + 1;
                                } while (puVar14 != puVar18);
                                puVar35 = puVar35 + 0x40;
                                iVar25 = iVar25 + iVar34;
                                puVar14 = puVar14 + 0x40;
                              } while (puVar30 != puVar35);
                            }
                          }
                        }
                        iVar40 = uVar41 * uVar42;
                      }
                      local_84c0 = local_84c0 + 1;
                    } while (local_84c0 < iVar40);
                  }
                  local_84a0 = local_84a0 + 1;
                } while ((uint)uVar3 * (uint)uVar2 != local_84a0);
                uVar39 = (uint)*pbVar28;
              }
              local_847c = local_847c + 1;
            } while (local_847c < (int)uVar39);
            iVar7 = local_84c8[3];
          }
          local_8480 = local_8480 + 1;
        } while (local_8480 < iVar7);
      }
      if (*(char *)((int)local_84c8 + 0x12) == '\0') {
        FUN_002324e4(piVar21 + 1,piVar21[0x34]);
        local_84c8 = local_84c8 + 0x15;
        uVar39 = *(uint *)(param_1 + 0x5c);
        local_848c = local_848c + 1;
        if ((int)uVar39 <= local_848c) break;
        goto LAB_0022de46;
      }
      FUN_002324e4(piVar21 + 1,piVar21[0x35]);
      uVar39 = *(uint *)(param_1 + 0x5c);
      local_848c = local_848c + 1;
      local_84c8 = local_84c8 + 0x15;
    } while (local_848c < (int)uVar39);
  }
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    uVar39 = (uint)*(byte *)((int)param_2 + 0x12);
    if ((*(byte *)((int)param_2 + 0x66) == uVar39) && (*(byte *)((int)param_2 + 0xba) == uVar39)) {
      iVar7 = *param_2;
      if (uVar39 == 0) {
        local_846c = *(undefined4 *)(iVar7 + 0xd0);
        local_8468 = *(undefined4 *)(iVar7 + 0x1b8);
        local_8464 = *(undefined4 *)(iVar7 + 0x2a0);
      }
      else {
        local_846c = *(undefined4 *)(iVar7 + 0xd4);
        local_8468 = *(undefined4 *)(iVar7 + 0x1bc);
        local_8464 = *(undefined4 *)(iVar7 + 0x2a4);
      }
      (**(code **)(param_1 + (uVar39 + 0x29c) * 4))
                (local_846c,local_8468,local_8464,
                 ((uint)*(ushort *)(iVar7 + 0xda) - (uint)*(ushort *)(iVar7 + 0xd8)) *
                 ((uint)*(ushort *)(iVar7 + 0xde) - (uint)*(ushort *)(iVar7 + 0xdc)));
      uVar39 = *(uint *)(param_1 + 0x5c);
    }
    else {
      av_log(*(undefined4 *)(param_1 + 4),0x10,"Transforms mismatch, MCT not supported\n");
      uVar39 = *(uint *)(param_1 + 0x5c);
    }
  }
  if (*(int *)(param_1 + 0x468) < 0) {
    if ((((0 < (int)uVar39) && (*(undefined4 *)(param_1 + 0x468) = 1, uVar39 != 1)) &&
        (*(undefined4 *)(param_1 + 0x46c) = 2, uVar39 != 2)) &&
       (*(undefined4 *)(param_1 + 0x470) = 3, uVar39 != 3)) {
      *(undefined4 *)(param_1 + 0x474) = 4;
    }
    if ((uVar39 & 1) == 0) {
      *(undefined4 *)(param_1 + (uVar39 + 0x119) * 4) = 0;
    }
  }
  if (*(int *)(param_1 + 0x58) < 9) {
    if (0 < (int)uVar39) {
      iVar22 = 0;
      iVar7 = *param_2;
      piVar21 = (int *)(param_1 + 0x38);
      local_8520 = *(uint **)(param_1 + 0x20);
      local_8510 = (float *)param_2;
      local_84fc = (byte *)(param_1 + 0x2c);
LAB_0022eb5a:
      uVar41 = (uint)*local_84fc;
      iVar33 = iVar7 + iVar22 * 0xe8;
      iVar40 = *(int *)(param_1 + 0x1c);
      local_8518 = *(float **)(iVar33 + 0xd0);
      iVar23 = (uint)*(ushort *)(iVar33 + 0xda) - iVar40;
      piVar36 = *(int **)(iVar33 + 0xd4);
      uVar26 = bVar1 & 0x10;
      if ((bVar1 & 0x10) != 0) {
        if (piVar21[0x10c] == 0) {
          uVar26 = uVar39 - 1;
        }
        else {
          uVar26 = piVar21[0x10c] - 1;
        }
      }
      uVar2 = *(ushort *)(iVar33 + 0xdc);
      iVar38 = param_3 + uVar26 * 4;
      local_850c = (int *)piVar21[4];
      iVar25 = (uint)uVar2 - (int)local_8520;
      local_8524 = *(int **)(iVar38 + 0x20);
      iVar34 = FUN_003e7d00(iVar25);
      local_8508 = (uint)*(ushort *)(iVar33 + 0xde);
      local_8514 = (int)local_8524 * iVar34 + *(int *)(param_3 + uVar26 * 4);
      if (uVar2 < local_8508) {
        iVar16 = 1 << (uVar41 - 1 & 0xff);
        iVar17 = (1 << uVar41) + -1;
        uVar41 = 8 - uVar41;
        iVar34 = iVar22;
        if ((bVar1 & 0x10) != 0) {
          iVar34 = 0;
        }
        do {
          iVar40 = (uint)*(ushort *)(iVar33 + 0xd8) - iVar40;
          iVar29 = FUN_003e7d00(iVar40);
          puVar24 = (undefined1 *)(uVar20 * iVar29 + iVar34 + local_8514);
          if (*(char *)((int)local_8510 + 0x12) == '\0') {
            if (iVar40 < iVar23) {
              do {
                while( true ) {
                  fVar44 = *local_8518;
                  local_8518 = local_8518 + 1;
                  lVar12 = lrintf(fVar44);
                  iVar7 = lVar12 + iVar16;
                  if (-1 < iVar7) break;
                  *puVar24 = 0;
                  puVar24 = puVar24 + uVar20;
                  iVar40 = iVar40 + *piVar21;
                  if (iVar23 <= iVar40) goto LAB_0022ec94;
                }
                if (iVar17 <= iVar7) {
                  iVar7 = iVar17;
                }
                *puVar24 = (char)(iVar7 << (uVar41 & 0xff));
                puVar24 = puVar24 + uVar20;
                iVar40 = iVar40 + *piVar21;
              } while (iVar40 < iVar23);
              goto LAB_0022ec94;
            }
          }
          else if (iVar40 < iVar23) {
            piVar11 = piVar36;
            if (uVar20 == 1) {
              do {
                iVar7 = *piVar36;
                puVar6 = puVar24;
                while( true ) {
                  iVar7 = iVar16 + iVar7;
                  piVar36 = piVar36 + 1;
                  if (iVar7 < 0) break;
                  if (iVar17 <= iVar7) {
                    iVar7 = iVar17;
                  }
                  *puVar6 = (char)(iVar7 << (uVar41 & 0xff));
                  iVar40 = iVar40 + *piVar21;
                  if (iVar23 <= iVar40) goto LAB_0022ec94;
                  iVar7 = *piVar36;
                  puVar6 = puVar6 + 1;
                }
                puVar24 = puVar6 + 1;
                *puVar6 = 0;
                iVar40 = iVar40 + *piVar21;
              } while (iVar40 < iVar23);
            }
            else {
              do {
                piVar36 = piVar11 + 1;
                iVar7 = *piVar11 + iVar16;
                if (iVar7 < 0) {
                  *puVar24 = 0;
                }
                else {
                  if (iVar17 <= iVar7) {
                    iVar7 = iVar17;
                  }
                  *puVar24 = (char)(iVar7 << (uVar41 & 0xff));
                }
                puVar24 = puVar24 + uVar20;
                iVar40 = iVar40 + *piVar21;
                piVar11 = piVar36;
              } while (iVar40 < iVar23);
            }
LAB_0022ec94:
            local_8524 = *(int **)(iVar38 + 0x20);
            iVar7 = *param_2;
            iVar33 = iVar7 + iVar22 * 0xe8;
            local_850c = (int *)piVar21[4];
            local_8520 = *(uint **)(param_1 + 0x20);
            local_8508 = (uint)*(ushort *)(iVar33 + 0xde);
          }
          iVar25 = iVar25 + (int)local_850c;
          local_8514 = local_8514 + (int)local_8524;
          if ((int)(local_8508 - (int)local_8520) <= iVar25) goto LAB_0022ed56;
          iVar40 = *(int *)(param_1 + 0x1c);
        } while( true );
      }
      goto LAB_0022ed60;
    }
  }
  else if (0 < (int)uVar39) {
    iVar7 = *(int *)(param_1 + 0x1c);
    local_8518 = (float *)0x0;
    iVar22 = *(int *)(param_1 + 0x20);
    local_8524 = (int *)(param_1 + 0x38);
    iVar40 = *param_2;
    local_850c = param_2;
    local_84fc = (byte *)(param_1 + 0x2c);
    do {
      local_8510 = *(float **)(iVar40 + 0xd0);
      uVar41 = (uint)*(ushort *)(iVar40 + 0xda);
      piVar21 = *(int **)(iVar40 + 0xd4);
      iVar23 = uVar41 - iVar7;
      uVar42 = (uint)*local_84fc;
      uVar26 = bVar1 & 0x10;
      if ((bVar1 & 0x10) != 0) {
        if (local_8524[0x10c] == 0) {
          uVar26 = uVar39 - 1;
        }
        else {
          uVar26 = local_8524[0x10c] - 1;
        }
      }
      uVar2 = *(ushort *)(iVar40 + 0xdc);
      iVar34 = local_8524[4];
      iVar38 = (uint)uVar2 - iVar22;
      iVar25 = *(int *)(param_3 + uVar26 * 4 + 0x20) >> 1;
      iVar33 = FUN_003e7d00(iVar38,iVar34);
      uVar27 = (uint)*(ushort *)(iVar40 + 0xde);
      local_8514 = *(int *)(param_3 + uVar26 * 4) + iVar25 * iVar33 * 2;
      if (uVar2 < uVar27) {
        uVar26 = 0x10 - uVar42;
        iVar33 = *local_8524;
        cVar43 = *(char *)((int)local_850c + 0x12);
        iVar16 = 1 << (uVar42 - 1 & 0xff);
        iVar17 = (1 << uVar42) + -1;
        pfVar31 = local_8518;
        if ((bVar1 & 0x10) != 0) {
          pfVar31 = (float *)0x0;
        }
        do {
          uVar42 = (uint)*(ushort *)(iVar40 + 0xd8);
          iVar29 = uVar42 - iVar7;
          iVar9 = FUN_003e7d00(iVar29);
          puVar32 = (undefined2 *)(local_8514 + (uVar20 * iVar9 + (int)pfVar31) * 2);
          if (cVar43 == '\0') {
            if (uVar42 < uVar41) {
              do {
                iVar9 = lrintf(*local_8510);
                while( true ) {
                  iVar9 = iVar9 + iVar16;
                  local_8510 = local_8510 + 1;
                  if (iVar9 < 0) break;
                  iVar29 = iVar29 + iVar33;
                  if (iVar17 <= iVar9) {
                    iVar9 = iVar17;
                  }
                  *puVar32 = (short)(iVar9 << (uVar26 & 0xff));
                  puVar32 = puVar32 + uVar20;
                  if (iVar23 <= iVar29) goto LAB_0022e5e2;
                  iVar9 = lrintf(*local_8510);
                }
                iVar29 = iVar29 + iVar33;
                *puVar32 = 0;
                puVar32 = puVar32 + uVar20;
              } while (iVar29 < iVar23);
              goto LAB_0022e5e2;
            }
          }
          else if (uVar42 < uVar41) {
            piVar36 = piVar21;
            if (uVar20 == 1) {
              do {
                iVar9 = *piVar21;
                while( true ) {
                  iVar9 = iVar16 + iVar9;
                  piVar21 = piVar21 + 1;
                  if (iVar9 < 0) break;
                  iVar29 = iVar29 + iVar33;
                  if (iVar17 <= iVar9) {
                    iVar9 = iVar17;
                  }
                  *puVar32 = (short)(iVar9 << (uVar26 & 0xff));
                  puVar32 = puVar32 + 1;
                  if (iVar23 <= iVar29) goto LAB_0022e5e2;
                  iVar9 = *piVar21;
                }
                iVar29 = iVar29 + iVar33;
                *puVar32 = 0;
                puVar32 = puVar32 + 1;
              } while (iVar29 < iVar23);
            }
            else {
              do {
                while( true ) {
                  piVar21 = piVar36 + 1;
                  iVar9 = *piVar36 + iVar16;
                  piVar36 = piVar21;
                  if (iVar9 < 0) break;
                  iVar29 = iVar29 + iVar33;
                  if (iVar17 <= iVar9) {
                    iVar9 = iVar17;
                  }
                  *puVar32 = (short)(iVar9 << (uVar26 & 0xff));
                  puVar32 = puVar32 + uVar20;
                  if (iVar23 <= iVar29) goto LAB_0022e5e2;
                }
                iVar29 = iVar29 + iVar33;
                *puVar32 = 0;
                puVar32 = puVar32 + uVar20;
              } while (iVar29 < iVar23);
            }
LAB_0022e5e2:
            uVar27 = (uint)*(ushort *)(iVar40 + 0xde);
          }
          iVar38 = iVar38 + iVar34;
          local_8514 = local_8514 + iVar25 * 2;
        } while (iVar38 < (int)(uVar27 - iVar22));
      }
      iVar40 = iVar40 + 0xe8;
      local_8524 = local_8524 + 1;
      local_8518 = (float *)((int)local_8518 + 1);
      local_850c = local_850c + 0x15;
      local_84fc = local_84fc + 1;
    } while (local_8518 != (float *)uVar39);
  }
  return 0;
LAB_0022e1d2:
  iVar25 = iVar25 + 4;
  iVar38 = iVar38 + 4;
  local_8518 = (float *)((int)local_8518 + 4);
  if (iVar23 <= iVar16) goto LAB_0022e1ea;
  goto LAB_0022e028;
LAB_0022ed56:
  uVar39 = *(uint *)(param_1 + 0x5c);
LAB_0022ed60:
  iVar22 = iVar22 + 1;
  piVar21 = piVar21 + 1;
  local_8510 = local_8510 + 0x15;
  local_84fc = local_84fc + 1;
  if ((int)uVar39 <= iVar22) {
    return 0;
  }
  goto LAB_0022eb5a;
}
