// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000a2390、FUN_000a2088、FUN_000a20cc、FUN_000a1cc4、xmlValidateNMToken，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 DAT_000f7c68，按多分支选择处理路径。
// 名称：FUN_000a4764
// 地址：0xa4764
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int * FUN_000a4764(int param_1,byte *param_2,int *param_3,int param_4,int *param_5,int param_6,
                  uint param_7)

{
  bool bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 extraout_r1;
  char *pcVar12;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  code *pcVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  int iVar23;
  ushort uVar24;
  byte **ppbVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  double dVar28;
  double dVar29;
  double dVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  byte *local_70;
  uint local_6c;
  byte **local_68;
  undefined2 local_64;
  byte *local_60 [6];
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (DAT_000f7c68 == 0) {
    FUN_000a2390();
  }
  if (param_1 == 0) {
    return (int *)0xffffffff;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = (byte *)0xd11d0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  iVar17 = *(int *)(param_1 + 0x58);
  pbVar3 = param_2;
  if (param_5 != (int *)0x1) {
    iVar10 = iVar17;
    if (iVar17 != 1) {
      iVar10 = iVar17 + -0x2d;
    }
    if (iVar10 == 0 || (iVar17 == 1 || iVar17 + -0x2d == 1)) {
LAB_000a47b0:
      pbVar3 = param_2;
      switch(iVar17) {
      case 0:
        goto switchD_000a47b6_caseD_0;
      case 1:
        goto switchD_000a47b6_caseD_1;
      case 2:
        goto switchD_000a47b6_caseD_2;
      case 3:
        pbVar6 = (byte *)0x0;
        goto LAB_000a5682;
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
        goto switchD_000a47b6_caseD_4;
      case 0xc:
        goto switchD_000a47b6_caseD_c;
      case 0xd:
      case 0xe:
        goto switchD_000a47b6_caseD_d;
      case 0xf:
        goto switchD_000a47b6_caseD_f;
      case 0x10:
        goto switchD_000a47b6_caseD_10;
      case 0x11:
        goto switchD_000a47b6_caseD_11;
      case 0x12:
        goto switchD_000a47b6_caseD_12;
      case 0x13:
        goto switchD_000a47b6_caseD_13;
      case 0x14:
        goto switchD_000a47b6_caseD_14;
      case 0x15:
        goto switchD_000a47b6_caseD_15;
      case 0x16:
        goto switchD_000a47b6_caseD_16;
      case 0x17:
        goto switchD_000a47b6_caseD_17;
      case 0x18:
        goto switchD_000a47b6_caseD_18;
      case 0x19:
        goto switchD_000a47b6_caseD_19;
      case 0x1a:
        goto switchD_000a47b6_caseD_1a;
      case 0x1b:
        goto switchD_000a47b6_caseD_1b;
      case 0x1c:
        goto switchD_000a47b6_caseD_1c;
      case 0x1d:
        goto switchD_000a47b6_caseD_1d;
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
        goto switchD_000a47b6_caseD_1e;
      case 0x23:
      case 0x25:
      case 0x27:
      case 0x29:
        goto switchD_000a47b6_caseD_23;
      case 0x24:
      case 0x26:
      case 0x28:
      case 0x2a:
        goto switchD_000a47b6_caseD_24;
      case 0x2b:
        goto switchD_000a47b6_caseD_2b;
      case 0x2c:
        goto switchD_000a47b6_caseD_2c;
      case 0x2d:
      case 0x2e:
        goto switchD_000a47b6_caseD_2d;
      default:
        goto switchD_000a47b6_default;
      }
    }
    if (iVar17 == 2) {
      pbVar3 = (byte *)FUN_000a2088(param_2);
    }
    else {
      pbVar3 = (byte *)FUN_000a20cc();
    }
    iVar17 = *(int *)(param_1 + 0x58);
    if (pbVar3 == (byte *)0x0) goto LAB_000a47b0;
    pbVar6 = pbVar3;
    pbVar5 = pbVar3;
    switch(iVar17) {
    case 0:
      goto switchD_000a4b28_caseD_0;
    case 1:
      param_7 = param_7 & 1;
      if (param_3 == (int *)0x0) {
        param_7 = 0;
      }
      if (param_7 == 0) goto LAB_000a4a06;
      iVar17 = FUN_000a1cc4(1);
      break;
    case 2:
      goto LAB_000a513a;
    case 3:
      goto LAB_000a5682;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
      goto LAB_000a4890;
    case 0xc:
      goto LAB_000a4eac;
    case 0xd:
    case 0xe:
      goto LAB_000a4c3e;
    case 0xf:
      goto LAB_000a546a;
    case 0x10:
      goto LAB_000a4e94;
    case 0x11:
      goto switchD_000a47b6_caseD_11;
    case 0x12:
      iVar17 = xmlValidateNMToken(pbVar3,1);
      if (iVar17 != 0) goto LAB_000a4a6c;
      if (param_3 == (int *)0x0) goto LAB_000a4a06;
      iVar17 = FUN_000a1cc4(0x12);
      break;
    case 0x13:
      goto LAB_000a4fcc;
    case 0x14:
      goto LAB_000a4fee;
    case 0x15:
      goto LAB_000a5346;
    case 0x16:
      goto LAB_000a52e0;
    case 0x17:
      goto LAB_000a55ee;
    case 0x18:
      goto LAB_000a5526;
    case 0x19:
      goto LAB_000a557e;
    case 0x1a:
      goto LAB_000a53be;
    case 0x1b:
      goto LAB_000a55b2;
    case 0x1c:
      goto LAB_000a5416;
    case 0x1d:
      goto LAB_000a5080;
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
      goto LAB_000a494e;
    case 0x23:
    case 0x25:
    case 0x27:
    case 0x29:
      goto LAB_000a4a88;
    case 0x24:
    case 0x26:
    case 0x28:
    case 0x2a:
      goto LAB_000a4a22;
    case 0x2b:
      goto LAB_000a516a;
    case 0x2c:
      goto LAB_000a5246;
    case 0x2d:
    case 0x2e:
      goto LAB_000a4d7c;
    default:
      goto LAB_000a4936;
    }
joined_r0x000a5798:
    if (iVar17 == 0) goto LAB_000a4be8;
    uVar4 = xmlStrdup(pbVar5);
    *(undefined4 *)(iVar17 + 8) = uVar4;
    *param_3 = iVar17;
    pbVar3 = pbVar5;
    goto LAB_000a4a06;
  }
  switch(iVar17) {
  case 0:
    goto switchD_000a47b6_caseD_0;
  case 1:
    goto switchD_000a47b6_caseD_1;
  case 2:
switchD_000a47b6_caseD_2:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a513a:
    if (param_6 == 0) {
      if (param_3 != (int *)0x0) {
        iVar17 = FUN_000a1cc4(2);
        pbVar5 = pbVar3;
        goto joined_r0x000a4d98;
      }
    }
    else {
      pbVar5 = (byte *)FUN_000a2088(pbVar3);
      if (pbVar5 == (byte *)0x0) {
        if (param_3 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar17 = FUN_000a1cc4(2);
        goto joined_r0x000a5d3e;
      }
      pbVar3 = pbVar5;
      if (param_3 == (int *)0x0) goto LAB_000a4a06;
      iVar17 = FUN_000a1cc4(2);
      pbVar6 = pbVar5;
      if (iVar17 == 0) goto LAB_000a4be8;
LAB_000a4d9c:
      uVar4 = xmlStrdup(pbVar5);
      *(undefined4 *)(iVar17 + 8) = uVar4;
LAB_000a4da4:
      *param_3 = iVar17;
    }
    goto LAB_000a4a00;
  case 3:
    pbVar6 = (byte *)0x0;
LAB_000a5682:
    bVar13 = *pbVar3;
    local_68 = local_60;
    if (bVar13 != 0) {
      while ((byte)(bVar13 - 9) < 0x18) {
        if (-1 < (int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f)) goto LAB_000a56ce;
        pbVar3 = pbVar3 + 1;
        bVar13 = *pbVar3;
      }
      if (bVar13 == 0x2d) {
        pbVar3 = pbVar3 + 1;
        uVar24 = 1;
      }
      else if (bVar13 == 0x2b) {
        pbVar3 = pbVar3 + 1;
        uVar24 = 0;
      }
      else {
LAB_000a56ce:
        uVar24 = 0;
      }
      uVar20 = (uint)*pbVar3;
      if (uVar20 != 0) {
        if (uVar20 != 0x30) {
          bVar26 = false;
LAB_000a5cb8:
          iVar17 = 0;
          while (uVar20 - 0x30 < 10) {
            iVar17 = iVar17 + 1;
            pbVar5 = pbVar3 + 1;
            *(byte *)local_68 = *pbVar3;
            uVar20 = (uint)pbVar3[1];
            if (iVar17 == 0x18) {
              local_68 = (byte **)((int)local_68 + 1);
              iVar8 = -1;
              iVar10 = iVar17;
              goto joined_r0x000a5cfa;
            }
            pbVar3 = pbVar5;
            local_68 = (byte **)((int)local_68 + 1);
          }
          iVar10 = iVar17;
          if (uVar20 == 0x2e) {
            pbVar3 = pbVar3 + 1;
            do {
              pbVar5 = pbVar3;
              uVar20 = (uint)*pbVar5;
              iVar8 = iVar17;
              if (9 < uVar20 - 0x30) {
                if (!(iVar10 != 0 || bVar26)) goto LAB_000a4a66;
                goto joined_r0x000a5cfa;
              }
              iVar10 = iVar10 + 1;
              ppbVar25 = (byte **)((int)local_68 + 1);
              *(byte *)local_68 = *pbVar5;
              pbVar3 = pbVar5 + 1;
              local_68 = ppbVar25;
            } while (iVar10 != 0x18);
            uVar20 = (uint)pbVar5[1];
            pbVar5 = pbVar5 + 1;
          }
          else {
            pbVar5 = pbVar3;
            iVar8 = -1;
          }
joined_r0x000a5cfa:
          do {
            uVar14 = uVar20 - 9 & 0xff;
            if (0x17 < uVar14) goto LAB_000a5d26;
            if (-1 < (int)((0x800013U >> uVar14) << 0x1f)) goto LAB_000a4a66;
            uVar20 = (uint)pbVar5[1];
            pbVar5 = pbVar5 + 1;
          } while( true );
        }
        do {
          pbVar3 = pbVar3 + 1;
          uVar20 = (uint)*pbVar3;
        } while (uVar20 == 0x30);
        bVar26 = true;
        if (uVar20 != 0) goto LAB_000a5cb8;
        iVar8 = -1;
        iVar10 = 0;
        goto LAB_000a56f6;
      }
    }
    goto LAB_000a4a66;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
switchD_000a47b6_caseD_4:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4890:
    bVar13 = *pbVar3;
    local_60[0] = pbVar3;
    while (((byte)(bVar13 - 9) < 0x18 &&
           ((int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f) < 0))) {
      local_60[0] = local_60[0] + 1;
      bVar13 = *local_60[0];
    }
    puVar11 = (undefined4 *)FUN_000a1cc4(0);
    if (puVar11 == (undefined4 *)0x0) {
LAB_000a5ca4:
      param_5 = (int *)0xffffffff;
    }
    else {
      if (*local_60[0] == 0x2d) {
        if (local_60[0][1] != 0x2d) goto LAB_000a5a14;
        if (local_60[0][2] == 0x2d) {
          pbVar3 = local_60[0] + 2;
          if (iVar17 != 6) {
            local_60[0] = local_60[0] + 3;
            iVar10 = FUN_000a1414(puVar11 + 2,local_60);
            pbVar3 = local_60[0];
            if ((iVar10 == 0) &&
               ((bVar13 = *local_60[0], (bVar13 - 0x2b & 0xfd) == 0 ||
                (bVar13 == 0x5a || bVar13 == 0)))) {
              iVar10 = FUN_000a1588(puVar11 + 2,local_60);
              pbVar3 = local_60[0];
              if ((iVar10 == 0) && (*local_60[0] == 0)) {
                iVar10 = 5;
                *puVar11 = 5;
                goto LAB_000a491c;
              }
            }
          }
        }
        else {
          puVar22 = puVar11 + 2;
          local_60[0] = local_60[0] + 2;
          iVar10 = FUN_000a13d0(puVar22,local_60);
          pbVar3 = local_60[0];
          if (iVar10 == 0) {
            bVar13 = *local_60[0];
            if (bVar13 == 0x2d) {
              local_60[0] = local_60[0] + 1;
              iVar10 = FUN_000a1414(puVar22);
              if ((iVar10 == 0) && (bVar13 = *local_60[0], bVar13 != 0x3a)) {
                uVar20 = puVar11[2];
                if ((((uVar20 & 3) == 0) && (FUN_000c3dbc(uVar20,100), extraout_r1_01 != 0)) ||
                   (FUN_000c3dbc(uVar20,400), extraout_r1_04 == 0)) {
                  if (*(uint *)(&DAT_000d9fe4 + (*(byte *)(puVar11 + 3) & 0xf) * 4) <
                      (*(ushort *)(puVar11 + 3) & 0x1ff) >> 4) {
                    bVar26 = false;
                  }
                  else {
                    bVar26 = true;
                  }
                }
                else {
                  bVar26 = (*(ushort *)(puVar11 + 3) & 0x1ff) >> 4 <=
                           (uint)(&DAT_000da014)[*(byte *)(puVar11 + 3) & 0xf];
                }
                if (bVar26) {
                  if (((bVar13 - 0x2b & 0xfd) == 0) ||
                     (pbVar3 = local_60[0], bVar13 == 0x5a || bVar13 == 0)) {
                    iVar10 = FUN_000a1588(puVar22,local_60);
                    pbVar3 = local_60[0];
                    if ((iVar10 == 0) && (*local_60[0] == 0)) {
                      iVar10 = 7;
                      *puVar11 = 7;
                      goto LAB_000a491c;
                    }
                  }
                  goto LAB_000a59e2;
                }
              }
              bVar13 = *pbVar3;
            }
            if ((bVar13 == 0x5a || bVar13 == 0) || ((bVar13 - 0x2b & 0xfd) == 0)) {
              local_60[0] = pbVar3;
              iVar10 = FUN_000a1588(puVar22,local_60);
              pbVar3 = local_60[0];
              if ((iVar10 == 0) && (*local_60[0] == 0)) {
                iVar10 = 6;
                *puVar11 = 6;
                goto LAB_000a491c;
              }
            }
          }
        }
      }
      else {
        if (*local_60[0] - 0x30 < 10) {
          iVar10 = FUN_000a1458(puVar11 + 2,local_60);
          if (((iVar10 != 0) ||
              (bVar13 = *local_60[0], (bVar13 - 0x2b & 0xfd) != 0 && (bVar13 != 0 && bVar13 != 0x5a)
              )) || (iVar10 = FUN_000a1588(puVar11 + 2), iVar10 != 0)) goto LAB_000a5a14;
          pbVar3 = local_60[0];
          if (*local_60[0] != 0) goto LAB_000a59e2;
          iVar10 = 4;
          *puVar11 = 4;
          goto LAB_000a491c;
        }
LAB_000a5a14:
        puVar22 = puVar11 + 2;
        uVar14 = (uint)*pbVar3;
        uVar20 = uVar14 - 0x30;
        uVar15 = uVar20 & 0xff;
        if ((uVar14 - 0x2b & 0xfd) == 0 || uVar15 < 10) {
          pbVar5 = pbVar3;
          if (uVar14 == 0x2d) {
            uVar20 = pbVar3[1] - 0x30;
            uVar15 = uVar20 & 0xff;
            pbVar5 = pbVar3 + 1;
          }
          if (uVar15 < 10) {
            iVar10 = puVar11[2];
            iVar8 = 0;
            local_60[0] = pbVar5;
            do {
              local_60[0] = local_60[0] + 1;
              iVar10 = iVar10 * 10 + uVar20;
              iVar8 = iVar8 + 1;
              puVar11[2] = iVar10;
              uVar20 = *local_60[0] - 0x30;
            } while ((uVar20 & 0xff) < 10);
            if ((3 < iVar8) && ((iVar8 == 4 || (*pbVar5 != 0x30)))) {
              if (uVar14 == 0x2d) {
                iVar10 = -iVar10;
                puVar11[2] = iVar10;
              }
              if (iVar10 != 0) {
                bVar13 = *local_60[0];
                pbVar3 = local_60[0];
                if ((bVar13 - 0x2b & 0xfd) == 0 || (bVar13 == 0 || bVar13 == 0x5a)) {
                  iVar10 = FUN_000a1588(puVar22,local_60);
                  pbVar3 = local_60[0];
                  if (iVar10 == 0) {
                    if (*local_60[0] == 0) {
                      iVar10 = 8;
                      *puVar11 = 8;
LAB_000a491c:
                      pbVar3 = local_60[0];
                      if (iVar10 == iVar17) {
                        if (param_3 == (int *)0x0) {
                          xmlSchemaFreeValue(puVar11);
                          param_5 = param_3;
                        }
                        else {
                          *param_3 = (int)puVar11;
                          param_5 = (int *)0x0;
                        }
                        break;
                      }
                    }
                  }
                  else if (*local_60[0] == 0x2d) {
                    local_60[0] = local_60[0] + 1;
                    iVar10 = FUN_000a13d0(puVar22,local_60);
                    pbVar3 = local_60[0];
                    if ((iVar10 == 0) &&
                       (bVar13 = *local_60[0],
                       (bVar13 - 0x2b & 0xfd) == 0 || (bVar13 == 0 || bVar13 == 0x5a))) {
                      iVar10 = FUN_000a1588(puVar22,local_60);
                      pbVar3 = local_60[0];
                      if (iVar10 == 0) {
                        if (*local_60[0] == 0) {
                          iVar10 = 9;
                          *puVar11 = 9;
                          goto LAB_000a491c;
                        }
                      }
                      else if (*local_60[0] == 0x2d) {
                        local_60[0] = local_60[0] + 1;
                        iVar10 = FUN_000a1414(puVar22,local_60);
                        pbVar3 = local_60[0];
                        if ((((iVar10 == 0) && (uVar20 = puVar11[2], uVar20 != 0)) &&
                            ((*(byte *)(puVar11 + 3) & 0xf) != 0)) &&
                           (uVar14 = *(byte *)(puVar11 + 3) & 0xf, uVar14 < 0xd)) {
                          if ((((uVar20 & 3) == 0) &&
                              (FUN_000c3dbc(uVar20,100), extraout_r1_00 != 0)) ||
                             (FUN_000c3dbc(uVar20,400), extraout_r1_02 == 0)) {
                            pbVar3 = local_60[0];
                            if ((*(ushort *)(puVar11 + 3) & 0x1ff) >> 4 <=
                                *(uint *)(&DAT_000d9fe4 + uVar14 * 4)) goto LAB_000a62f4;
                          }
                          else {
                            pbVar3 = local_60[0];
                            if ((*(ushort *)(puVar11 + 3) & 0x1ff) >> 4 <=
                                (uint)(&DAT_000da014)[uVar14]) {
LAB_000a62f4:
                              bVar13 = *local_60[0];
                              if ((((bVar13 - 0x2b & 0xfd) == 0) || (bVar13 == 0x5a || bVar13 == 0))
                                 && (iVar10 = FUN_000a1588(puVar22,local_60), iVar10 == 0)) {
                                pbVar3 = local_60[0];
                                if (*local_60[0] == 0) {
                                  iVar10 = 10;
                                  *puVar11 = 10;
                                  goto LAB_000a491c;
                                }
                              }
                              else {
                                pbVar3 = local_60[0];
                                if (*local_60[0] == 0x54) {
                                  local_60[0] = local_60[0] + 1;
                                  iVar10 = FUN_000a1458(puVar22,local_60);
                                  pbVar3 = local_60[0];
                                  if (iVar10 == 0) {
                                    iVar10 = FUN_000a1588(puVar22);
                                    while( true ) {
                                      uVar20 = (uint)(byte)(*local_60[0] - 9);
                                      pbVar3 = local_60[0];
                                      if (0x17 < uVar20) break;
                                      if (-1 < (int)((0x800013U >> uVar20) << 0x1f))
                                      goto LAB_000a59e2;
                                      local_60[0] = local_60[0] + 1;
                                    }
                                    if ((((*local_60[0] == 0) && (iVar10 == 0)) &&
                                        (uVar20 = puVar11[2], uVar20 != 0)) &&
                                       (((*(byte *)(puVar11 + 3) & 0xf) != 0 &&
                                        (uVar14 = *(byte *)(puVar11 + 3) & 0xf, uVar14 < 0xd)))) {
                                      if ((((uVar20 & 3) == 0) &&
                                          (FUN_000c3dbc(uVar20,100), extraout_r1_03 != 0)) ||
                                         (FUN_000c3dbc(uVar20,400), extraout_r1_05 == 0)) {
                                        pbVar3 = local_60[0];
                                        if ((*(ushort *)(puVar11 + 3) & 0x1ff) >> 4 <=
                                            *(uint *)(&DAT_000d9fe4 + uVar14 * 4))
                                        goto LAB_000a6570;
                                      }
                                      else {
                                        pbVar3 = local_60[0];
                                        if ((*(ushort *)(puVar11 + 3) & 0x1ff) >> 4 <=
                                            (uint)(&DAT_000da014)[uVar14]) {
LAB_000a6570:
                                          pbVar3 = local_60[0];
                                          if ((((((*(byte *)((int)puVar11 + 0xd) & 0x3f) >> 1 < 0x18
                                                 ) && ((puVar11[3] & 0xfffff) >> 0xe < 0x3c)) &&
                                               ((0.0 <= *(double *)(puVar11 + 4) &&
                                                (*(double *)(puVar11 + 4) < 60.0)))) ||
                                              (((puVar11[3] & 0xffe00) == 0x3000 &&
                                               (*(double *)(puVar11 + 4) == 0.0)))) &&
                                             ((((*(ushort *)(puVar11 + 6) & 0x1fff) >> 1) + 0x347 &
                                              0xfff) < 0x68f)) {
                                            iVar10 = 0xb;
                                            *puVar11 = 0xb;
                                            goto LAB_000a491c;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_000a59e2:
      local_60[0] = pbVar3;
      param_5 = (int *)0x1;
      xmlSchemaFreeValue(puVar11);
    }
    break;
  case 0xc:
switchD_000a47b6_caseD_c:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4eac:
    local_68 = (byte **)0x48444d59;
    local_64 = 0x534d;
    local_60[0] = (byte *)0x0;
    local_60[1] = (byte *)0x0;
    local_60[2] = (byte *)0x0;
    local_60[3] = (byte *)0x0;
    local_60[4] = (byte *)0x0;
    local_60[5] = (byte *)0x40f51800;
    uStack_48._0_4_ = 0;
    uStack_48._4_4_ = 0x40ac2000;
    local_40 = 0;
    uStack_3c = 0x404e0000;
    uStack_38 = 0;
    uStack_34 = 0x3ff00000;
    local_30 = 0;
    uStack_2c = 0;
    bVar13 = *pbVar3;
    while ((byte)(bVar13 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f)) goto LAB_000a4f1e;
      pbVar3 = pbVar3 + 1;
      bVar13 = *pbVar3;
    }
    if (bVar13 == 0x2d) {
      pbVar3 = pbVar3 + 1;
      bVar26 = true;
    }
    else {
LAB_000a4f1e:
      bVar26 = false;
    }
    if ((*pbVar3 == 0x50) && (pbVar3[1] != 0)) {
      iVar17 = FUN_000a1cc4(0xc);
      if (iVar17 == 0) goto LAB_000a5ca4;
      bVar13 = pbVar3[1];
      if (bVar13 != 0) {
        bVar27 = false;
        pbVar3 = pbVar3 + 1;
        uVar20 = 0;
        do {
          if (bVar13 == 0x54) {
            if (3 < uVar20) goto LAB_000a5460;
            pbVar3 = pbVar3 + 1;
            uVar20 = 3;
          }
          else if (uVar20 == 3) goto LAB_000a4fc0;
          uVar14 = *pbVar3 - 0x30;
          if (9 < (uVar14 & 0xff)) goto LAB_000a4fc0;
          dVar28 = 0.0;
          do {
            pbVar5 = pbVar3;
            pbVar3 = pbVar5 + 1;
            uVar15 = (uint)*pbVar3;
            dVar29 = (double)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
            uVar14 = uVar15 - 0x30;
            dVar28 = dVar29 + dVar28 * 10.0;
          } while ((uVar14 & 0xff) < 10);
          if ((!bVar27) && (uVar15 == 0x2e)) {
            pbVar3 = pbVar5 + 2;
            if (9 < (pbVar5[2] - 0x30 & 0xff)) goto LAB_000a4fc0;
            dVar29 = 1.0;
            uVar14 = pbVar5[2] - 0x30;
            do {
              pbVar3 = pbVar3 + 1;
              uVar15 = (uint)*pbVar3;
              dVar29 = dVar29 / 10.0;
              dVar30 = (double)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
              dVar28 = dVar28 + dVar30 * dVar29;
              uVar14 = uVar15 - 0x30;
            } while ((uVar15 - 0x30 & 0xff) < 10);
            bVar27 = true;
          }
          if (uVar15 == 0) goto LAB_000a4fc0;
          pbVar5 = (byte *)((int)&local_68 + uVar20);
          while (*pbVar5 != uVar15) {
            uVar20 = uVar20 + 1;
            pbVar5 = pbVar5 + 1;
            if (uVar20 == 3 || uVar20 == 6) goto LAB_000a4fc0;
          }
          bVar1 = bVar27;
          if (4 < uVar20) {
            bVar1 = false;
          }
          if (bVar1) goto LAB_000a4fc0;
          if (uVar20 == 0) {
            *(int *)(iVar17 + 8) = (int)(longlong)dVar28 * 0xc;
          }
          else if (uVar20 == 1) {
            *(int *)(iVar17 + 8) = *(int *)(iVar17 + 8) + (int)(longlong)dVar28;
          }
          else {
            *(double *)(iVar17 + 0x10) =
                 *(double *)(iVar17 + 0x10) + dVar28 * *(double *)(local_60 + uVar20 * 2);
            uVar20 = uVar20 + 1;
          }
          bVar13 = pbVar3[1];
          pbVar3 = pbVar3 + 1;
          if ((byte)(bVar13 - 9) < 0x18) {
            if ((int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f) < 0) {
              do {
                pbVar3 = pbVar3 + 1;
                bVar13 = *pbVar3;
                if (0x17 < (byte)(bVar13 - 9)) goto LAB_000a5fc6;
              } while ((0x800013U >> (uint)(byte)(bVar13 - 9) & 1) != 0);
            }
          }
          else {
LAB_000a5fc6:
            if (bVar13 == 0) break;
          }
          if (uVar20 == 6) goto LAB_000a4fc0;
        } while( true );
      }
      if (bVar26) {
        *(int *)(iVar17 + 8) = -*(int *)(iVar17 + 8);
        *(int *)(iVar17 + 0xc) = -*(int *)(iVar17 + 0xc);
        *(double *)(iVar17 + 0x10) = -*(double *)(iVar17 + 0x10);
      }
      if (param_3 != (int *)0x0) {
        *param_3 = iVar17;
        goto LAB_000a5574;
      }
      xmlSchemaFreeValue();
      param_5 = param_3;
    }
    else {
LAB_000a5460:
      param_5 = (int *)0x1;
    }
    break;
  case 0xd:
  case 0xe:
switchD_000a47b6_caseD_d:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4c3e:
    bVar13 = *pbVar3;
    uVar20 = (uint)(byte)(bVar13 - 9);
    pbVar5 = pbVar3;
    if (uVar20 < 0x18) {
      do {
        if (-1 < (int)((0x800013U >> uVar20) << 0x1f)) goto LAB_000a58ee;
        pbVar5 = pbVar5 + 1;
        bVar13 = *pbVar5;
        uVar20 = (uint)(byte)(bVar13 - 9);
      } while (uVar20 < 0x18);
    }
    if (bVar13 == 0x4e) {
      if (pbVar5[1] != 0x61) goto LAB_000a58ee;
      if (pbVar5[2] == 0x4e) {
        if (pbVar5[3] != 0) goto LAB_000a4a66;
        if (param_3 == (int *)0x0) goto LAB_000a4a00;
        if (param_1 == DAT_000f7be4) {
          iVar8 = FUN_000a1cc4(0xd);
          if (iVar8 == 0) goto LAB_000a6384;
          *(float *)(iVar8 + 8) = (float)(double)CONCAT44(xmlXPathNAN._4_4_,(undefined4)xmlXPathNAN)
          ;
        }
        else {
          iVar8 = FUN_000a1cc4(0xe);
          uVar4 = xmlXPathNAN._4_4_;
          if (iVar8 == 0) goto LAB_000a6384;
          *(undefined4 *)(iVar8 + 8) = (undefined4)xmlXPathNAN;
          *(undefined4 *)(iVar8 + 0xc) = uVar4;
        }
        goto LAB_000a52d8;
      }
      uVar20 = (uint)*pbVar5;
      if (uVar20 != 0x49) goto LAB_000a58fa;
LAB_000a5b58:
      uVar20 = (uint)*pbVar5;
    }
    else if (bVar13 == 0x2d) {
      uVar20 = (uint)pbVar5[1];
      pbVar5 = pbVar5 + 1;
      if (uVar20 == 0x49) {
        bVar26 = true;
        goto LAB_000a5bce;
      }
    }
    else {
LAB_000a58ee:
      uVar20 = (uint)*pbVar5;
      if (uVar20 == 0x49) {
        bVar26 = false;
LAB_000a5bce:
        if ((pbVar5[1] != 0x4e) || (pbVar5[2] != 0x46)) goto LAB_000a5b58;
        if (pbVar5[3] != 0) goto LAB_000a4a66;
        if (param_3 == (int *)0x0) goto LAB_000a4a00;
        if (param_1 == DAT_000f7be4) {
          iVar8 = FUN_000a1cc4(0xd);
          if (iVar8 == 0) goto LAB_000a6384;
          if (bVar26) {
            *(float *)(iVar8 + 8) =
                 (float)(double)CONCAT44(xmlXPathNINF._4_4_,(undefined4)xmlXPathNINF);
          }
          else {
            *(float *)(iVar8 + 8) =
                 (float)(double)CONCAT44(xmlXPathPINF._4_4_,(undefined4)xmlXPathPINF);
          }
        }
        else {
          iVar8 = FUN_000a1cc4(0xe);
          uVar2 = xmlXPathPINF._4_4_;
          uVar4 = xmlXPathNINF._4_4_;
          if (iVar8 == 0) {
LAB_000a6384:
            xmlSchemaFreeValue();
            goto switchD_000a4b28_caseD_0;
          }
          if (bVar26) {
            *(undefined4 *)(iVar8 + 8) = (undefined4)xmlXPathNINF;
            *(undefined4 *)(iVar8 + 0xc) = uVar4;
          }
          else {
            *(undefined4 *)(iVar8 + 8) = (undefined4)xmlXPathPINF;
            *(undefined4 *)(iVar8 + 0xc) = uVar2;
          }
        }
LAB_000a52d8:
        *param_3 = iVar8;
        goto LAB_000a4a00;
      }
LAB_000a58fa:
      if (uVar20 == 0x2b) {
        uVar20 = (uint)pbVar5[1];
        pbVar5 = pbVar5 + 1;
      }
    }
    if (uVar20 != 0 && (uVar20 - 0x2b & 0xfd) != 0) {
      if (uVar20 - 0x30 < 10) {
        pbVar5 = pbVar5 + 1;
        do {
          pbVar7 = pbVar5;
          uVar20 = (uint)*pbVar7;
          pbVar5 = pbVar7 + 1;
        } while (uVar20 - 0x30 < 10);
        if (uVar20 == 0x2e) {
          bVar13 = pbVar7[1];
          pbVar7 = pbVar7 + 1;
          goto joined_r0x000a4cca;
        }
      }
      else {
        if ((uVar20 != 0x2e) || (pbVar7 = pbVar5 + 1, 9 < pbVar5[1] - 0x30)) goto LAB_000a4a66;
        do {
          pbVar7 = pbVar7 + 1;
          bVar13 = *pbVar7;
joined_r0x000a4cca:
          uVar20 = (uint)bVar13;
        } while (uVar20 - 0x30 < 10);
      }
      if ((uVar20 & 0xdf) == 0x45) {
        uVar20 = (uint)pbVar7[1];
        if ((uVar20 - 0x2b & 0xfd) == 0) {
          uVar20 = (uint)pbVar7[2];
          pbVar7 = pbVar7 + 2;
        }
        else {
          pbVar7 = pbVar7 + 1;
        }
        while (uVar20 - 0x30 < 10) {
          pbVar7 = pbVar7 + 1;
          uVar20 = (uint)*pbVar7;
        }
      }
      while (uVar14 = uVar20 - 9 & 0xff, uVar14 < 0x18) {
        if (-1 < (int)((0x800013U >> uVar14) << 0x1f)) goto LAB_000a4a66;
        pbVar7 = pbVar7 + 1;
        uVar20 = (uint)*pbVar7;
      }
      if (uVar20 == 0) {
        if (param_3 == (int *)0x0) goto LAB_000a4a00;
        if (param_1 == DAT_000f7be4) {
          iVar17 = FUN_000a1cc4(0xd);
          if (iVar17 != 0) {
            iVar10 = __isoc99_sscanf(pbVar3,&DAT_000d9f48,iVar17 + 8);
            goto joined_r0x000a60d8;
          }
        }
        else {
          iVar17 = FUN_000a1cc4(0xe);
          if (iVar17 != 0) {
            iVar10 = __isoc99_sscanf(pbVar3,&DAT_000d9f4c,iVar17 + 8);
joined_r0x000a60d8:
            if (iVar10 != 1) {
              xmlSchemaFreeValue(iVar17);
              goto LAB_000a4a66;
            }
            goto LAB_000a4da4;
          }
        }
        goto switchD_000a4b28_caseD_0;
      }
    }
    goto LAB_000a4a66;
  case 0xf:
switchD_000a47b6_caseD_f:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a546a:
    bVar13 = *pbVar3;
    while ((byte)(bVar13 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f)) goto LAB_000a4a66;
      pbVar3 = pbVar3 + 1;
      bVar13 = *pbVar3;
    }
    if (bVar13 == 0x30) {
      pbVar3 = pbVar3 + 1;
      uVar4 = 0;
    }
    else {
      if (bVar13 != 0x31) {
        if (bVar13 == 0x74) {
          if (((pbVar3[1] == 0x72) && (pbVar3[2] == 0x75)) && (pbVar3[3] == 0x65)) {
            pbVar3 = pbVar3 + 4;
            uVar4 = 1;
            goto LAB_000a54d2;
          }
        }
        else if (((bVar13 == 0x66) && (pbVar3[1] == 0x61)) &&
                ((pbVar3[2] == 0x6c && ((pbVar3[3] == 0x73 && (pbVar3[4] == 0x65)))))) {
          pbVar3 = pbVar3 + 5;
          uVar4 = 0;
          goto LAB_000a54d2;
        }
        goto LAB_000a4a66;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = 1;
    }
LAB_000a54d2:
    if (*pbVar3 != 0) {
      uVar20 = (uint)(byte)(*pbVar3 - 9);
      if (uVar20 < 0x18) {
        do {
          if (-1 < (int)((0x800013U >> uVar20) << 0x1f)) goto LAB_000a4a66;
          pbVar3 = pbVar3 + 1;
          uVar20 = (uint)(byte)(*pbVar3 - 9);
        } while (uVar20 < 0x18);
        if (*pbVar3 == 0) goto LAB_000a550a;
      }
      goto LAB_000a4a66;
    }
LAB_000a550a:
    if (param_3 != (int *)0x0) {
      iVar17 = FUN_000a1cc4(0xf);
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      *(undefined4 *)(iVar17 + 8) = uVar4;
      *param_3 = iVar17;
    }
    goto LAB_000a4a00;
  case 0x10:
switchD_000a47b6_caseD_10:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4e94:
    if (param_3 != (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x10);
      pbVar5 = pbVar3;
joined_r0x000a4d98:
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      goto LAB_000a4d9c;
    }
    goto LAB_000a4a00;
  case 0x11:
switchD_000a47b6_caseD_11:
    pbVar5 = (byte *)FUN_000a20cc(pbVar3);
    if (pbVar5 != (byte *)0x0) {
      iVar17 = xmlCheckLanguageID();
      pbVar3 = pbVar5;
      if (iVar17 != 1) goto LAB_000a4a6c;
      if (param_3 == (int *)0x0) goto LAB_000a4a06;
      iVar17 = FUN_000a1cc4(0x11);
      goto joined_r0x000a5798;
    }
    iVar17 = xmlCheckLanguageID(pbVar3);
    if (iVar17 != 1) {
      return (int *)0x1;
    }
    if (param_3 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar17 = FUN_000a1cc4(0x11);
    goto joined_r0x000a5d3e;
  case 0x12:
switchD_000a47b6_caseD_12:
    iVar17 = xmlValidateNMToken(param_2,1);
    if (iVar17 != 0) {
      return (int *)0x1;
    }
    if (param_3 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar17 = FUN_000a1cc4(0x12);
    pbVar3 = param_2;
joined_r0x000a5d3e:
    if (iVar17 != 0) {
      uVar4 = xmlStrdup(pbVar3);
      *(undefined4 *)(iVar17 + 8) = uVar4;
      *param_3 = iVar17;
      return (int *)0x0;
    }
switchD_000a47b6_caseD_0:
    return (int *)0xffffffff;
  case 0x13:
switchD_000a47b6_caseD_13:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4fcc:
    iVar17 = FUN_000a66b0(DAT_000f7c48,pbVar3,param_3,param_4);
    param_5 = (int *)(uint)(iVar17 < 1);
    break;
  case 0x14:
switchD_000a47b6_caseD_14:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4fee:
    param_5 = (int *)xmlValidateName(pbVar3,1);
    if (param_5 == (int *)0x0 && param_3 != (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x14);
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      bVar13 = *pbVar3;
      while( true ) {
        bVar16 = bVar13 - 9;
        pbVar5 = pbVar3;
        if (0x17 < bVar16) goto joined_r0x000a504c;
        if (-1 < (int)((0x800013U >> (uint)bVar16) << 0x1f)) break;
        pbVar3 = pbVar3 + 1;
        bVar13 = *pbVar3;
      }
      do {
        if ((bVar16 < 0x18) && ((int)((0x800013U >> (uint)bVar16) << 0x1f) < 0)) break;
        pbVar5 = pbVar5 + 1;
        bVar13 = *pbVar5;
        bVar16 = bVar13 - 9;
joined_r0x000a504c:
      } while (bVar13 != 0);
      uVar4 = xmlStrndup(pbVar3,(int)pbVar5 - (int)pbVar3);
      *(undefined4 *)(iVar17 + 8) = uVar4;
      *param_3 = iVar17;
      param_5 = (int *)0x0;
    }
    break;
  case 0x15:
switchD_000a47b6_caseD_15:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a5346:
    param_5 = (int *)xmlValidateQName(pbVar3,1);
    if (param_5 == (int *)0x0) {
      if (param_4 != 0) {
        iVar8 = xmlSplitQName2(pbVar3,local_60);
        iVar17 = xmlSearchNs(*(undefined4 *)(param_4 + 0x20),param_4,local_60[0]);
        if (iVar17 == 0) {
          iVar10 = 0;
          if (local_60[0] != (byte *)0x0) {
            (*xmlFree)(local_60[0]);
            if (iVar8 != 0) {
              (*xmlFree)(iVar8);
            }
            goto LAB_000a4a66;
          }
        }
        else {
          iVar10 = *(int *)(iVar17 + 8);
          if (local_60[0] != (byte *)0x0) {
            (*xmlFree)();
          }
        }
        if (param_3 == (int *)0x0) {
          if (iVar8 != 0) {
            (*xmlFree)(iVar8);
          }
          break;
        }
        iVar17 = FUN_000a1cc4(0x15);
        if (iVar17 != 0) {
          if (iVar8 == 0) {
            uVar4 = xmlStrdup(pbVar3);
            *(undefined4 *)(iVar17 + 8) = uVar4;
          }
          else {
            *(int *)(iVar17 + 8) = iVar8;
          }
          if (iVar10 != 0) {
            uVar4 = xmlStrdup(iVar10);
            *(undefined4 *)(iVar17 + 0xc) = uVar4;
          }
          goto LAB_000a5316;
        }
        goto LAB_000a4bce;
      }
      if (param_3 != (int *)0x0) {
        iVar17 = FUN_000a1cc4(0x15);
        if (iVar17 != 0) {
          uVar4 = xmlStrdup(pbVar3);
          *(undefined4 *)(iVar17 + 8) = uVar4;
          goto LAB_000a5316;
        }
        goto switchD_000a4b28_caseD_0;
      }
    }
    break;
  case 0x16:
switchD_000a47b6_caseD_16:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a52e0:
    param_5 = (int *)xmlValidateNCName(pbVar3,1);
    if (param_5 == (int *)0x0 && param_3 != (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x16);
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      param_5 = (int *)0x0;
      uVar4 = xmlStrdup(pbVar3);
      *(undefined4 *)(iVar17 + 8) = uVar4;
LAB_000a5316:
      *param_3 = iVar17;
    }
    break;
  case 0x17:
switchD_000a47b6_caseD_17:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a55ee:
    param_5 = (int *)xmlValidateNCName(pbVar3,1);
    if (param_3 != (int *)0x0 && param_5 == (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x17);
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      uVar4 = xmlStrdup(pbVar3);
      *(undefined4 *)(iVar17 + 8) = uVar4;
      *param_3 = iVar17;
    }
    if (param_4 != 0 && param_5 == (int *)0x0) {
      if ((*(int *)(param_4 + 4) != 2) || (*(int *)(param_4 + 0x28) == 2)) goto LAB_000a5574;
      iVar17 = FUN_000a1fd0(pbVar3);
      if (iVar17 == 0) {
        iVar10 = xmlAddID(0,*(undefined4 *)(param_4 + 0x20),pbVar3,param_4);
      }
      else {
        iVar10 = xmlAddID(0,*(undefined4 *)(param_4 + 0x20),iVar17,param_4);
        (*xmlFree)(iVar17);
      }
      if (iVar10 == 0) goto LAB_000a5b38;
      *(undefined4 *)(param_4 + 0x28) = 2;
      param_5 = (int *)0x0;
    }
    break;
  case 0x18:
switchD_000a47b6_caseD_18:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a5526:
    param_5 = (int *)xmlValidateNCName(pbVar3,1);
    if (param_3 != (int *)0x0 && param_5 == (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x18);
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      uVar4 = xmlStrdup(pbVar3);
      *(undefined4 *)(iVar17 + 8) = uVar4;
      *param_3 = iVar17;
    }
    if (param_4 != 0 && param_5 == (int *)0x0) {
      if (*(int *)(param_4 + 4) != 2) goto LAB_000a5574;
      iVar17 = FUN_000a1fd0(pbVar3);
      if (iVar17 == 0) {
        xmlAddRef(0,*(undefined4 *)(param_4 + 0x20),pbVar3,param_4);
      }
      else {
        xmlAddRef(0,*(undefined4 *)(param_4 + 0x20),iVar17,param_4);
        (*xmlFree)(iVar17);
      }
      *(undefined4 *)(param_4 + 0x28) = 3;
      param_5 = (int *)0x0;
    }
    break;
  case 0x19:
switchD_000a47b6_caseD_19:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a557e:
    iVar17 = FUN_000a66b0(DAT_000f7c54,pbVar3,param_3,param_4);
    if (iVar17 < 0) {
LAB_000a5b38:
      param_5 = (int *)0x2;
    }
    else {
      if ((param_4 == 0) || (*(int *)(param_4 + 4) != 2)) goto LAB_000a5574;
      *(undefined4 *)(param_4 + 0x28) = 4;
      param_5 = (int *)0x0;
    }
    break;
  case 0x1a:
switchD_000a47b6_caseD_1a:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a53be:
    param_5 = (int *)xmlValidateNCName(pbVar3,1);
    if ((param_4 == 0) || (*(int *)(param_4 + 0x20) == 0)) {
LAB_000a5946:
      param_5 = (int *)0x3;
    }
    else if (param_5 == (int *)0x0) {
      iVar17 = FUN_000a1fd0(pbVar3);
      if (iVar17 == 0) {
        iVar10 = xmlGetDocEntity(*(undefined4 *)(param_4 + 0x20),pbVar3);
      }
      else {
        iVar10 = xmlGetDocEntity(*(undefined4 *)(param_4 + 0x20),iVar17);
        (*xmlFree)(iVar17);
      }
      if ((iVar10 == 0) || (*(int *)(iVar10 + 0x30) != 3)) {
        param_5 = (int *)0x4;
      }
      else {
        if (param_3 != (int *)0x0) {
          puVar11 = (undefined4 *)__xmlGenericError();
          pcVar19 = (code *)*puVar11;
          puVar11 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar19)(*puVar11,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0xb13);
        }
        if (*(int *)(param_4 + 4) == 2) {
          *(undefined4 *)(param_4 + 0x28) = 5;
        }
      }
    }
    break;
  case 0x1b:
switchD_000a47b6_caseD_1b:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a55b2:
    if ((param_4 == 0) || (*(int *)(param_4 + 0x20) == 0)) {
      if (pbVar6 == (byte *)0x0) {
        return (int *)0x3;
      }
      (*xmlFree)(pbVar6);
      return (int *)0x3;
    }
    iVar17 = FUN_000a66b0(DAT_000f7c58,pbVar3,param_3,param_4);
    if (iVar17 < 1) goto LAB_000a5460;
    if (*(int *)(param_4 + 4) == 2) {
      *(undefined4 *)(param_4 + 0x28) = 6;
      param_5 = (int *)0x0;
      break;
    }
LAB_000a5574:
    param_5 = (int *)0x0;
    break;
  case 0x1c:
switchD_000a47b6_caseD_1c:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a5416:
    param_5 = (int *)xmlValidateQName(pbVar3,1);
    if (param_5 == (int *)0x0 && param_4 != 0) {
      iVar8 = xmlSplitQName2(pbVar3,local_60);
      iVar10 = iVar8;
      if (local_60[0] != (byte *)0x0) {
        iVar17 = xmlSearchNs(*(undefined4 *)(param_4 + 0x20),param_4,local_60[0]);
        if (iVar17 == 0) {
          param_5 = (int *)0x1;
LAB_000a6046:
          iVar17 = iVar8;
          if (iVar8 != 0) goto LAB_000a6050;
        }
        else {
          if (param_3 == (int *)0x0) {
            param_5 = param_3;
            goto LAB_000a6046;
          }
          param_5 = (int *)0x0;
          iVar17 = xmlStrdup(*(undefined4 *)(iVar17 + 8));
        }
LAB_000a5b96:
        if (local_60[0] != (byte *)0x0) {
          (*xmlFree)();
        }
        goto LAB_000a5442;
      }
      if (iVar8 == 0) {
        iVar17 = *(int *)(param_4 + 0x20);
        if (iVar17 == 0) goto LAB_000a5946;
        goto LAB_000a5452;
      }
      if (param_3 == (int *)0x0) {
        param_5 = param_3;
LAB_000a6050:
        iVar17 = 0;
        (*xmlFree)(iVar8);
        goto LAB_000a5b96;
      }
      if (*(int *)(param_4 + 0x20) == 0) goto LAB_000a5946;
      iVar17 = xmlValidateNotationUse(0,*(int *)(param_4 + 0x20),pbVar3);
      if (iVar17 != 1) goto LAB_000a5460;
      iVar17 = FUN_000a1cc4(0x1c);
      iVar8 = 0;
      iVar23 = 0;
      if (iVar17 != 0) goto LAB_000a5b20;
LAB_000a4bba:
      if (iVar10 != 0) {
        (*xmlFree)(iVar10);
      }
LAB_000a4bce:
      if (iVar8 != 0) {
        (*xmlFree)(iVar8);
      }
switchD_000a4b28_caseD_0:
      pbVar5 = pbVar6;
      if (pbVar6 == (byte *)0x0) {
        return (int *)0xffffffff;
      }
LAB_000a4be8:
      (*xmlFree)(pbVar5);
      return (int *)0xffffffff;
    }
    if (param_4 == 0) goto LAB_000a5946;
    iVar17 = 0;
    iVar10 = 0;
LAB_000a5442:
    iVar8 = iVar17;
    iVar17 = *(int *)(param_4 + 0x20);
    if (iVar17 == 0) goto LAB_000a5946;
    if (param_5 == (int *)0x0) {
LAB_000a5452:
      iVar17 = xmlValidateNotationUse(0,iVar17,pbVar3);
      if (iVar17 != 1) goto LAB_000a5460;
      if (param_3 == (int *)0x0) {
        param_5 = param_3;
      }
      else {
        iVar17 = FUN_000a1cc4(0x1c);
        if (iVar17 == 0) goto LAB_000a4bba;
        iVar23 = iVar8;
        if (iVar10 == 0) {
          uVar4 = xmlStrdup(pbVar3);
          *(undefined4 *)(iVar17 + 8) = uVar4;
        }
        else {
LAB_000a5b20:
          *(int *)(iVar17 + 8) = iVar10;
          iVar8 = iVar23;
        }
        if (iVar8 != 0) {
          *(int *)(iVar17 + 0xc) = iVar8;
        }
        *param_3 = iVar17;
        param_5 = (int *)0x0;
      }
    }
    break;
  case 0x1d:
switchD_000a47b6_caseD_1d:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a5080:
    if (*pbVar3 != 0) {
      pbVar6 = (byte *)FUN_000a20cc(pbVar3);
      if (pbVar6 != (byte *)0x0) {
        pbVar3 = pbVar6;
      }
      pbVar7 = (byte *)xmlStrdup(pbVar3);
      bVar13 = *pbVar7;
      pbVar5 = pbVar7;
      while (uVar20 = (uint)bVar13, uVar20 != 0) {
        uVar15 = uVar20 - 0x22 & 0xff;
        uVar14 = 0;
        if (uVar15 < 0x1d) {
          uVar14 = 0x14000021U >> uVar15 & 1;
        }
        if (((uVar20 & 0xfd) == 0x5c ||
            (uVar20 == 0x60 || (uVar20 - 0x7b < 3 || 0x5d < uVar20 - 0x21))) || uVar14 != 0) {
          *pbVar5 = 0x5f;
        }
        pbVar5 = pbVar5 + 1;
        bVar13 = *pbVar5;
      }
      iVar17 = xmlParseURI(pbVar7);
      (*xmlFree)(pbVar7);
      if (iVar17 == 0) goto LAB_000a4a66;
      xmlFreeURI(iVar17);
    }
    if (param_3 != (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x1d);
      pbVar5 = pbVar3;
      goto joined_r0x000a4d98;
    }
    goto LAB_000a4a00;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
switchD_000a47b6_caseD_1e:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a494e:
    bVar13 = *pbVar3;
    local_70 = pbVar3;
    while ((byte)(bVar13 - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f)) goto LAB_000a496a;
      local_70 = local_70 + 1;
      bVar13 = *local_70;
    }
    if (bVar13 == 0x2d) {
      local_70 = local_70 + 1;
      bVar26 = true;
    }
    else if (bVar13 == 0x2b) {
      local_70 = local_70 + 1;
      bVar26 = false;
    }
    else {
LAB_000a496a:
      bVar26 = false;
    }
    iVar17 = FUN_000a1670(&local_70,&local_6c,&local_68,local_60);
    if (-1 < iVar17) {
      bVar13 = *local_70;
      while ((byte)(bVar13 - 9) < 0x18) {
        if (-1 < (int)((0x800013U >> (uint)(byte)(bVar13 - 9)) << 0x1f)) goto LAB_000a4a66;
        local_70 = local_70 + 1;
        bVar13 = *local_70;
      }
      if (bVar13 == 0) {
        iVar10 = *(int *)(param_1 + 0x58);
        if (iVar10 == 0x1f) {
          if (!bVar26) {
LAB_000a581a:
            if ((local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0) || local_6c != 0)
            goto LAB_000a4a66;
          }
LAB_000a49da:
          if ((param_3 != (int *)0x0) && (iVar10 = FUN_000a1cc4(), iVar10 != 0)) {
            if (iVar17 == 0) {
              iVar17 = 1;
            }
            *(uint *)(iVar10 + 8) = local_6c;
            *(byte ***)(iVar10 + 0xc) = local_68;
            *(char *)(iVar10 + 0x19) = (char)iVar17;
            *(bool *)(iVar10 + 0x18) = bVar26;
            *(byte **)(iVar10 + 0x10) = local_60[0];
            *param_3 = iVar10;
          }
          goto LAB_000a4a00;
        }
        if (iVar10 == 0x22) {
          if (!bVar26) {
LAB_000a5f18:
            if ((local_60[0] != (byte *)0x0 || local_68 != (byte **)0x0) || local_6c != 0)
            goto LAB_000a49da;
          }
        }
        else {
          if (iVar10 != 0x20) {
            bVar27 = bVar26;
            if (iVar10 != 0x21) {
              bVar27 = false;
            }
            if (bVar27) goto LAB_000a581a;
            goto LAB_000a49da;
          }
          if (bVar26) goto LAB_000a5f18;
        }
      }
    }
    goto LAB_000a4a66;
  case 0x23:
  case 0x25:
  case 0x27:
  case 0x29:
switchD_000a47b6_caseD_23:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4a88:
    if (*pbVar3 == 0x2d) {
      bVar26 = true;
      local_70 = pbVar3 + 1;
    }
    else {
      bVar26 = false;
      local_70 = pbVar3;
      if (*pbVar3 == 0x2b) {
        local_70 = pbVar3 + 1;
      }
    }
    iVar17 = FUN_000a1670(&local_70,&local_6c,&local_68,local_60);
    if ((-1 < iVar17) && (*local_70 == 0)) {
      iVar10 = *(int *)(param_1 + 0x58);
      if (iVar10 == 0x25) {
        if (local_60[0] < (byte *)0x39a) {
LAB_000a4aea:
          if ((param_3 != (int *)0x0) && (iVar10 = FUN_000a1cc4(), iVar10 != 0)) {
            *(uint *)(iVar10 + 8) = local_6c;
            *(byte ***)(iVar10 + 0xc) = local_68;
            *(bool *)(iVar10 + 0x18) = bVar26;
            *(char *)(iVar10 + 0x19) = (char)iVar17;
            *(byte **)(iVar10 + 0x10) = local_60[0];
            *param_3 = iVar10;
          }
          goto LAB_000a4a00;
        }
        if (local_60[0] == (byte *)0x39a) {
          if (local_68 < (byte **)0x2028830) goto LAB_000a4aea;
          if (local_68 == (byte **)0x2028830) {
            uVar20 = 0x343d000;
            if (!bVar26) goto LAB_000a5f08;
LAB_000a5db8:
            if (local_6c <= uVar20) goto LAB_000a4aea;
          }
        }
      }
      else if (iVar10 == 0x23) {
        if (local_60[0] == (byte *)0x0) {
          if (local_68 < (byte **)0x15) goto LAB_000a4aea;
          if (local_68 == (byte **)0x15) {
            uVar20 = 0x2d48b00;
            if (bVar26) goto LAB_000a5db8;
LAB_000a5f08:
            if (local_6c < uVar20) goto LAB_000a4aea;
          }
        }
      }
      else if (iVar10 == 0x27) {
        if (local_60[0] == (byte *)0x0 && local_68 == (byte **)0x0) {
          if (bVar26) {
            if (local_6c < 0x8001) goto LAB_000a4aea;
          }
          else if (local_6c < 0x8000) goto LAB_000a4aea;
        }
      }
      else {
        if (iVar10 != 0x29) goto LAB_000a4aea;
        if (local_60[0] == (byte *)0x0 && local_68 == (byte **)0x0) {
          if (bVar26) {
            if (local_6c < 0x81) goto LAB_000a4aea;
          }
          else if (local_6c < 0x80) goto LAB_000a4aea;
        }
      }
    }
    goto LAB_000a4a66;
  case 0x24:
  case 0x26:
  case 0x28:
  case 0x2a:
switchD_000a47b6_caseD_24:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4a22:
    local_70 = pbVar3;
    iVar17 = FUN_000a1670(&local_70,&local_6c,&local_68,local_60);
    if ((-1 < iVar17) && (*local_70 == 0)) {
      iVar10 = *(int *)(param_1 + 0x58);
      if (iVar10 == 0x26) {
        if ((local_60[0] < (byte *)0x734) ||
           ((local_60[0] == (byte *)0x734 &&
            ((local_68 < (byte **)0x4051061 ||
             ((local_68 == (byte **)0x4051061 && (local_6c < 0x91bf00)))))))) goto LAB_000a58ac;
      }
      else if (iVar10 == 0x24) {
        if ((local_60[0] == (byte *)0x0) &&
           ((local_68 < (byte **)0x2a || ((local_68 == (byte **)0x2a && (local_6c < 0x5a91600))))))
        goto LAB_000a58ac;
      }
      else if (iVar10 == 0x28) {
        if ((local_60[0] == (byte *)0x0 && local_68 == (byte **)0x0) && (local_6c < 0x10000))
        goto LAB_000a58ac;
      }
      else if ((iVar10 != 0x2a) ||
              ((local_60[0] == (byte *)0x0 && local_68 == (byte **)0x0 && (local_6c < 0x100)))) {
LAB_000a58ac:
        if ((param_3 != (int *)0x0) && (iVar10 = FUN_000a1cc4(), iVar10 != 0)) {
          *(uint *)(iVar10 + 8) = local_6c;
          *(byte ***)(iVar10 + 0xc) = local_68;
          *(char *)(iVar10 + 0x19) = (char)iVar17;
          *(undefined1 *)(iVar10 + 0x18) = 0;
          *(byte **)(iVar10 + 0x10) = local_60[0];
          *param_3 = iVar10;
        }
        goto LAB_000a4a00;
      }
    }
LAB_000a4a66:
    pbVar3 = pbVar6;
    if (pbVar6 == (byte *)0x0) {
      return (int *)0x1;
    }
LAB_000a4a6c:
    (*xmlFree)(pbVar3);
    return (int *)0x1;
  case 0x2b:
switchD_000a47b6_caseD_2b:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a516a:
    uVar20 = (uint)*pbVar3;
    uVar14 = uVar20 - 9;
    bVar13 = (byte)uVar14;
    while( true ) {
      pbVar5 = pbVar3;
      if (0x17 < (uVar14 & 0xff)) break;
      if (-1 < (int)((0x800013U >> (uVar14 & 0xff)) << 0x1f)) {
        uVar14 = 0;
        goto LAB_000a51ba;
      }
      pbVar3 = pbVar3 + 1;
      uVar20 = (uint)*pbVar3;
      uVar14 = uVar20 - 9;
      bVar13 = (byte)uVar14;
    }
    uVar14 = 0;
    while( true ) {
      uVar15 = uVar20 - 0x30;
      uVar18 = (uVar20 & 0xffffffdf) - 0x41;
      bVar27 = 8 < uVar15;
      bVar26 = uVar15 == 9;
      if (9 < uVar15) {
        bVar27 = 4 < uVar18;
        bVar26 = uVar18 == 5;
      }
      if (bVar27 && !bVar26) break;
      pbVar5 = pbVar5 + 1;
      uVar20 = (uint)*pbVar5;
      uVar14 = uVar14 + 1;
    }
    bVar13 = (char)uVar20 - 9;
LAB_000a51ba:
    uVar15 = (uint)bVar13;
    while (uVar15 < 0x18) {
      if (-1 < (int)((0x800013U >> uVar15) << 0x1f)) goto LAB_000a4a66;
      pbVar5 = pbVar5 + 1;
      uVar20 = (uint)*pbVar5;
      uVar15 = uVar20 - 9 & 0xff;
    }
    if ((uVar20 != 0) || ((uVar14 & 1) != 0)) goto LAB_000a4a66;
    if (param_3 != (int *)0x0) {
      iVar17 = FUN_000a1cc4(0x2b);
      if (iVar17 == 0) goto switchD_000a4b28_caseD_0;
      iVar10 = xmlStrndup(pbVar3,uVar14);
      if (iVar10 == 0) {
        __xmlSimpleError(0xf,2,param_4,0,"allocating hexbin data");
        (*xmlFree)(iVar17);
        goto LAB_000a4a66;
      }
      pbVar3 = (byte *)(iVar10 + -1);
      if (uVar14 != 0) {
        do {
          pbVar3 = pbVar3 + 1;
          if (0x60 < *pbVar3) {
            *pbVar3 = *pbVar3 - 0x20;
          }
        } while ((byte *)((uVar14 - 1) + iVar10) != pbVar3);
      }
      *(int *)(iVar17 + 8) = iVar10;
      *(int *)(iVar17 + 0xc) = (int)uVar14 >> 1;
      *param_3 = iVar17;
    }
    goto LAB_000a4a00;
  case 0x2c:
switchD_000a47b6_caseD_2c:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a5246:
    bVar13 = *pbVar3;
    if (bVar13 == 0) {
      uVar20 = 0;
      iVar10 = 0;
      iVar17 = 0;
      goto LAB_000a5282;
    }
    uVar20 = 0;
    pbVar5 = pbVar3;
    do {
      uVar31 = FUN_000a1d2c(bVar13,pbVar5);
      pcVar12 = (char *)((ulonglong)uVar31 >> 0x20);
      if (-1 < (int)uVar31) {
        if (0x3f < (int)uVar31) {
          iVar10 = 0;
          if (*pcVar12 != '\0') goto LAB_000a595a;
          break;
        }
        uVar20 = uVar20 + 1;
      }
      pbVar5 = (byte *)(pcVar12 + 1);
      bVar13 = *pbVar5;
    } while (bVar13 != 0);
    iVar17 = ((int)uVar20 >> 2) * 3;
    goto LAB_000a527a;
  case 0x2d:
  case 0x2e:
switchD_000a47b6_caseD_2d:
    pbVar3 = param_2;
    pbVar6 = (byte *)0x0;
LAB_000a4d7c:
    param_7 = param_7 & 1;
    if (param_3 == (int *)0x0) {
      param_7 = 0;
    }
    if (param_7 != 0) {
      iVar17 = FUN_000a1cc4(0x2e);
      pbVar5 = pbVar3;
      goto joined_r0x000a4d98;
    }
LAB_000a4a00:
    pbVar3 = pbVar6;
    if (pbVar6 == (byte *)0x0) {
switchD_000a47b6_default:
      return (int *)0x0;
    }
LAB_000a4a06:
    (*xmlFree)(pbVar3);
    return (int *)0x0;
  default:
    goto switchD_000a47b6_default;
  }
LAB_000a4930:
  pbVar3 = pbVar6;
  if (pbVar3 == (byte *)0x0) {
    return param_5;
  }
LAB_000a4936:
  (*xmlFree)(pbVar3);
  return param_5;
LAB_000a595a:
  do {
    uVar31 = FUN_000a1d2c();
    iVar17 = (int)uVar31;
    if (-1 < iVar17) {
      if (iVar17 < 0x40) goto LAB_000a4a66;
      if (iVar17 == 0x40) {
        iVar10 = iVar10 + 1;
      }
    }
    pcVar12 = (char *)((int)((ulonglong)uVar31 >> 0x20) + 1);
  } while (*pcVar12 != '\0');
  iVar17 = ((int)uVar20 >> 2) * 3;
  if (iVar10 == 0) {
LAB_000a527a:
    iVar10 = 0;
    if ((uVar20 & 3) == 0) {
LAB_000a5282:
      if (param_3 == (int *)0x0) goto LAB_000a4a00;
      iVar8 = FUN_000a1cc4(0x2c);
      if (iVar8 == 0) goto switchD_000a4b28_caseD_0;
      puVar9 = (undefined1 *)(*xmlMallocAtomic)(iVar10 + uVar20 + 1);
      if (puVar9 != (undefined1 *)0x0) {
        *(undefined1 **)(iVar8 + 8) = puVar9;
        bVar13 = *pbVar3;
        while (bVar13 != 0) {
          iVar10 = FUN_000a1d2c(bVar13);
          puVar21 = puVar9;
          if (-1 < iVar10) {
            puVar21 = puVar9 + 1;
            *puVar9 = extraout_r1;
          }
          pbVar3 = pbVar3 + 1;
          puVar9 = puVar21;
          bVar13 = *pbVar3;
        }
        *puVar9 = 0;
        *(int *)(iVar8 + 0xc) = iVar17;
        goto LAB_000a52d8;
      }
      __xmlSimpleError(0xf,2,param_4,0,"allocating base64 data");
      (*xmlFree)(iVar8);
    }
  }
  else if (iVar10 == 1) {
    if ((uVar20 & 3) == 3) {
      do {
        uVar32 = FUN_000a1d2c(pcVar12[-1],pcVar12 + -1);
        pcVar12 = (char *)(uVar32 >> 0x20);
      } while (0x3f < (uint)uVar32);
      if ((uVar32 & 0xffffffc3) == 0) {
        iVar17 = iVar17 + 2;
        iVar10 = 1;
        goto LAB_000a5282;
      }
    }
  }
  else if ((iVar10 == 2) && ((uVar20 & 3) == 2)) {
    do {
      uVar32 = FUN_000a1d2c(pcVar12[-1],pcVar12 + -1);
      pcVar12 = (char *)(uVar32 >> 0x20);
    } while (0x3f < (uint)uVar32);
    if ((uVar32 & 0xffffffcf) != 0) goto LAB_000a4a66;
    iVar17 = iVar17 + 1;
    iVar10 = 2;
    goto LAB_000a5282;
  }
  goto LAB_000a4a66;
LAB_000a4fc0:
  xmlSchemaFreeValue();
  param_5 = (int *)0x1;
  goto LAB_000a4930;
LAB_000a5d26:
  if (uVar20 != 0) goto LAB_000a4a66;
LAB_000a56f6:
  if ((param_3 != (int *)0x0) && (iVar17 = FUN_000a1cc4(3), iVar17 != 0)) {
    if (iVar10 == 0) {
LAB_000a573c:
      *(ushort *)(iVar17 + 0x18) = *(ushort *)(iVar17 + 0x18) & 0xfe | uVar24 | 0x100;
    }
    else if (iVar8 == -1) {
      *(byte *)local_68 = 0;
      local_68 = local_60;
      FUN_000a1670(&local_68,iVar17 + 8,iVar17 + 0xc,iVar17 + 0x10);
      *(char *)(iVar17 + 0x19) = (char)iVar10;
      *(byte *)(iVar17 + 0x18) = (byte)uVar24;
    }
    else {
      if (iVar8 == iVar10) {
        iVar10 = iVar8;
      }
      else {
        do {
          ppbVar25 = (byte **)((int)local_68 + -1);
          if (*(byte *)ppbVar25 != 0x30) break;
          iVar10 = iVar10 + -1;
          local_68 = ppbVar25;
        } while (iVar10 != iVar8);
        if (iVar10 == 0) goto LAB_000a573c;
      }
      *(byte *)local_68 = 0;
      local_68 = local_60;
      FUN_000a1670(&local_68,iVar17 + 8,iVar17 + 0xc,iVar17 + 0x10);
      *(char *)(iVar17 + 0x19) = (char)iVar10;
      *(byte *)(iVar17 + 0x18) = (byte)uVar24 | ((char)iVar10 - (char)iVar8) * '\x02';
    }
    *param_3 = iVar17;
  }
  goto LAB_000a4a00;
switchD_000a47b6_caseD_1:
  param_7 = param_7 & 1;
  if (param_3 == (int *)0x0) {
    param_7 = 0;
  }
  if (param_7 == 0) {
    return (int *)0x0;
  }
  iVar17 = FUN_000a1cc4(1);
  pbVar3 = param_2;
  goto joined_r0x000a5d3e;
}
