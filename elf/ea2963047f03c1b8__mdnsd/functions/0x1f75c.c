// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030f4a、FUN_00015dd8、FUN_0002ae24、FUN_0003319e、FUN_00033132，使用字符串 "mDNSCoreReceiveResponse: Setting aware for %#…"，并访问全局量 LAB_0001f9fa，根据条件分支处理。
// 名称：FUN_0001f75c
// 地址：0x1f75c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001f75c(int param_1,short *param_2,short *param_3,int param_4,undefined2 param_5,
                 int param_6,ushort param_7,undefined4 *param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  short *psVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  short sVar12;
  ushort *puVar13;
  int iVar14;
  byte bVar15;
  short sVar16;
  int iVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  byte *pbVar26;
  int *piVar27;
  uint uVar28;
  char *pcVar29;
  undefined4 uVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  undefined4 in_stack_fffffc98;
  undefined2 uVar34;
  uint local_350;
  int local_34c;
  short *local_348;
  short *local_340;
  undefined4 *local_33c;
  uint local_338;
  uint local_330;
  int local_324;
  uint local_320;
  undefined4 local_31c;
  int *local_318;
  uint local_310;
  int *local_2f8;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  undefined1 auStack_2d0 [4];
  undefined4 local_2cc;
  byte local_160 [256];
  short local_60;
  undefined2 local_5e;

  uVar34 = (undefined2)((uint)in_stack_fffffc98 >> 0x10);
  if (param_6 == 0) {
    bVar33 = false;
  }
  else {
    iVar6 = FUN_00030f4a(param_6);
    bVar33 = false;
    if (iVar6 != 0) {
      bVar33 = true;
    }
  }
  if (param_4 == 0) {
    bVar4 = true;
  }
  else {
    iVar6 = FUN_00015dd8(param_1,param_8,param_4);
    bVar4 = false;
    if (iVar6 != 0) {
      bVar4 = true;
    }
  }
  local_2e0 = 0;
  iVar6 = FUN_0002ae24(param_1,param_2,param_3,param_4,CONCAT22(uVar34,param_5),&local_2e0);
  local_2dc = 1;
  local_2d8 = 0;
  local_2d4 = 0;
  if (param_8 == (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_2 + 1) << 0x1e) < 0) {
      return;
    }
    local_33c = param_8;
  }
  else {
    for (local_33c = *(undefined4 **)(param_1 + 0x2178);
        (local_33c != (undefined4 *)0x0 &&
        (((param_8 != (undefined4 *)local_33c[0x560] || (local_33c[0x561] != 4)) ||
         (*(short *)(local_33c + 0x562) != -0x157)))); local_33c = (undefined4 *)*local_33c) {
    }
  }
  if (iVar6 != 1) {
    uVar1 = param_2[3];
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    local_348 = param_2 + 6;
    if (((bVar33) || (iVar6 == 3)) ||
       (bVar15 = *(byte *)(param_2 + 1) & 2, (*(byte *)(param_2 + 1) & 2) != 0)) {
      local_340 = (short *)FUN_0003319e(param_2,param_3);
      iVar31 = 0;
      bVar15 = 0;
      local_338 = 0;
    }
    else {
      bVar32 = false;
      iVar17 = 0;
      local_338 = *(byte *)((int)param_2 + 3) & 0xf;
      iVar31 = 0;
      if (local_338 < 10) {
        uVar28 = ~(0x209U >> local_338) & 1;
      }
      else {
        uVar28 = 1;
      }
      local_340 = local_348;
      while (((iVar17 < (int)(uint)(ushort)param_2[2] && (local_340 != (short *)0x0)) &&
             (local_340 < param_3))) {
        local_340 = (short *)FUN_00033132(param_2,local_340,param_3,param_8,auStack_2d0);
        if ((local_340 != (short *)0x0) &&
           (iVar24 = FUN_00014f00(*(undefined4 *)(param_1 + 0x2b4),param_7,(int)*param_2,auStack_2d0
                                  ,param_6 == 0), iVar24 != 0)) {
          if (uVar28 == 0) {
            uVar20 = FUN_000324dc(local_160);
            FUN_0003debc(uVar20,499);
            iVar9 = FUN_00015ad8(param_1,extraout_r1,local_2cc,local_160);
            if (*param_2 != 0) {
              iVar31 = iVar24;
              if (*(int *)(iVar24 + 0xdc) != 0) {
                if (((*(char *)(iVar24 + 0x280) == '\0') && (*(char *)(iVar24 + 0xcc) == '\0')) &&
                   ((*(char *)(iVar24 + 0x281) == '\0' || (*(char *)(iVar24 + 0x282) == '\0'))))
                goto LAB_0001f9fa;
                if (DAT_0007ad18 != 0) {
                  uVar20 = FUN_00033476(*(undefined2 *)(iVar24 + 0x270));
                  FUN_0003cd9c(3,"mDNSCoreReceiveResponse: Setting aware for %##s (%s) on %#a",
                               iVar24 + 0x170,uVar20,*(int *)(iVar24 + 0xdc) + 0xc);
                }
                *(undefined1 *)(*(int *)(iVar24 + 0xdc) + 0x13c) = 1;
                *(undefined1 *)(*(int *)(iVar24 + 0xdc) + 0x13a) = 1;
              }
              if (*(char *)(iVar24 + 0xcc) != '\0') {
                bVar15 = 1;
              }
            }
LAB_0001f9fa:
            if (iVar9 != 0) {
              for (piVar25 = *(int **)(iVar9 + 8); piVar25 != (int *)0x0; piVar25 = (int *)*piVar25)
              {
                iVar9 = FUN_00033604(piVar25 + 1,iVar24);
                if (iVar9 != 0) {
                  piVar25[0xd] = (*(int *)(param_1 + 0x234) + -1) - DAT_0006414c * piVar25[3];
                  *(undefined2 *)(piVar25 + 0x13) = 4;
                  if ((iVar31 != 0) &&
                     (((*(char *)(iVar31 + 0x280) != '\0' || (*(char *)(iVar31 + 0xcc) != '\0')) ||
                      ((*(char *)(iVar31 + 0x281) != '\0' && (*(char *)(iVar31 + 0x282) != '\0')))))
                     ) {
                    if (DAT_0007ad18 != 0) {
                      uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                      uVar11 = FUN_00033476(*(undefined2 *)(iVar31 + 0x270));
                      FUN_0003cd9c(3,
                                   "mDNSCoreReceiveResponse: CRDNSSECQuestion set for record %s, question %##s (%s)"
                                   ,uVar20,iVar31 + 0x170,uVar11);
                    }
                    *(undefined1 *)((int)piVar25 + 0x4d) = 1;
                  }
                }
              }
            }
          }
          else {
            if (((*(char *)(iVar24 + 0x280) == '\x02') &&
                (iVar9 = *(int *)(iVar24 + 0xdc), iVar9 != 0)) && (*(char *)(iVar9 + 0x13c) == '\0')
               ) {
              if (DAT_0007ad18 != 0) {
                uVar20 = FUN_00033476(local_60);
                FUN_0003cd9c(3,
                             "mDNSCoreReceiveResponse: Server %p responded with code %d to DNSSEC Query %##s (%s), clear DO flag"
                             ,iVar9,local_338,local_160,uVar20);
              }
              *(undefined1 *)(*(int *)(iVar24 + 0xdc) + 0x13a) = 0;
            }
            else {
              if (DAT_0007ad18 != 0) {
                uVar11 = *(undefined4 *)(iVar24 + 0xdc);
                uVar20 = FUN_00033476(local_60);
                FUN_0003cd9c(3,
                             "mDNSCoreReceiveResponse: Server %p responded with code %d to query %##s (%s)"
                             ,uVar11,local_338,local_160,uVar20);
              }
              FUN_0002a000(param_1,iVar24,(int)param_2[1]);
            }
            bVar32 = true;
          }
        }
        iVar17 = iVar17 + 1;
      }
      if (bVar32) {
        if (DAT_0007ad18 == 0) {
          return;
        }
        puVar18 = &DAT_000434c9;
        if (param_2[4] != 1) {
          puVar18 = &DAT_000434ce;
        }
        pcVar29 = "";
        if (param_2[5] != 1) {
          pcVar29 = "s";
        }
        puVar19 = &DAT_000434d0;
        if (param_2[3] == 1) {
          puVar19 = &DAT_000434c6;
        }
        FUN_0003cd9c(3,"Ignoring %2d Answer%s %2d Authorit%s %2d Additional%s",param_2[3],puVar19,
                     param_2[4],puVar18,param_2[5],pcVar29);
        return;
      }
      if ((iVar31 != 0) &&
         (((*(char *)(iVar31 + 0x280) != '\0' || (*(char *)(iVar31 + 0xcc) != '\0')) ||
          ((*(char *)(iVar31 + 0x281) != '\0' && (*(char *)(iVar31 + 0x282) != '\0')))))) {
        FUN_00011e54(param_1,3,5,(int)param_3 - (int)local_348);
      }
    }
    if ((*param_2 == 0) && (param_2[4] != 0)) {
      FUN_0001e8fc(param_1,param_2,param_3,param_8,&local_2d4);
    }
    iVar17 = (uint)uVar2 + (uint)uVar1;
    local_34c = 0;
    local_318 = &local_2dc;
    local_320 = 0;
    local_31c = 0;
    local_310 = 0;
    local_2f8 = &local_2d8;
    local_324 = 0;
LAB_0001fb8c:
    if (((local_324 != (uint)uVar3 + iVar17) && (local_340 != (short *)0x0)) &&
       (local_340 < param_3)) {
      if (param_6 == 0) {
        local_350 = 1;
      }
      else if (bVar33 || iVar6 != 0) {
        local_350 = 1;
      }
      else {
        local_350 = local_320;
      }
      if (local_324 < (int)(uint)uVar1) {
        uVar20 = 0xc0;
      }
      else if (local_324 < iVar17) {
        uVar20 = 0xa0;
      }
      else {
        uVar20 = 0x80;
      }
      iVar24 = param_1 + 0x7fdc;
      local_340 = (short *)FUN_00034734(param_1,param_2,local_340,param_3,param_8,uVar20,iVar24);
      if (local_340 != (short *)0x0) {
        pbVar26 = (byte *)(param_1 + 0x7fe0);
        if (*(char *)(param_1 + 0x7fe0) != -0x10) {
          psVar7 = (short *)(param_1 + 0x7fe2);
          sVar12 = *(short *)(param_1 + 0x7fe2);
          if (((*param_2 != 0) || (sVar12 != 0x32)) && (sVar12 != 0xfa)) {
            if (sVar12 == 0x29) {
              iVar24 = *(int *)(param_1 + 0x8000);
              uVar2 = *(ushort *)(param_1 + 0x7fec);
              for (psVar7 = (short *)(iVar24 + 4); psVar7 < (short *)(uVar2 + 4 + iVar24);
                  psVar7 = psVar7 + 0xc) {
                if (((*psVar7 == 4) && ((char)psVar7[2] == '\0')) && (*(int *)(psVar7 + 3) != 0)) {
                  FUN_0001a0d0(param_1,psVar7 + 2,*(undefined4 *)(param_1 + 0x2168));
                  FUN_0001a0d0(param_1,psVar7 + 2,*(undefined4 *)(param_1 + 0x2164));
                }
              }
            }
            else if ((sVar12 == 5) &&
                    (iVar9 = FUN_00030fde(*(undefined4 *)(param_1 + 0x7ffc),
                                          *(int *)(param_1 + 0x8000) + 4), iVar9 != 0)) {
              if (DAT_0007ad18 != 0) {
                uVar20 = *(undefined4 *)(param_1 + 0x7ffc);
                pcVar29 = "mDNSCoreReceiveResponse: CNAME loop domain name %##s";
LAB_0001fd9a:
                FUN_0003cd9c(3,pcVar29,uVar20);
              }
            }
            else {
              if (*param_2 != 0) {
                uVar20 = FUN_00014d9e(iVar6,*(undefined4 *)(param_1 + 0x7fe8));
                *(undefined4 *)(param_1 + 0x7fe8) = uVar20;
              }
              if (bVar33) {
                if ((((local_33c != (undefined4 *)0x0) &&
                     (*(char *)((int)local_33c + 0x15f6) != '\0')) &&
                    (*(short *)(param_1 + 0x7fe2) == 1)) && (*(short *)(param_1 + 0x8050) == -0x157)
                   ) {
                  if (DAT_0007ad18 != 0) {
                    uVar20 = FUN_00034170(pbVar26,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                    pcVar29 = "mDNSResponder: Dropping LinkLocal packet %s";
                    goto LAB_0001fd9a;
                  }
                  goto LAB_0001fb80;
                }
              }
              else {
                if (iVar6 == 0) {
                  if ((local_350 == 0) || (param_6 == 0)) {
                    sVar12 = *param_2;
                    for (piVar25 = *(int **)(param_1 + 0x2b4); piVar25 != (int *)0x0;
                        piVar25 = (int *)*piVar25) {
                      if ((piVar25[0xf] == 0) &&
                         (iVar9 = FUN_0003371c(param_1 + 0x7fe0,piVar25), iVar9 != 0)) {
                        if (*(short *)((int)piVar25 + 0x16e) == 0) {
                          if (((bVar4) && (piVar25[5] != 0)) &&
                             ((uint)(*(int *)(param_1 + 0x234) - piVar25[5]) <
                              (uint)(DAT_0006414c << 1))) goto LAB_0001ff24;
                        }
                        else if (sVar12 == *(short *)((int)piVar25 + 0x16e)) {
                          if (param_6 == 0) {
                            uVar2 = *(ushort *)(piVar25 + 0x44);
                          }
                          else {
                            puVar13 = (ushort *)piVar25[0x36];
                            if (puVar13 == (ushort *)0x0) {
                              puVar13 = &DAT_0004df24;
                            }
                            uVar2 = *puVar13;
                          }
                          if (param_7 == uVar2) {
LAB_0001ff24:
                            if (param_8 == (undefined4 *)0x0) {
                              local_31c = piVar25[0x37];
                              *(undefined4 *)(param_1 + 0x8004) = local_31c;
                              goto LAB_0001ff36;
                            }
                            if (DAT_0007ad18 != 0) {
                              uVar20 = FUN_00033476(*(undefined2 *)(piVar25 + 0x9c));
                              FUN_0003cd9c(3,
                                           "mDNSCoreReceiveResponse: Accepting response for query: %##s (%s)"
                                           ,piVar25 + 0x5c,uVar20);
                            }
                            local_320 = 1;
                            uVar28 = 1;
                            goto LAB_0001fe1e;
                          }
                          if (DAT_0007ad18 != 0) {
                            uVar20 = FUN_00033476(*(undefined2 *)(piVar25 + 0x9c));
                            uVar11 = FUN_00034170(param_1 + 0x7fe0,*(int *)(param_1 + 0x8000) + 4,
                                                  param_1 + 0x2f);
                            FUN_0003cd9c(3,
                                         "WARNING: Ignoring suspect uDNS response for %##s (%s) [q->Target %#a:%d] from %#a:%d %s"
                                         ,piVar25 + 0x5c,uVar20,piVar25 + 0x56,
                                         uVar2 >> 8 | uVar2 << 8,param_4,param_7 >> 8 | param_7 << 8
                                         ,uVar11);
                          }
                          break;
                        }
                      }
                    }
                    uVar28 = local_350;
                    if (param_8 == (undefined4 *)0x0) {
                      uVar28 = 0;
                    }
                  }
                  else {
LAB_0001ff36:
                    uVar28 = 1;
                  }
                }
                else {
                  if (local_2e0 != 0) {
                    local_31c = *(undefined4 *)(local_2e0 + 0xdc);
                    *(undefined4 *)(param_1 + 0x8004) = local_31c;
                  }
                  if (iVar31 == 0) goto LAB_0001fe20;
                  if (*(char *)(iVar31 + 0x280) == '\0') {
                    uVar28 = 0;
                    if (*(char *)(iVar31 + 0xcc) == '\0') {
                      if (*(char *)(iVar31 + 0x281) == '\0') goto LAB_0001fe20;
                      uVar28 = local_350;
                      if (*(char *)(iVar31 + 0x282) != '\0') {
                        uVar28 = 0;
                      }
                    }
                  }
                  else {
                    uVar28 = 0;
                  }
                }
LAB_0001fe1e:
                local_350 = uVar28;
              }
LAB_0001fe20:
              if ((*param_2 == 0) && (*(short *)(param_1 + 0x7fe2) != 0x2f)) {
                iVar9 = *(int *)(param_1 + 0x2170);
                if (iVar9 != 0) {
                  uVar20 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
                  FUN_0003cd9c(0,"mDNSCoreReceiveResponse ERROR m->CurrentRecord already set %s",
                               uVar20);
                }
                *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
LAB_0001ffee:
                puVar8 = *(undefined4 **)(param_1 + 0x2170);
                if (puVar8 != (undefined4 *)0x0) {
                  *(undefined4 *)(param_1 + 0x2170) = *puVar8;
                  if ((((local_350 != 0) || ((bVar4 && (*(char *)(puVar8 + 1) == '\x02')))) &&
                      ((*(int *)(param_1 + 0x7ff8) == 0 ||
                       ((puVar8[7] == 0 || (*(int *)(param_1 + 0x7ff8) == puVar8[7])))))) &&
                     (((((*(byte *)(puVar8 + 1) & 0x32) != 0 && (*(int *)((int)puVar8 + 0x4e) == 0))
                       || (*(short *)(param_1 + 0x7fe2) == *(short *)((int)puVar8 + 6))) &&
                      ((((puVar8[7] != 0 || (iVar9 = FUN_00012988(puVar8), iVar9 != 0)) &&
                        (*(short *)(param_1 + 0x7fe4) == *(short *)(puVar8 + 2))) &&
                       ((*(int *)(param_1 + 0x7ff0) == puVar8[5] &&
                        (iVar9 = FUN_00030fde(*(undefined4 *)(param_1 + 0x7ffc),puVar8[8]),
                        iVar9 != 0)))))))) {
                    if (((*psVar7 == *(short *)((int)puVar8 + 6)) &&
                        ((*(short *)(param_1 + 0x7fe4) == *(short *)(puVar8 + 2) &&
                         (*(short *)(param_1 + 0x7fec) == *(short *)(puVar8 + 4))))) &&
                       ((*(int *)(param_1 + 0x7ff4) == puVar8[6] &&
                        (iVar9 = FUN_00031c48(pbVar26,puVar8[9] + 4,0x30fdf), iVar9 != 0)))) {
                      puVar21 = (undefined4 *)puVar8[0x24];
                      if (((uint)puVar8[3] >> 1 <= *(uint *)(param_1 + 0x7fe8)) ||
                         (*(char *)(param_1 + 0x279) != '\0')) {
                        if (param_8 == puVar21) {
                          puVar8[0x24] = 0;
                          *(undefined1 *)((int)puVar8 + 0x8b) = 0;
                        }
                        goto LAB_0001ffee;
                      }
                      if (puVar21 != (undefined4 *)0x0) {
                        if (param_8 != puVar21) goto LAB_000200e8;
                        goto LAB_0001ffee;
                      }
                      puVar21 = param_8;
                    }
                    else {
                      if ((*(uint *)(param_1 + 0x7fe8) != 0) &&
                         (iVar9 = FUN_00014f62(param_1,puVar8,iVar24), iVar9 != 0)) {
                        if (DAT_0007ad18 != 0) {
                          uVar11 = *(undefined4 *)(param_1 + 0x7ff4);
                          uVar20 = FUN_00034170(pbVar26,*(int *)(param_1 + 0x8000) + 4,
                                                param_1 + 0x2f);
                          FUN_0003cd9c(3,"mDNSCoreReceiveResponse: Pkt Record: %08lX %s",uVar11,
                                       uVar20);
                          if (DAT_0007ad18 != 0) {
                            uVar11 = puVar8[6];
                            uVar20 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
                            FUN_0003cd9c(3,"mDNSCoreReceiveResponse: Our Record: %08lX %s",uVar11,
                                         uVar20);
                          }
                        }
                        if (puVar8[0xe] != 0) {
                          for (; (undefined4 *)puVar8[0xe] != (undefined4 *)0x0;
                              puVar8 = (undefined4 *)puVar8[0xe]) {
                          }
                          if (DAT_0007ad18 != 0) {
                            uVar11 = puVar8[6];
                            uVar20 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
                            FUN_0003cd9c(3,"mDNSCoreReceiveResponse: Dep Record: %08lX %s",uVar11,
                                         uVar20);
                          }
                        }
                        if (*(char *)((int)puVar8 + 0x86) == '\0') {
                          if (DAT_0007ad18 == 0) goto LAB_0001ffee;
                          uVar20 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
                          pcVar29 =
                          "mDNSCoreReceiveResponse: Ignoring response received before we even began probing: %s"
                          ;
                        }
                        else {
                          if (DAT_0007ad18 == 0) goto LAB_0001ffee;
                          uVar20 = FUN_00034170(puVar8 + 1,puVar8[9] + 4,param_1 + 0x2f);
                          pcVar29 = "mDNSCoreReceiveResponse: Already reset to Probing: %s";
                        }
                        FUN_0003cd9c(3,pcVar29,uVar20);
                        goto LAB_0001ffee;
                      }
                      if (((*psVar7 != *(short *)((int)puVar8 + 6)) ||
                          (-1 < (int)((uint)*pbVar26 << 0x1b))) ||
                         (*(int *)(param_1 + 0x234) - puVar8[0x31] <= DAT_0006414c / 2))
                      goto LAB_0001ffee;
LAB_000200e8:
                      puVar21 = (undefined4 *)0xffffffff;
                    }
                    puVar8[0x24] = puVar21;
                    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x234);
                  }
                  goto LAB_0001ffee;
                }
              }
              if (local_350 == 0) {
                iVar10 = param_1 + 0x7fe0;
                for (iVar9 = local_2dc; iVar9 != 1; iVar9 = *(int *)(iVar9 + 0x50)) {
                  uVar28 = (uint)*(ushort *)(iVar9 + 6);
                  if (uVar28 < 0xd) {
                    if (-1 < (int)((0x1024U >> (uVar28 & 0xff)) << 0x1f)) goto LAB_000202a0;
LAB_000202ea:
                    iVar14 = *(int *)(iVar9 + 0x24) + 4;
LAB_000202f0:
                    if ((*(int *)(iVar9 + 0x18) == *(int *)(param_1 + 0x7ff0)) &&
                       (iVar14 = FUN_00030fde(iVar14,*(undefined4 *)(param_1 + 0x7ffc)), iVar14 != 0
                       )) {
                      if (DAT_0007ad18 == 0) goto LAB_00020332;
                      uVar20 = *(undefined4 *)(param_1 + 0x7ffc);
                      uVar11 = FUN_00034170(iVar9 + 4,*(int *)(iVar9 + 0x24) + 4,param_1 + 0x2f);
                      pcVar29 =
                      "IsResponseAcceptable: Found a matching entry for %##s in the CacheFlushRecords %s"
                      ;
                      goto LAB_0002032c;
                    }
                  }
                  else {
                    if (uVar28 == 0x27) goto LAB_000202ea;
LAB_000202a0:
                    if ((uVar28 - 0xf & 0xffff) < 0x16) {
                      if ((int)((0x200049U >> (uVar28 - 0xf & 0xff)) << 0x1f) < 0) {
                        iVar14 = *(int *)(iVar9 + 0x24) + 6;
                      }
                      else {
                        if (uVar28 != 0x21) goto LAB_0002048e;
                        iVar14 = *(int *)(iVar9 + 0x24) + 10;
                      }
                      goto LAB_000202f0;
                    }
                  }
LAB_0002048e:
                }
                if ((iVar31 == 0) ||
                   (((*(char *)(iVar31 + 0x280) == '\0' && (*(char *)(iVar31 + 0xcc) == '\0')) &&
                    ((*(char *)(iVar31 + 0x281) == '\0' || (*(char *)(iVar31 + 0x282) == '\0'))))))
                goto LAB_00020568;
                iVar9 = FUN_00030fde(iVar31 + 0x170,*(undefined4 *)(param_1 + 0x7ffc));
                if ((iVar9 == 0) ||
                   ((*(short *)(iVar31 + 0x270) != *(short *)(param_1 + 0x7fe2) &&
                    (*(short *)(param_1 + 0x7fe2) != 5)))) {
                  sVar12 = *(short *)(param_1 + 0x7fe2);
                  if (sVar12 == 0x2e) {
                    uVar28 = FUN_00030e58(*(undefined2 *)(param_1 + 0x8050));
                    if ((iVar9 != 0) && ((*(ushort *)(iVar31 + 0x270) == uVar28 || (uVar28 == 5))))
                    {
                      if (DAT_0007ad18 != 0) {
                        uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                        uVar11 = FUN_00033476(*(undefined2 *)(iVar31 + 0x270));
                        pcVar29 =
                        "IsResponseAcceptable: Accepting RRSIG %s matches question type %s";
                        goto LAB_0002032c;
                      }
                      goto LAB_00020332;
                    }
                    if ((uVar28 == 0x2f) || (uVar28 == 0x32)) {
                      if (DAT_0007ad18 != 0) {
                        uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                        uVar11 = FUN_00033476(uVar28);
                        FUN_0003cd9c(3,
                                     "IsResponseAcceptable: Accepting RRSIG %s matches %s type (nseclist = 1)"
                                     ,uVar20,uVar11);
                      }
                    }
                    else {
                      if (uVar28 != 6) goto LAB_00020568;
                      if (DAT_0007ad18 != 0) {
                        uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                        pcVar29 =
                        "IsResponseAcceptable: Accepting RRSIG %s matches SOA type (nseclist = 1)";
                        goto LAB_0002053a;
                      }
                    }
                  }
                  else if (sVar12 == 0x2f) {
                    iVar9 = FUN_00031e04(iVar10);
                    if (iVar9 == 0) {
                      uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                      FUN_0003cd9c(0,"IsResponseAcceptable: ERROR!! Not a unicast NSEC %s",uVar20);
LAB_00020568:
                      if (DAT_0007ad18 != 0) {
                        uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                        FUN_0003cd9c(3,"mDNSCoreReceiveResponse ignoring %s",uVar20);
                      }
                      goto LAB_0001fe34;
                    }
                    if (DAT_0007ad18 != 0) {
                      uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                      pcVar29 = "IsResponseAcceptable: Accepting NSEC %s (nseclist = 1)";
                      goto LAB_0002053a;
                    }
                  }
                  else if (sVar12 == 6) {
                    if (DAT_0007ad18 != 0) {
                      uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                      pcVar29 = "IsResponseAcceptable: Accepting SOA %s (nseclist = 1)";
LAB_0002053a:
                      FUN_0003cd9c(3,pcVar29,uVar20);
                    }
                  }
                  else {
                    if (sVar12 != 0x32) goto LAB_00020568;
                    if (DAT_0007ad18 != 0) {
                      uVar20 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                      pcVar29 = "IsResponseAcceptable: Accepting NSEC3 %s (nseclist = 1)";
                      goto LAB_0002053a;
                    }
                  }
                  local_350 = 1;
                }
                else if (DAT_0007ad18 != 0) {
                  uVar20 = FUN_00033476();
                  uVar11 = FUN_00034170(iVar10,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f);
                  pcVar29 = "IsResponseAcceptable: Accepting, same name and qtype %s, CR %s";
LAB_0002032c:
                  FUN_0003cd9c(3,pcVar29,uVar20,uVar11);
                }
LAB_00020332:
                *(undefined4 *)(param_1 + 0x8004) = local_31c;
                local_330 = local_350;
                local_350 = 1;
              }
              else {
LAB_0001fe34:
                local_330 = 0;
              }
              if ((*(int *)(param_1 + 0x2d0) != 0) && (local_350 != 0)) {
                uVar20 = FUN_000324dc(*(undefined4 *)(param_1 + 0x7ffc));
                FUN_0003debc(uVar20,499);
                iVar9 = FUN_00015c58(param_1,extraout_r1_00,pbVar26);
                if (local_2d4 != 0) {
                  FUN_0003dba8(param_1,&local_2d4,iVar24);
                }
                if ((local_330 == 0) && (iVar9 != 0)) {
                  for (piVar25 = *(int **)(iVar9 + 8); piVar25 != (int *)0x0;
                      piVar25 = (int *)*piVar25) {
                    if (param_8 == (undefined4 *)0x0) {
                      if (piVar25[10] == 0) {
                        sVar12 = 0;
                      }
                      else {
                        sVar12 = *(short *)(piVar25[10] + 0x136);
                      }
                      sVar16 = 0;
                      if (*(int *)(param_1 + 0x8004) != 0) {
                        sVar16 = *(short *)(*(int *)(param_1 + 0x8004) + 0x136);
                      }
                      bVar32 = sVar12 == sVar16;
                    }
                    else {
                      bVar32 = (undefined4 *)piVar25[7] == param_8;
                    }
                    if (((((bVar32) && (*psVar7 == *(short *)((int)piVar25 + 6))) &&
                         (*(short *)(param_1 + 0x7fe4) == *(short *)(piVar25 + 2))) &&
                        ((*(short *)(param_1 + 0x7fec) == *(short *)(piVar25 + 4) &&
                         (*(int *)(param_1 + 0x7ff4) == piVar25[6])))) &&
                       (iVar10 = FUN_00031c48(pbVar26,piVar25[9] + 4,0x30fdf), iVar10 != 0)) {
                      if ((int)((uint)*pbVar26 << 0x1b) < 0) {
                        if (piVar25[0x14] == 0) {
                          if ((piVar25 + 0x14 != local_318) && (iVar6 != 3)) {
                            *local_318 = (int)piVar25;
                            piVar25[0x14] = 1;
                            local_318 = piVar25 + 0x14;
                          }
                        }
                        if (-1 < (int)((uint)*(byte *)(piVar25 + 1) << 0x1b)) {
                          for (piVar27 = *(int **)(param_1 + 0x2b4); piVar27 != (int *)0x0;
                              piVar27 = (int *)*piVar27) {
                            iVar10 = FUN_000336f0(piVar25 + 1);
                            if (iVar10 != 0) {
                              piVar27[0xb] = piVar27[0xb] + 1;
                            }
                          }
                          *(byte *)(piVar25 + 1) = *pbVar26;
                        }
                      }
                      iVar10 = FUN_00031c48(pbVar26,piVar25[9] + 4,0x310cb);
                      if (iVar10 == 0) {
                        piVar25[3] = 0;
                        piVar25[0xd] = *(undefined4 *)(param_1 + 0x234);
                        *(undefined1 *)(piVar25 + 0x13) = 4;
                        FUN_00015f06(param_1,piVar25);
                        if (DAT_0007ad18 != 0) {
                          uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                          FUN_0003cd9c(3,
                                       "mDNSCoreReceiveCacheCheck: Discarding due to domainname case change old: %s"
                                       ,uVar20);
                          if (DAT_0007ad18 != 0) {
                            uVar20 = FUN_00034170(pbVar26,*(int *)(param_1 + 0x8000) + 4,
                                                  param_1 + 0x2f);
                            FUN_0003cd9c(3,
                                         "mDNSCoreReceiveCacheCheck: Discarding due to domainname case change new: %s"
                                         ,uVar20);
                            if (DAT_0007ad18 != 0) {
                              if (piVar25[0x11] == 0) {
                                iVar10 = DAT_0006414c * 0x3c;
                              }
                              else {
                                uVar28 = piVar25[3];
                                if (*(byte *)(piVar25 + 0x13) < 4) {
                                  iVar10 = (int)(DAT_0006414c * uVar28) / 0x32;
                                }
                                else if (uVar28 < 0xb) {
                                  iVar10 = 0;
                                  if (uVar28 != 0) {
                                    iVar10 = DAT_0006414c / 10;
                                  }
                                }
                                else {
                                  iVar10 = DAT_0006414c;
                                }
                              }
                              iVar14 = *(int *)(param_1 + 0x234);
                              FUN_0003cd9c(3,
                                           "mDNSCoreReceiveCacheCheck: Discarding due to domainname case change in %d slot %3d in %d %d"
                                           ,(piVar25[0xf] - iVar14) + iVar10,extraout_r1_00,
                                           *(int *)(param_1 + extraout_r1_00 * 4 + 0xab4) - iVar14,
                                           *(int *)(param_1 + 0x248) - iVar14);
                            }
                          }
                        }
                      }
                      else {
                        iVar10 = FUN_0003dbe4(*(undefined4 *)(param_1 + 0x8008),piVar25[0xb]);
                        if (iVar10 != 0) {
                          iVar9 = *(int *)(param_1 + 0x7fe8);
                          if (iVar9 == 0) {
                            if (DAT_0006414c <
                                piVar25[3] * DAT_0006414c +
                                (piVar25[0xd] - *(int *)(param_1 + 0x234))) {
                              piVar25[3] = 1;
                              piVar25[0xd] = *(undefined4 *)(param_1 + 0x234);
                              *(undefined1 *)(piVar25 + 0x13) = 4;
                              FUN_00015f06(param_1,piVar25);
                            }
                            goto LAB_000208d2;
                          }
                          *(int *)(param_1 + 0x39e4) = *(int *)(param_1 + 0x39e4) + 1;
                          piVar25[0xd] = *(int *)(param_1 + 0x234);
                          piVar25[3] = iVar9;
                          *(undefined1 *)(piVar25 + 0x13) = 0;
                          FUN_00015f06(param_1,piVar25);
                          *(short *)((int)piVar25 + 0x4e) = param_2[1];
                          if ((((param_2[3] != 0) && (iVar31 != 0)) &&
                              (*(short *)(iVar31 + 0x270) == *(short *)((int)piVar25 + 6))) &&
                             (local_34c == 0)) {
                            if (DAT_0007ad18 != 0) {
                              uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                              FUN_0003cd9c(3,"mDNSCoreReceiveCacheCheck: rescuing RR %s",uVar20);
                            }
                            local_34c = (int)piVar25;
                          }
                          if (-1 < (int)((uint)*(byte *)(piVar25 + 1) << 0x1b)) goto LAB_000208d2;
                          piVar27 = *(int **)(param_1 + 0x2b4);
                          goto LAB_00020880;
                        }
                        piVar25[3] = 0;
                        piVar25[0xd] = *(undefined4 *)(param_1 + 0x234);
                        *(undefined1 *)(piVar25 + 0x13) = 4;
                        FUN_00015f06(param_1,piVar25);
                        if (DAT_0007ad18 != 0) {
                          uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                          FUN_0003cd9c(3,"mDNSCoreReceiveCacheCheck: AnonInfo changed for %s",uVar20
                                      );
                        }
                      }
                    }
                  }
                }
                if (*(int *)(param_1 + 0x7fe8) != 0) {
                  if (((int)((uint)*(byte *)(param_1 + 0x7fe0) << 0x1b) < 0) && (iVar6 != 3)) {
                    bVar32 = true;
                    iVar24 = *(int *)(param_1 + 0x234) + DAT_0006414c;
                    if (iVar24 == 0) {
                      iVar24 = 1;
                    }
                  }
                  else {
                    bVar32 = false;
                    iVar24 = FUN_00015ce8(param_1,*(undefined4 *)(param_1 + 0x7ffc),
                                          *(undefined4 *)(param_1 + 0x7ff0),extraout_r1_00,0);
                  }
                  piVar25 = (int *)FUN_0001e4c4(param_1,extraout_r1_00,iVar9,iVar24,local_330 ^ 1,
                                                param_4);
                  if (piVar25 != (int *)0x0) {
                    *(short *)((int)piVar25 + 0x4e) = param_2[1];
                    if ((*(short *)((int)piVar25 + 6) == 0x2e) && (local_330 == 0)) {
                      local_310 = local_350;
                    }
                    *(undefined1 *)((int)piVar25 + 0x4d) = 0;
                    if ((iVar31 != 0) &&
                       (((*(char *)(iVar31 + 0x280) != '\0' || (*(char *)(iVar31 + 0xcc) != '\0'))
                        || ((*(char *)(iVar31 + 0x281) != '\0' &&
                            (*(char *)(iVar31 + 0x282) != '\0')))))) {
                      if (DAT_0007ad18 != 0) {
                        uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                        uVar11 = FUN_00033476(*(undefined2 *)(iVar31 + 0x270));
                        FUN_0003cd9c(3,
                                     "mDNSCoreReceiveResponse: CRDNSSECQuestion set for new record %s, question %##s (%s)"
                                     ,uVar20,iVar31 + 0x170,uVar11);
                      }
                      *(undefined1 *)((int)piVar25 + 0x4d) = 1;
                    }
                    if (local_330 == 0) {
                      if (bVar32) {
                        *local_318 = (int)piVar25;
                        local_318 = piVar25 + 0x14;
                        piVar25[0x14] = 1;
                      }
                      else if (piVar25[0xe] != 0) {
                        FUN_00015ee4(param_1,extraout_r1_00);
                      }
                    }
                    else {
                      piVar25[0xd] = *(int *)(param_1 + 0x234);
                      *local_2f8 = (int)piVar25;
                      local_2f8 = piVar25;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0001fb80;
      }
    }
    FUN_00014170(param_1);
    while( true ) {
      iVar24 = local_2d8;
      iVar17 = local_2dc;
      if (local_2dc == 1) break;
      uVar20 = FUN_000324dc(*(undefined4 *)(local_2dc + 0x20));
      FUN_0003debc(uVar20,499);
      iVar24 = FUN_00015c58(param_1,extraout_r1_01,iVar17 + 4);
      local_2dc = *(int *)(iVar17 + 0x50);
      *(undefined4 *)(iVar17 + 0x50) = 0;
      if (iVar24 != 0) {
        for (piVar25 = *(int **)(iVar24 + 8); piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
          if (*(int *)(iVar17 + 0x1c) == 0) {
            if (*(int *)(iVar17 + 0x28) == 0) {
              sVar12 = 0;
            }
            else {
              sVar12 = *(short *)(*(int *)(iVar17 + 0x28) + 0x136);
            }
            sVar16 = 0;
            if (piVar25[10] != 0) {
              sVar16 = *(short *)(piVar25[10] + 0x136);
            }
          }
          else {
            sVar16 = 0;
            sVar12 = 0;
          }
          if ((*(short *)((int)piVar25 + 6) == *(short *)(iVar17 + 6)) &&
             (*(short *)((int)piVar25 + 6) == 0x2e)) {
            iVar9 = piVar25[9];
            iVar24 = FUN_00030e58(*(undefined2 *)(*(int *)(iVar17 + 0x24) + 4));
            iVar9 = FUN_00030e58(*(undefined2 *)(iVar9 + 4));
            if (iVar24 == iVar9) goto LAB_00020a7a;
          }
          else {
LAB_00020a7a:
            if (((*(int *)(iVar17 + 0x1c) == piVar25[7]) &&
                (((*(int *)(iVar17 + 0x1c) != 0 || (sVar12 == sVar16)) &&
                 (sVar12 = *(short *)(iVar17 + 6), sVar12 == *(short *)((int)piVar25 + 6))))) &&
               (*(short *)(iVar17 + 8) == *(short *)(piVar25 + 2))) {
              iVar9 = *(int *)(param_1 + 0x234);
              iVar24 = piVar25[0xd];
              uVar28 = piVar25[3];
              if (iVar9 - iVar24 < DAT_0006414c) {
                if ((int)(DAT_0006414c * uVar28 + (iVar24 - iVar9)) <= DAT_0006414c) {
                  if (iVar9 == iVar24) goto LAB_00020b4c;
                  goto LAB_00020b7a;
                }
                uVar23 = *(uint *)(iVar17 + 0xc);
                if ((uVar28 != uVar23) && (1 < uVar23)) {
                  if (uVar28 == 0xf0) {
                    if (uVar23 == 0x3c) {
                      bVar33 = sVar12 == 0x10;
                      goto LAB_00020ad4;
                    }
LAB_00020ad6:
                    if ((*param_2 == 0) && (DAT_0007ad18 != 0)) {
                      uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                      FUN_0003cd9c(3,"Correcting TTL from %4d to %4d for %s",uVar28,uVar23,uVar20);
                    }
                  }
                  else {
                    if ((uVar28 != 0x78) || (uVar23 != 0x1194)) goto LAB_00020ad6;
                    bVar33 = sVar12 == 0x21;
LAB_00020ad4:
                    if (!bVar33) goto LAB_00020ad6;
                  }
                  piVar25[3] = *(undefined4 *)(iVar17 + 0xc);
                }
                iVar24 = *(int *)(param_1 + 0x234);
LAB_00020b06:
                piVar25[0xd] = iVar24;
              }
              else {
                if (iVar9 == iVar24) {
LAB_00020b4c:
                  if ((uVar28 == 1) && (*(char *)(piVar25 + 0x13) == '\x04')) {
                    if (DAT_0007ad18 != 0) {
                      uVar20 = FUN_00034170(piVar25 + 1,piVar25[9] + 4,param_1 + 0x2f);
                      FUN_0003cd9c(3,"Cache flush for DE record %s",uVar20);
                    }
                    piVar25[3] = 0;
                    goto LAB_00020b7a;
                  }
                }
                if (DAT_0006414c < (int)(DAT_0006414c * uVar28 + (iVar24 - iVar9))) {
                  piVar25[3] = 1;
                  *(undefined1 *)(piVar25 + 0x13) = 4;
                  iVar24 = *(int *)(param_1 + 0x234) + -1;
                  goto LAB_00020b06;
                }
              }
LAB_00020b7a:
              FUN_00015f06(param_1,piVar25);
            }
          }
        }
      }
      iVar24 = local_2d8;
      if (*(int *)(iVar17 + 0x38) != 0) {
        if (((param_2[3] != 0) && (iVar31 != 0)) && (local_2d8 != 0)) {
          if (local_34c == 0) {
            if (DAT_0007ad18 != 0) {
              uVar20 = FUN_00034170(iVar17 + 4,*(int *)(iVar17 + 0x24) + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,"mDNSCoreReceiveResponse: Updating NSECCachePtr to %s",uVar20);
            }
            local_34c = iVar17;
          }
          iVar9 = FUN_00011e50(param_1,iVar24,local_34c,local_338);
          if (iVar9 == 0) {
            if (DAT_0007ad18 != 0) {
              uVar20 = FUN_00034170(local_34c + 4,*(int *)(local_34c + 0x24) + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,
                           "mDNSCoreReceiveResponse: AddNSECSForCacheRecord failed to add NSEC for %s"
                           ,uVar20);
            }
            FUN_00017740(param_1,iVar24);
          }
          local_2d8 = 0;
          local_34c = 0;
        }
        iVar24 = FUN_00015ce8(param_1,*(undefined4 *)(iVar17 + 0x20),*(undefined4 *)(iVar17 + 0x14),
                              extraout_r1_01,0);
        *(int *)(iVar17 + 0x38) = iVar24;
        if (iVar24 == 0) {
          FUN_0001de2c(param_1,iVar17);
        }
        else {
          FUN_00015ee4(param_1,extraout_r1_01,iVar24);
        }
      }
    }
    if ((local_2d8 != 0) && (local_34c != 0)) {
      if (DAT_0007ad18 != 0) {
        uVar20 = FUN_00034170(local_34c + 4,*(int *)(local_34c + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"mDNSCoreReceieveResponse: Updating NSEC records in %s",uVar20);
      }
      iVar31 = FUN_00011e50(param_1,iVar24,local_34c,local_338);
      if (iVar31 == 0) {
        if (DAT_0007ad18 != 0) {
          uVar20 = FUN_00034170(local_34c + 4,*(int *)(local_34c + 0x24) + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"mDNSCoreReceiveResponse: AddNSECSForCacheRecord failed to add NSEC for %s"
                       ,uVar20);
        }
        FUN_00017740(param_1,iVar24);
      }
      local_2d8 = 0;
    }
    local_350 = local_2d8;
    if (((param_2[3] != 0) && (local_310 == 0)) && ((bVar15 != 0 && (local_2d8 == 0)))) {
      iVar31 = 0;
      psVar7 = local_348;
      while (((iVar31 < (int)(uint)(ushort)param_2[2] && (psVar7 != (short *)0x0)) &&
             (psVar7 < param_3))) {
        psVar7 = (short *)FUN_00033132(param_2,psVar7,param_3,param_8,auStack_2d0);
        if (((psVar7 != (short *)0x0) &&
            (puVar8 = (undefined4 *)
                      FUN_00014f00(*(undefined4 *)(param_1 + 0x2b4),param_7,(int)*param_2,
                                   auStack_2d0,param_6 == 0), puVar8 != (undefined4 *)0x0)) &&
           (*(char *)(puVar8 + 0x33) != '\0')) {
          if (puVar8[0xf] != 0) {
            uVar20 = FUN_00033476(*(undefined2 *)(puVar8 + 0x9c));
            FUN_0003cd9c(0,
                         "mDNSCoreReceiveNoDNSSECAnswers: ERROR!! qptr %##s (%s) Duplicate question matching response"
                         ,puVar8 + 0x5c,uVar20);
          }
          iVar17 = *(int *)(param_1 + 0x28) + 1;
          *(int *)(param_1 + 0x28) = iVar17;
          if (iVar17 != *(int *)(param_1 + 0x24)) {
            FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "mDNSCoreReceiveNoDNSSECAnswers",*(int *)(param_1 + 0x24),iVar17);
          }
          puVar21 = (undefined4 *)*puVar8;
          while ((puVar21 != (undefined4 *)0x0 && (puVar21 != *(undefined4 **)(param_1 + 0x2b8)))) {
            puVar22 = (undefined4 *)*puVar21;
            if (puVar8 == (undefined4 *)puVar21[0xf]) {
              if (*(char *)(puVar21 + 0x33) == '\0') {
                uVar20 = FUN_00033476(*(undefined2 *)(puVar21 + 0x9c));
                pcVar29 =
                "mDNSCoreReceiveNoDNSSECAnswers: ERROR!! qptr %##s (%s) Duplicate question not ValidatingResponse"
                ;
                uVar5 = 0;
LAB_00020c9c:
                FUN_0003cd9c(uVar5,pcVar29,puVar21 + 0x5c,uVar20);
              }
              else if (DAT_0007ad18 != 0) {
                uVar20 = FUN_00033476(*(undefined2 *)(puVar21 + 0x9c));
                pcVar29 = "mDNSCoreReceiveNoDNSSECAnswers: qptr %##s (%s) Duplicate question found";
                uVar5 = 3;
                goto LAB_00020c9c;
              }
              if ((code *)puVar21[0xa8] != (code *)0x0) {
                (*(code *)puVar21[0xa8])(param_1,puVar21,0,5);
              }
            }
            puVar21 = puVar22;
          }
          if ((code *)puVar8[0xa8] != (code *)0x0) {
            (*(code *)puVar8[0xa8])(param_1,puVar8,0,5);
          }
          if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
            FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "mDNSCoreReceiveNoDNSSECAnswers",*(int *)(param_1 + 0x24),
                         *(int *)(param_1 + 0x28));
          }
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        }
        iVar31 = iVar31 + 1;
      }
    }
    iVar31 = 0;
    local_330 = 0;
    while ((((int)local_330 < (int)(uint)(ushort)param_2[2] && (local_348 != (short *)0x0)) &&
           (local_348 < param_3))) {
      local_348 = (short *)FUN_00033132(param_2,local_348,param_3,param_8,auStack_2d0);
      if (local_348 != (short *)0x0) {
        iVar17 = FUN_00014f00(*(undefined4 *)(param_1 + 0x2b4),param_7,(int)*param_2,auStack_2d0,
                              param_6 == 0);
        if (iVar17 != 0) {
          uVar20 = FUN_000324dc(local_160);
          FUN_0003debc(uVar20,499);
          iVar24 = FUN_00015ad8(param_1,extraout_r1_02,local_2cc,local_160);
          piVar25 = (int *)0x0;
          if (iVar24 != 0) {
            piVar25 = (int *)0x0;
            for (piVar27 = *(int **)(iVar24 + 8); piVar27 != (int *)0x0; piVar27 = (int *)*piVar27)
            {
              iVar24 = FUN_00033604(piVar27 + 1,iVar17);
              if (iVar24 != 0) {
                if (0 < DAT_0006414c * piVar27[3] + (piVar27[0xd] - *(int *)(param_1 + 0x234))) {
                  if (param_8 == (undefined4 *)0x0) goto LAB_00020d36;
                  goto LAB_00020d92;
                }
                if (*(char *)(piVar27 + 1) == -0x10) {
                  piVar25 = piVar27;
                }
              }
            }
          }
          if (param_8 == (undefined4 *)0x0) {
            piVar27 = (int *)0x0;
LAB_00020d36:
            if ((local_60 == 6) || (iVar24 = FUN_00031012(local_160), iVar24 == 0)) {
              if (piVar27 == (int *)0x0) goto LAB_00020e14;
            }
            else if (piVar27 == (int *)0x0) {
              if (DAT_0007ad18 != 0) {
                uVar20 = FUN_00033476(local_60);
                FUN_0003cd9c(3,
                             "mDNSCoreReceiveNoUnicastAnswers: Generate negative response for %##s (%s)"
                             ,local_160,uVar20);
              }
              *(int *)(param_1 + 700) = iVar17;
              if (*(char *)(iVar17 + 0x281) != '\0') {
                *(short *)(iVar17 + 0x148) = param_2[1];
              }
              FUN_0001e14c(param_1,0,3);
              *(undefined4 *)(param_1 + 700) = 0;
            }
            else if (DAT_0007ad18 != 0) {
              uVar20 = FUN_00033476(local_60);
              FUN_0003cd9c(3,
                           "mDNSCoreReceiveNoUnicastAnswers: Skipping check and not creating a negative cache entry for %##s (%s)"
                           ,local_160,uVar20);
            }
          }
          else {
LAB_00020e14:
            local_33c = (undefined4 *)local_2cc;
            if ((local_60 == 6) && (iVar24 = FUN_00030fde(local_160,&DAT_00041dcf), iVar24 != 0)) {
              uVar28 = 0x15180;
            }
            else {
              uVar28 = 0x3c;
            }
            iVar24 = 0;
            if (param_2[4] != 0) {
              iVar24 = FUN_000331be(param_2,param_3);
              if (iVar24 == 0) {
                iVar24 = 0;
                local_348 = (short *)0x0;
              }
              else {
                pcVar29 = (char *)(param_1 + 0x7fe0);
                local_348 = (short *)FUN_00034734(param_1,param_2,iVar24,param_3,param_8,0xa0,
                                                  param_1 + 0x7fdc);
                if (((local_348 == (short *)0x0) || (*pcVar29 == -0x10)) ||
                   (*(short *)(param_1 + 0x7fe2) != 6)) {
LAB_0002103a:
                  iVar24 = 0;
                }
                else {
                  uVar20 = FUN_000324dc(*(undefined4 *)(param_1 + 0x7ffc));
                  FUN_0003debc(uVar20,499);
                  uVar20 = FUN_00015c58(param_1,extraout_r1_03,pcVar29);
                  uVar23 = *(uint *)(*(int *)(param_1 + 0x8000) + 0x214);
                  if ((*(uint *)(param_1 + 0x7fe8) < uVar23) &&
                     (**(char **)(param_1 + 0x7ffc) != '\0')) {
                    uVar23 = *(uint *)(param_1 + 0x7fe8);
                  }
                  iVar24 = 0;
                  if (uVar28 < uVar23) {
                    uVar28 = uVar23;
                  }
                  iVar31 = FUN_0001e4c4(param_1,extraout_r1_03,uVar20,1,0,0);
                  if (*(char *)(iVar17 + 0x281) == '\0') {
                    if (local_60 == 6) {
                      iVar24 = FUN_00031148(local_160);
                      iVar9 = FUN_00031148(*(undefined4 *)(param_1 + 0x7ffc));
                      if (iVar9 < iVar24 + -1) {
                        uVar20 = FUN_0003115a(local_160,iVar24 - iVar9);
                        iVar10 = FUN_00030fde(uVar20,*(undefined4 *)(param_1 + 0x7ffc));
                        if (iVar10 == 0) {
                          iVar24 = 0;
                        }
                        else {
                          iVar24 = (iVar24 - iVar9) + -1;
                        }
                        goto LAB_00020f34;
                      }
                    }
                    goto LAB_0002103a;
                  }
                }
LAB_00020f34:
                *pcVar29 = '\0';
              }
            }
            if (piVar25 != (int *)0x0) {
              uVar23 = *(int *)((int)piVar25 + 0xc) << 1;
              if (uVar28 < uVar23) {
                uVar28 = uVar23;
              }
              if (0xe0f < uVar28) {
                uVar28 = 0xe10;
              }
            }
            uVar20 = FUN_00014d9e(iVar6,uVar28);
            if (piVar25 == (int *)0x0) {
              pbVar26 = local_160;
              local_34c = extraout_r1_02;
              while( true ) {
                FUN_0001830c(param_1,param_1 + 0x7fdc,pbVar26,local_33c,local_60,local_5e,uVar20,0,
                             *(undefined4 *)(iVar17 + 0xdc));
                *(short *)(param_1 + 0x802a) = param_2[1];
                uVar11 = FUN_00015ad8(param_1,local_34c,local_33c,pbVar26);
                if ((local_350 != 0) &&
                   (((*(char *)(iVar17 + 0x280) != '\0' || (*(char *)(iVar17 + 0xcc) != '\0')) ||
                    ((*(char *)(iVar17 + 0x281) != '\0' && (*(char *)(iVar17 + 0x282) != '\0'))))))
                break;
                iVar9 = FUN_0001e4c4(param_1,local_34c,uVar11,1,1,0);
                if (iVar9 != 0) {
                  *(undefined1 *)(iVar9 + 0x4d) = 0;
                  if (((*(char *)(iVar17 + 0x280) != '\0') || (*(char *)(iVar17 + 0xcc) != '\0')) ||
                     ((*(char *)(iVar17 + 0x281) != '\0' && (*(char *)(iVar17 + 0x282) != '\0')))) {
                    *(undefined1 *)(iVar9 + 0x4d) = 1;
                  }
                  *(undefined4 *)(iVar9 + 0x38) = 0;
                  if (iVar31 != 0) {
                    if (*(int *)(iVar9 + 0x58) != 0) {
                      FUN_000174d6(param_1);
                    }
                    *(int *)(iVar9 + 0x58) = iVar31;
                  }
                  FUN_0001de2c(param_1,iVar9);
                  iVar31 = 0;
                }
                *(short *)(param_1 + 0x802a) = 0;
                *(undefined1 *)(param_1 + 0x7fe0) = 0;
                if (iVar24 == 0) goto LAB_00020d92;
                iVar24 = iVar24 + -1;
                pbVar26 = pbVar26 + *pbVar26 + 1;
                local_33c = (undefined4 *)FUN_000324dc(pbVar26);
                uVar11 = FUN_000324dc(pbVar26);
                FUN_0003debc(uVar11,499);
                local_34c = extraout_r1_04;
              }
              iVar17 = FUN_0001e4c4(param_1,local_34c,uVar11,1,1,0);
              if (iVar17 != 0) {
                *(undefined1 *)(iVar17 + 0x4d) = 0;
                iVar9 = FUN_00011e50(param_1,local_350,iVar17,local_338);
                iVar24 = DAT_0007ad18;
                if (iVar9 == 0) {
                  if (DAT_0007ad18 != 0) {
                    uVar20 = FUN_00034170(iVar17 + 4,*(int *)(iVar17 + 0x24) + 4,param_1 + 0x2f);
                    FUN_0003cd9c(3,
                                 "mDNSCoreReceiveNoUnicastAnswers: AddNSECSForCacheRecord failed to add NSEC for negcr %s"
                                 ,uVar20);
                  }
                  FUN_00017740(param_1,local_350);
                }
                else {
                  *(undefined1 *)(iVar17 + 0x4d) = 1;
                  if (iVar24 != 0) {
                    uVar20 = FUN_00034170(iVar17 + 4,*(int *)(iVar17 + 0x24) + 4,param_1 + 0x2f);
                    FUN_0003cd9c(3,
                                 "mDNSCoreReceiveNoUnicastAnswers: AddNSECSForCacheRecord added neg NSEC for %s"
                                 ,uVar20);
                  }
                }
                *(undefined4 *)(iVar17 + 0x38) = 0;
                FUN_0001de2c(param_1,iVar17);
                local_350 = 0;
              }
              *(undefined1 *)(param_1 + 0x7fe0) = 0;
            }
            else {
              if (DAT_0007ad18 != 0) {
                uVar30 = *(undefined4 *)((int)piVar25 + 0xc);
                uVar11 = FUN_00034170((int)piVar25 + 4,*(int *)((int)piVar25 + 0x24) + 4,
                                      param_1 + 0x2f);
                FUN_0003cd9c(3,
                             "mDNSCoreReceiveNoUnicastAnswers: Renewing negative TTL from %d to %d %s"
                             ,uVar30,uVar20,uVar11);
              }
              uVar11 = *(undefined4 *)(param_1 + 0x234);
              *(undefined4 *)((int)piVar25 + 0xc) = uVar20;
              *(undefined1 *)((int)piVar25 + 0x4c) = 0;
              *(undefined4 *)((int)piVar25 + 0x34) = uVar11;
              FUN_00015f06(param_1,piVar25);
              uVar20 = *(undefined4 *)(param_1 + 0x234);
              *(undefined4 *)(iVar17 + 0x1c) = 0;
              *(undefined4 *)(iVar17 + 0xb0) = 0;
              *(undefined4 *)(iVar17 + 0xc) = uVar20;
              *(undefined4 *)(iVar17 + 0xb4) = uVar20;
              *(undefined1 *)(iVar17 + 0xec) = 0;
              *(int *)(iVar17 + 0x10) = DAT_0006414c * 0xe10;
              if (((*(char *)(iVar17 + 0x280) != '\0') || (*(char *)(iVar17 + 0xcc) != '\0')) ||
                 ((*(char *)(iVar17 + 0x281) != '\0' && (*(char *)(iVar17 + 0x282) != '\0')))) {
                *(undefined1 *)((int)piVar25 + 0x4d) = 1;
              }
              if ((local_350 != 0) &&
                 (iVar17 = FUN_00011e50(param_1,local_350,piVar25,local_338), iVar17 == 0)) {
                if (DAT_0007ad18 != 0) {
                  uVar20 = FUN_00034170((int)piVar25 + 4,*(int *)((int)piVar25 + 0x24) + 4,
                                        param_1 + 0x2f);
                  FUN_0003cd9c(3,
                               "mDNSCoreReceiveNoUnicastAnswers: AddNSECSForCacheRecord failed to add NSEC for negcr %s during refresh"
                               ,uVar20);
                }
                FUN_00017740(param_1,local_350);
                *(undefined1 *)((int)piVar25 + 0x4d) = 0;
              }
              if (iVar31 != 0) {
                if (*(int *)((int)piVar25 + 0x58) != 0) {
                  FUN_000174d6(param_1);
                }
                *(int *)((int)piVar25 + 0x58) = iVar31;
                iVar31 = 0;
              }
              local_350 = iVar31;
            }
          }
        }
      }
LAB_00020d92:
      local_330 = local_330 + 1;
    }
    if (local_350 != 0) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"mDNSCoreReceiveNoUnicastAnswers: NSECRecords not used");
      }
      FUN_00017740(param_1,local_350);
    }
    if (iVar31 != 0) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"mDNSCoreReceiveNoUnicastAnswers: SOARecord not used");
      }
      FUN_000174d6(param_1,iVar31);
    }
    if (local_2d4 != 0) {
      FUN_00017740(param_1);
    }
  }
  return;
LAB_00020880:
  if (piVar27 == (int *)0x0) goto LAB_000208d2;
  if (((piVar27[0xf] == 0) && (*(char *)(piVar27 + 0x9d) == '\0')) &&
     ((0 < piVar27[4] && (iVar9 = FUN_000336f0(piVar25 + 1,piVar27), iVar9 != 0)))) {
    uVar20 = *(undefined4 *)(param_1 + 0x234);
    piVar27[7] = 0;
    piVar27[0x2c] = 0;
    piVar27[3] = uVar20;
    piVar27[0x2d] = uVar20;
    *(undefined1 *)(piVar27 + 0x3b) = 0;
    piVar27[4] = DAT_0006414c * 0xe10;
    goto LAB_000208d2;
  }
  piVar27 = (int *)*piVar27;
  goto LAB_00020880;
LAB_000208d2:
  if ((piVar25[0xb] != 0) && (*(int *)(param_1 + 0x8008) != 0)) {
    FUN_0003dc3c(param_1,piVar25,iVar24);
  }
LAB_0001fb80:
  FUN_00014170(param_1);
  local_324 = local_324 + 1;
  goto LAB_0001fb8c;
}
