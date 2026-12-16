// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c430、FUN_0001d574、FUN_00021418、FUN_000355e4、FUN_00035634，使用字符串 "unrecognized token: "%T""，并访问全局量 LAB_0006a7d6，按多分支选择处理路径。
// 名称：FUN_0006a768
// 地址：0x6a768
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a768(int *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  int iVar9;
  size_t sVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *__s1;
  int iVar13;
  int *piVar14;
  size_t sVar15;
  void *pvVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined *puVar21;
  undefined *extraout_r1;
  int iVar22;
  undefined4 extraout_r1_00;
  byte *pbVar23;
  int extraout_r1_01;
  int iVar24;
  byte *pbVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 *puVar28;
  byte **ppbVar29;
  int iVar30;
  byte bVar31;
  ushort uVar32;
  short sVar33;
  int iVar34;
  ushort *puVar35;
  byte *pbVar36;
  byte *pbVar37;
  uint uVar38;
  byte *pbVar39;
  int iVar40;
  byte *pbVar41;
  undefined4 uVar42;
  undefined4 *puVar43;
  int *piVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  int iVar48;
  ushort *puVar49;
  uint uVar50;
  int extraout_r12;
  int extraout_r12_00;
  bool bVar51;
  undefined8 uVar52;
  undefined *local_bc;
  int *local_88;
  int *local_84;
  undefined4 *local_80;
  int local_7c;
  char *local_78;
  undefined4 local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  uint local_50;
  byte **local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  uint local_38;
  undefined4 local_34;
  char *local_30;
  byte **local_2c;

  iVar34 = *param_1;
  iVar19 = *(int *)(iVar34 + 100);
  if (*(int *)(iVar34 + 0x9c) == 0) {
    *(undefined4 *)(iVar34 + 0xf8) = 0;
  }
  param_1[3] = 0;
  param_1[0x6d] = param_2;
  piVar4 = (int *)FUN_0001c430(0x648,0);
  if (piVar4 == (int *)0x0) {
    if ((*(uint *)(iVar34 + 0x44) & 0xffff00) == 0) {
      FUN_0001d574(iVar34);
      return 7;
    }
    return 7;
  }
  puVar35 = (ushort *)(piVar4 + 2);
  *piVar4 = (int)puVar35;
  *(undefined2 *)(piVar4 + 2) = 0;
  local_bc = (undefined *)0x0;
  *(undefined1 *)((int)piVar4 + 10) = 0;
  uVar47 = 0xffffffff;
LAB_0006a7d6:
  do {
    puVar5 = local_bc + param_2;
    if (local_bc[param_2] == '\0') {
      puVar21 = local_bc;
      if (uVar47 == 1) {
        uVar47 = 0;
        local_50 = 0;
      }
      else {
        if (uVar47 == 0) goto LAB_0006ae0a;
        local_50 = 1;
        uVar47 = 1;
      }
    }
    else {
      param_1[0x62] = (int)puVar5;
      uVar52 = FUN_00021418(puVar5,&local_50);
      puVar21 = (undefined *)((ulonglong)uVar52 >> 0x20);
      local_bc = local_bc + (int)uVar52;
      param_1[99] = (int)uVar52;
      if (iVar19 < (int)local_bc) {
        puVar5 = local_bc + param_2;
        param_1[3] = 0x12;
        goto LAB_0006ae0a;
      }
      if (0xa1 < (int)local_50) {
        if (*(int *)(iVar34 + 0xf8) != 0) {
          puVar5 = local_bc + param_2;
          param_1[3] = 9;
          goto LAB_0006ae0a;
        }
        if (local_50 == 0xa3) {
          FUN_000355e4(param_1,"unrecognized token: \"%T\"",param_1 + 0x62);
          puVar5 = local_bc + param_2;
          goto LAB_0006ae0a;
        }
        goto LAB_0006a7d6;
      }
      uVar47 = local_50 & 0xff;
    }
    pbVar36 = (byte *)param_1[0x62];
    puVar49 = (ushort *)*piVar4;
    pbVar37 = (byte *)param_1[99];
    piVar4[1] = (int)param_1;
    do {
      uVar38 = (uint)*puVar49;
      if (uVar38 < 1000) {
        iVar6 = (int)*(short *)(&DAT_00085b20 + uVar38 * 2);
        uVar50 = uVar47;
        while( true ) {
          uVar20 = iVar6 + uVar50;
          if ((uVar20 < 0x61f) && ((byte)(&DAT_00085eb0)[uVar20] == uVar50)) {
            puVar21 = &DAT_00086370 + uVar20 * 2;
            uVar32 = *(ushort *)(&DAT_00086530 + uVar20 * 2);
            goto joined_r0x0006a89e;
          }
          if ((0x5f < uVar50) || ((byte)(&DAT_000864d0)[uVar50] == 0)) break;
          uVar50 = (uint)(byte)(&DAT_000864d0)[uVar50];
        }
        puVar21 = (undefined *)0x61e;
        if (iVar6 + 0x60 < 0x61f) {
          puVar21 = (undefined *)(uint)((&DAT_00085f10)[iVar6] == '`');
          if (uVar50 == 0) {
            puVar21 = (undefined *)0x0;
          }
          if (puVar21 == (undefined *)0x0) goto LAB_0006a88e;
          uVar32 = *(ushort *)(&DAT_00086530 + (iVar6 + 0x60) * 2);
        }
        else {
LAB_0006a88e:
          uVar32 = *(ushort *)(&DAT_00087170 + uVar38 * 2);
        }
joined_r0x0006a89e:
        uVar38 = (uint)uVar32;
        if (uVar38 < 1000) {
          *piVar4 = (int)(puVar49 + 8);
          if (puVar49 + 8 < piVar4 + 0x192) {
            *(char *)(puVar49 + 9) = (char)uVar47;
            if (0x1c7 < uVar38) {
              uVar32 = uVar32 + 0x14c;
            }
            puVar49[8] = uVar32;
            *(byte **)(puVar49 + 10) = pbVar36;
            *(byte **)(puVar49 + 0xc) = pbVar37;
          }
          else {
            FUN_00035634(piVar4);
          }
          break;
        }
      }
      if (0x533 < uVar38) {
        iVar6 = piVar4[1];
        local_48 = pbVar36;
        local_44 = pbVar37;
        local_40 = pbVar36;
        local_3c = pbVar37;
        FUN_000355e4(iVar6,"near \"%T\": syntax error",&local_48);
        piVar4[1] = iVar6;
        FUN_00026468(iVar6,uVar47,&local_40,&local_3c);
        break;
      }
      pbVar41 = (byte *)piVar4[1];
      iVar6 = (uVar38 - 1000) * 2;
      uVar50 = (uint)(byte)(&DAT_00087501)[iVar6];
      if ((uVar50 == 0) && (piVar4 + 0x18e <= puVar49)) {
        FUN_00035634(piVar4);
        puVar49 = (ushort *)*piVar4;
        puVar21 = extraout_r1;
      }
      else {
        switch(uVar38 - 1000) {
        case 0:
          pbVar41[0x199] = 1;
          break;
        case 1:
          pbVar41[0x199] = 2;
          break;
        case 2:
          if (pbVar41[0x12] == 0) {
            iVar22 = *(int *)pbVar41;
            if ((*(char *)(iVar22 + 0x45) == '\0') && (*(int *)(pbVar41 + 0x24) == 0)) {
              local_88 = *(int **)(pbVar41 + 8);
              if (((local_88 != (int *)0x0) ||
                  (local_88 = (int *)FUN_0002cfcc(pbVar41), local_88 != (int *)0x0)) &&
                 (FUN_0002cf84(local_88,0x4b,0,0,0), *(char *)(iVar22 + 0x45) == '\0')) {
                uVar38 = *(uint *)(pbVar41 + 0x60);
                if ((uVar38 == 0) && (*(int *)(pbVar41 + 0x50) == 0)) {
                  if (*(int *)(pbVar41 + 0x24) == 0) goto LAB_0006c84e;
                }
                else {
                  if (*(char *)(*local_88 + 0x45) == '\0') {
                    puVar11 = (undefined1 *)local_88[0x16];
                  }
                  else {
                    puVar11 = &DAT_0009a104;
                  }
                  iVar45 = *(int *)(iVar22 + 0x14);
                  *(int *)(puVar11 + 8) = local_88[0x22];
                  if (0 < iVar45) {
                    uVar20 = 0;
                    iVar13 = extraout_r12;
                    while( true ) {
                      uVar27 = 1 << (uVar20 & 0xff);
                      if ((uVar27 & uVar38) != 0) {
                        if (uVar20 == 1) {
                          iVar13 = 0x10;
                        }
                        local_88[0x25] = local_88[0x25] | uVar27;
                        if ((uVar20 != 1) &&
                           (iVar13 = uVar20 * 0x10,
                           *(char *)(*(int *)(*(int *)(*local_88 + 0x10) + iVar13 + 4) + 9) != '\0')
                           ) {
                          local_88[0x26] = local_88[0x26] | uVar27;
                        }
                        puVar43 = *(undefined4 **)(*(int *)(iVar22 + 0x10) + iVar13 + 0xc);
                        FUN_0002d008(local_88,2,uVar20,(uVar27 & *(uint *)(pbVar41 + 0x5c)) != 0,
                                     *puVar43,puVar43[1]);
                        if ((*(char *)(iVar22 + 0x99) == '\0') && (0 < local_88[0x22])) {
                          *(undefined1 *)(local_88[0x22] * 0x14 + local_88[0x16] + -0x11) = 1;
                        }
                        iVar45 = *(int *)(iVar22 + 0x14);
                        iVar13 = extraout_r12_00;
                      }
                      uVar20 = uVar20 + 1;
                      if (iVar45 <= (int)uVar20) break;
                      uVar38 = *(uint *)(pbVar41 + 0x60);
                    }
                  }
                  if (0 < *(int *)(pbVar41 + 0x19c)) {
                    iVar45 = 0;
                    do {
                      for (piVar14 = *(int **)(*(int *)(*(int *)(pbVar41 + 0x1cc) + iVar45 * 4) +
                                              0x38); (piVar14 != (int *)0x0 && (iVar22 != *piVar14))
                          ; piVar14 = (int *)piVar14[6]) {
                      }
                      iVar45 = iVar45 + 1;
                      uVar42 = FUN_0002cf84(local_88,0x98,0,0,0);
                      FUN_000274a4(local_88,uVar42,piVar14,0xfffffff6);
                    } while (iVar45 < *(int *)(pbVar41 + 0x19c));
                  }
                  iVar45 = *(int *)(pbVar41 + 8);
                  pbVar41[0x19c] = 0;
                  pbVar41[0x19d] = 0;
                  pbVar41[0x19e] = 0;
                  pbVar41[0x19f] = 0;
                  if (iVar45 == 0) {
                    iVar45 = FUN_0002cfcc(pbVar41);
                  }
                  if (0 < *(int *)(pbVar41 + 0x70)) {
                    iVar13 = 0;
                    do {
                      iVar24 = iVar13 * 0x10;
                      iVar48 = *(int *)(pbVar41 + 0x74) + iVar24;
                      iVar13 = iVar13 + 1;
                      uVar7 = *(undefined4 *)(iVar48 + 0xc);
                      uVar42 = FUN_0002cf84(iVar45,0x97,
                                            *(undefined4 *)(*(int *)(pbVar41 + 0x74) + iVar24),
                                            *(undefined4 *)(iVar48 + 4),*(undefined1 *)(iVar48 + 8))
                      ;
                      FUN_000274a4(iVar45,uVar42,uVar7,0xfffffffe);
                    } while (iVar13 < *(int *)(pbVar41 + 0x70));
                  }
                  piVar14 = *(int **)(pbVar41 + 0x78);
                  iVar45 = *(int *)pbVar41;
                  uVar42 = *(undefined4 *)(pbVar41 + 8);
                  while (piVar14 != (int *)0x0) {
                    iVar24 = piVar14[3];
                    FUN_00038ac0(pbVar41,0,piVar14[2],
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(iVar45 + 0x10) + piVar14[2] * 0x10 + 0xc) +
                                  0x48),0x68);
                    FUN_0002d02c(uVar42,iVar24 + -1,*(undefined4 *)piVar14[1]);
                    iVar13 = FUN_0002df1c(uVar42,10,&DAT_00087798);
                    if (iVar13 == 0) break;
                    *(undefined1 *)(iVar13 + 0x3f) = 0x10;
                    piVar14 = (int *)*piVar14;
                    *(int *)(iVar13 + 8) = iVar24;
                    *(int *)(iVar13 + 0x34) = iVar24;
                    *(int *)(iVar13 + 0x40) = iVar24 + -1;
                    *(int *)(iVar13 + 0x48) = iVar24;
                    *(int *)(iVar13 + 0x70) = iVar24;
                    *(int *)(iVar13 + 0xa8) = iVar24;
                    *(int *)(iVar13 + 0xc) = iVar24 + 1;
                    *(int *)(iVar13 + 0x58) = iVar24 + 1;
                  }
                  piVar14 = *(int **)(pbVar41 + 0x50);
                  if (piVar14 != (int *)0x0) {
                    iVar45 = 0;
                    pbVar41[0x17] = 0;
                    if (0 < *piVar14) {
                      iVar13 = 0;
                      do {
                        iVar13 = iVar13 + 1;
                        iVar24 = piVar14[1] + iVar45;
                        puVar43 = (undefined4 *)(piVar14[1] + iVar45);
                        iVar45 = iVar45 + 0x14;
                        FUN_0004d6e0(pbVar41,*puVar43,*(undefined4 *)(iVar24 + 0x10));
                      } while (iVar13 < *piVar14);
                    }
                  }
                  FUN_0002cf84(local_88,0xd,0,1,0);
                  if ((*(int *)(pbVar41 + 0x24) == 0) && (*(char *)(iVar22 + 0x45) == '\0')) {
LAB_0006c84e:
                    if ((*(int *)(pbVar41 + 0x78) != 0) && (*(int *)(pbVar41 + 0x28) == 0)) {
                      pbVar41[0x28] = 1;
                      pbVar41[0x29] = 0;
                      pbVar41[0x2a] = 0;
                      pbVar41[0x2b] = 0;
                    }
                    FUN_0001fb80(local_88,pbVar41);
                    pbVar41[0xc] = 0x65;
                    pbVar41[0xd] = 0;
                    pbVar41[0xe] = 0;
                    pbVar41[0xf] = 0;
                    break;
                  }
                }
              }
              pbVar41[0xc] = 1;
              pbVar41[0xd] = 0;
              pbVar41[0xe] = 0;
              pbVar41[0xf] = 0;
            }
            else if (*(int *)(pbVar41 + 0xc) == 0) {
              pbVar41[0xc] = 1;
              pbVar41[0xd] = 0;
              pbVar41[0xe] = 0;
              pbVar41[0xf] = 0;
            }
          }
          break;
        case 3:
          iVar45 = *(int *)(puVar49 + -6);
          iVar13 = *(int *)pbVar41;
          iVar22 = FUN_000356fc(pbVar41,0x16,"BEGIN",0,0);
          if ((iVar22 == 0) &&
             ((piVar14 = *(int **)(pbVar41 + 8), piVar14 != (int *)0x0 ||
              (piVar14 = (int *)FUN_0002cfcc(pbVar41), piVar14 != (int *)0x0)))) {
            if ((iVar45 != 7) && (0 < *(int *)(iVar13 + 0x14))) {
              if (iVar45 == 9) {
                uVar42 = 2;
              }
              else {
                uVar42 = 1;
              }
              uVar38 = 0;
              do {
                FUN_0002cf84(piVar14,2,uVar38,uVar42,0);
                uVar20 = 1 << (uVar38 & 0xff);
                piVar14[0x25] = piVar14[0x25] | uVar20;
                if ((uVar38 != 1) &&
                   (*(char *)(*(int *)(*(int *)(*piVar14 + 0x10) + uVar38 * 0x10 + 4) + 9) != '\0'))
                {
                  piVar14[0x26] = piVar14[0x26] | uVar20;
                }
                uVar38 = uVar38 + 1;
              } while ((int)uVar38 < *(int *)(iVar13 + 0x14));
            }
            FUN_0002cf84(piVar14,1,0,0,0);
          }
          break;
        case 4:
          puVar49[10] = 7;
          puVar49[0xb] = 0;
          break;
        case 5:
        case 6:
        case 7:
          *(uint *)(puVar49 + 2) = (uint)(byte)puVar49[1];
          break;
        case 8:
        case 9:
          iVar22 = FUN_000356fc(pbVar41,0x16,"COMMIT",0,0);
          if ((iVar22 == 0) &&
             ((iVar22 = *(int *)(pbVar41 + 8), iVar22 != 0 ||
              (iVar22 = FUN_0002cfcc(pbVar41), iVar22 != 0)))) {
            FUN_0002cf84(iVar22,1,1,0,0);
          }
          break;
        case 10:
          iVar22 = FUN_000356fc(pbVar41,0x16,"ROLLBACK",0,0);
          if ((iVar22 == 0) &&
             ((iVar22 = *(int *)(pbVar41 + 8), iVar22 != 0 ||
              (iVar22 = FUN_0002cfcc(pbVar41), iVar22 != 0)))) {
            FUN_0002cf84(iVar22,1,1,1,0);
          }
          break;
        case 0xb:
          FUN_0003576c(pbVar41,0,puVar49 + 2);
          break;
        case 0xc:
          FUN_0003576c(pbVar41,1,puVar49 + 2);
          break;
        case 0xd:
          FUN_0003576c(pbVar41,2,puVar49 + 2);
          break;
        case 0xe:
          FUN_00060474(pbVar41,puVar49 + -6,puVar49 + 2,*(undefined4 *)(puVar49 + -0x1e),0,0,
                       *(undefined4 *)(puVar49 + -0xe));
          break;
        case 0xf:
          pbVar41[0x18] = pbVar41[0x18] + 1;
          *(int *)(*(int *)pbVar41 + 0x100) = *(int *)(*(int *)pbVar41 + 0x100) + 1;
          break;
        case 0x10:
        case 0x13:
        case 0x16:
        case 0x2a:
        case 0x39:
        case 0x43:
        case 0x4c:
        case 0x5a:
        case 0xd7:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x11:
          puVar49[-0xffffffff0000000e] = 1;
          puVar49[-0xffffffff0000000d] = 0;
          break;
        case 0x12:
        case 0x2b:
          puVar49[2] = 1;
          puVar49[3] = 0;
          break;
        case 0x14:
          FUN_000706fc(pbVar41,puVar49 + -0xe,puVar49 + -6,(char)puVar49[2],0);
          break;
        case 0x15:
          FUN_000706fc(pbVar41,0,0,0,*(undefined4 *)(puVar49 + 2));
          if (*(int *)(puVar49 + 2) != 0) {
            FUN_00025be8(*(undefined4 *)pbVar41,*(int *)(puVar49 + 2),1);
          }
          break;
        case 0x17:
          iVar22 = *(int *)(puVar49 + 4);
          if (iVar22 == 5) {
            iVar22 = sqlite3_strnicmp(*(undefined4 *)(puVar49 + 2),"rowid");
            if (iVar22 == 0) {
              puVar49[-0xffffffff00000006] = 0x60;
              puVar49[-0xffffffff00000005] = 0;
              break;
            }
            iVar22 = *(int *)(puVar49 + 4);
          }
          puVar49[-0xffffffff00000006] = 0;
          puVar49[-0xffffffff00000005] = 0;
          FUN_000355e4(pbVar41,"unknown table option: %.*s",iVar22,*(undefined4 *)(puVar49 + 2));
          break;
        case 0x18:
          puVar43 = *(undefined4 **)(pbVar41 + 0x1b8);
          if (puVar43 != (undefined4 *)0x0) {
            iVar22 = *(int *)pbVar41;
            if ((int)*(short *)((int)puVar43 + 0x22) < *(int *)(iVar22 + 0x68)) {
              iVar45 = 0;
              pcVar12 = (char *)FUN_0001d63c(iVar22,*(int *)(puVar49 + 4),
                                             *(int *)(puVar49 + -4) + *(int *)(puVar49 + 4) + 2,0);
              if (pcVar12 != (char *)0x0) {
                memcpy(pcVar12,*(void **)(puVar49 + -6),*(size_t *)(puVar49 + -4));
                pcVar12[*(int *)(puVar49 + -4)] = '\0';
                FUN_00016e20();
                uVar38 = (uint)*(short *)((int)puVar43 + 0x22);
                if (0 < (int)uVar38) {
                  do {
                    iVar13 = sqlite3_stricmp(pcVar12,*(undefined4 *)(puVar43[1] + iVar45 * 0x10));
                    if (iVar13 == 0) {
                      FUN_000355e4(pbVar41,"duplicate column name: %s",pcVar12);
                      FUN_0001cfe0(iVar22,pcVar12);
                      goto switchD_0006a8de_caseD_ae;
                    }
                    uVar38 = (uint)*(short *)((int)puVar43 + 0x22);
                    iVar45 = iVar45 + 1;
                  } while (iVar45 < (int)uVar38);
                }
                if ((uVar38 & 7) == 0) {
                  iVar45 = FUN_0002b920(iVar22,puVar43[1],(uVar38 + 8) * 0x10);
                  if (iVar45 == 0) {
                    FUN_0001cfe0(iVar22,pcVar12);
                    break;
                  }
                  uVar38 = (uint)*(short *)((int)puVar43 + 0x22);
                  puVar43[1] = iVar45;
                }
                else {
                  iVar45 = puVar43[1];
                }
                iVar22 = iVar45 + uVar38 * 0x10;
                *(undefined8 *)(iVar22 + 4) = 0;
                *(undefined8 *)(iVar22 + 8) = 0;
                sVar10 = *(size_t *)(puVar49 + 4);
                *(char **)(iVar45 + uVar38 * 0x10) = pcVar12;
                if (sVar10 == 0) {
                  *(undefined1 *)(iVar22 + 0xd) = 0x41;
                  *(undefined1 *)(iVar22 + 0xe) = 1;
                }
                else {
                  sVar15 = strlen(pcVar12);
                  pvVar16 = memcpy(pcVar12 + (sVar15 & 0x3fffffff) + 1,*(void **)(puVar49 + 2),
                                   sVar10);
                  *(undefined1 *)((int)pvVar16 + *(int *)(puVar49 + 4)) = 0;
                  FUN_00016e20();
                  uVar3 = FUN_00018aec(pvVar16,iVar22 + 0xe);
                  *(byte *)(iVar22 + 0xf) = *(byte *)(iVar22 + 0xf) | 4;
                  *(undefined1 *)(iVar22 + 0xd) = uVar3;
                }
                *(short *)((int)puVar43 + 0x22) = *(short *)((int)puVar43 + 0x22) + 1;
                pbVar41[0x58] = 0;
                pbVar41[0x59] = 0;
                pbVar41[0x5a] = 0;
                pbVar41[0x5b] = 0;
              }
            }
            else {
              FUN_000355e4(pbVar41,"too many columns on %s",*puVar43);
            }
          }
          break;
        case 0x19:
        case 0x3c:
        case 0x60:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          puVar49[0xc] = 0;
          puVar49[0xd] = 0;
          break;
        case 0x1a:
          *(int *)(puVar49 + -0x14) =
               (*(int *)(puVar49 + 2) + *(int *)(puVar49 + 4)) - *(int *)(puVar49 + -0x16);
          break;
        case 0x1b:
          *(int *)(puVar49 + -0x24) =
               (*(int *)(puVar49 + 2) + *(int *)(puVar49 + 4)) - *(int *)(puVar49 + -0x26);
          break;
        case 0x1c:
          *(int *)(puVar49 + -4) =
               (*(int *)(puVar49 + 2) - *(int *)(puVar49 + -6)) + *(int *)(puVar49 + 4);
          break;
        case 0x1d:
        case 0x3e:
          uVar42 = *(undefined4 *)(puVar49 + 4);
          *(undefined4 *)(pbVar41 + 0x54) = *(undefined4 *)(puVar49 + 2);
          *(undefined4 *)(pbVar41 + 0x58) = uVar42;
          break;
        case 0x1e:
        case 0x20:
          FUN_00037500(pbVar41,puVar49 + 2);
          break;
        case 0x1f:
          FUN_00037500(pbVar41,puVar49 + -6);
          break;
        case 0x21:
          local_40 = (byte *)FUN_00036d18(pbVar41,0x9b,*(undefined4 *)(puVar49 + 2),0,0);
          local_38 = *(uint *)(puVar49 + 6);
          local_3c = *(byte **)(puVar49 + -6);
          FUN_00037500(pbVar41,&local_40);
          break;
        case 0x22:
          FUN_00024388(&local_40,*(undefined4 *)pbVar41,0x61,*(undefined4 *)(puVar49 + 2),
                       *(undefined4 *)(puVar49 + 4));
          FUN_00037500(pbVar41,&local_40);
          break;
        case 0x23:
          iVar22 = *(int *)(pbVar41 + 0x1b8);
          if ((iVar22 != 0) && (0 < *(short *)(iVar22 + 0x22))) {
            *(char *)(*(int *)(iVar22 + 4) + *(short *)(iVar22 + 0x22) * 0x10 + -4) =
                 (char)*(undefined4 *)(puVar49 + 2);
          }
          break;
        case 0x24:
          FUN_0007048c(pbVar41,0,*(undefined4 *)(puVar49 + -6),*(undefined4 *)(puVar49 + 2),
                       *(undefined4 *)(puVar49 + -0xe));
          break;
        case 0x25:
          FUN_0006f880(pbVar41,0,0,0,0,*(undefined4 *)(puVar49 + 2),0,0,0,0,1);
          break;
        case 0x26:
          FUN_0002e568(pbVar41,*(undefined4 *)(puVar49 + -6));
          break;
        case 0x27:
          FUN_000375c0(pbVar41,0,puVar49 + -0xe,*(undefined4 *)(puVar49 + -6),
                       *(undefined4 *)(puVar49 + 2));
          break;
        case 0x28:
          if ((*(int *)(pbVar41 + 0x1b8) != 0) &&
             (iVar22 = *(int *)(*(int *)(pbVar41 + 0x1b8) + 0x10), iVar22 != 0)) {
            *(char *)(iVar22 + 0x18) = (char)*(undefined4 *)(puVar49 + 2);
          }
          break;
        case 0x29:
          iVar22 = *(int *)(pbVar41 + 0x1b8);
          if (iVar22 != 0) {
            uVar42 = *(undefined4 *)pbVar41;
            sVar33 = *(short *)(iVar22 + 0x22);
            iVar45 = FUN_0001dacc(uVar42,puVar49 + 2);
            if (iVar45 != 0) {
              iVar13 = FUN_000389d0(pbVar41,iVar45);
              if (iVar13 == 0) {
                FUN_0001cfe0(uVar42,iVar45);
              }
              else {
                puVar43 = (undefined4 *)(sVar33 + -1);
                FUN_0001cfe0(uVar42,*(undefined4 *)(*(int *)(iVar22 + 4) + (int)puVar43 * 0x10 + 8))
                ;
                iVar13 = *(int *)(iVar22 + 8);
                iVar22 = (int)puVar43 * 0x10 + *(int *)(iVar22 + 4);
                *(int *)(iVar22 + 8) = iVar45;
                uVar42 = extraout_r1_00;
                while (iVar13 != 0) {
                  puVar28 = (undefined4 *)(int)**(short **)(iVar13 + 4);
                  bVar51 = puVar43 == puVar28;
                  if (bVar51) {
                    puVar28 = *(undefined4 **)(iVar13 + 0x20);
                    uVar42 = *(undefined4 *)(iVar22 + 8);
                  }
                  iVar13 = *(int *)(iVar13 + 0x14);
                  if (bVar51) {
                    *puVar28 = uVar42;
                  }
                }
              }
            }
          }
          break;
        case 0x2c:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x2d:
          *(uint *)(puVar49 + -6) =
               *(uint *)(puVar49 + -6) & ~*(uint *)(puVar49 + 4) | *(uint *)(puVar49 + 2);
          break;
        case 0x2e:
          puVar49[-0xffffffff00000006] = 0;
          puVar49[-0xffffffff00000005] = 0;
          puVar49[-0xffffffff00000004] = 0;
          puVar49[-0xffffffff00000003] = 0;
          break;
        case 0x2f:
          puVar49[-0xffffffff0000000e] = 0;
          puVar49[-0xffffffff0000000d] = 0;
          puVar49[-0xffffffff0000000c] = 0;
          puVar49[-0xffffffff0000000b] = 0;
          break;
        case 0x30:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + 2);
          puVar49[-0xffffffff0000000c] = 0xff;
          puVar49[-0xffffffff0000000b] = 0;
          break;
        case 0x31:
          puVar49[-0xffffffff0000000c] = 0xff00;
          puVar49[-0xffffffff0000000b] = 0;
          *(int *)(puVar49 + -0xe) = *(int *)(puVar49 + 2) << 8;
          break;
        case 0x32:
          puVar49[-0xffffffff00000006] = 7;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0x33:
          puVar49[-0xffffffff00000006] = 8;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0x34:
          puVar49[2] = 9;
          puVar49[3] = 0;
          break;
        case 0x35:
          puVar49[2] = 6;
          puVar49[3] = 0;
          break;
        case 0x36:
          puVar49[-0xffffffff00000006] = 0;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0x37:
          puVar49[-0xffffffff0000000e] = 0;
          puVar49[-0xffffffff0000000d] = 0;
          break;
        case 0x38:
        case 0x47:
        case 0x90:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x3a:
        case 0x4b:
        case 0xbb:
        case 0xbe:
        case 0xd8:
          puVar49[-0xffffffff00000006] = 1;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0x3b:
          puVar49[-0xffffffff00000006] = 0;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0x3d:
          pbVar41[0x58] = 0;
          pbVar41[0x59] = 0;
          pbVar41[0x5a] = 0;
          pbVar41[0x5b] = 0;
          break;
        case 0x3f:
          FUN_0007048c(pbVar41,*(undefined4 *)(puVar49 + -0x16),*(undefined4 *)(puVar49 + 2),
                       *(undefined4 *)(puVar49 + -0xe),0);
          break;
        case 0x40:
          FUN_0006f880(pbVar41,0,0,0,*(undefined4 *)(puVar49 + -0xe),*(undefined4 *)(puVar49 + 2),0,
                       0,0,0,1);
          break;
        case 0x41:
          FUN_0002e568(pbVar41,*(undefined4 *)(puVar49 + -0xe));
          break;
        case 0x42:
          FUN_000375c0(pbVar41,*(undefined4 *)(puVar49 + -0x2e),puVar49 + -0x16,
                       *(undefined4 *)(puVar49 + -0xe),*(undefined4 *)(puVar49 + -6));
          if ((*(int *)(pbVar41 + 0x1b8) != 0) &&
             (iVar22 = *(int *)(*(int *)(pbVar41 + 0x1b8) + 0x10), iVar22 != 0)) {
            *(char *)(iVar22 + 0x18) = (char)*(undefined4 *)(puVar49 + 2);
          }
          break;
        case 0x44:
        case 0x46:
          puVar49[10] = 10;
          puVar49[0xb] = 0;
          break;
        case 0x45:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x48:
          puVar49[2] = 4;
          puVar49[3] = 0;
          break;
        case 0x49:
        case 0x91:
          puVar49[2] = 5;
          puVar49[3] = 0;
          break;
        case 0x4a:
          FUN_0006f2fc(pbVar41,*(undefined4 *)(puVar49 + 2),0,*(undefined4 *)(puVar49 + -6));
          break;
        case 0x4d:
          iVar22 = *(int *)(puVar49 + -0xe);
          iVar45 = *(int *)pbVar41;
          iVar13 = *(int *)(puVar49 + 2);
          local_4c = (byte **)0x0;
          if (*(short *)(pbVar41 + 400) < 1) {
            FUN_00060474(pbVar41,puVar49 + -0x1e,puVar49 + -0x16,*(undefined4 *)(puVar49 + -0x36),1,
                         0,*(undefined4 *)(puVar49 + -0x26));
            iVar24 = *(int *)(pbVar41 + 0x1b8);
            if ((iVar24 != 0) && (*(int *)(pbVar41 + 0x24) == 0)) {
              FUN_000357e8(pbVar41,puVar49 + -0x1e,puVar49 + -0x16,&local_4c);
              if (*(int *)(iVar24 + 0x40) == 0) {
                iVar48 = -1000000;
              }
              else {
                iVar48 = FUN_00020c88(iVar45);
              }
              local_38 = (uint)(iVar48 == 1);
              local_34 = *(undefined4 *)(*(int *)(*(int *)pbVar41 + 0x10) + iVar48 * 0x10);
              local_3c = *(byte **)(*(int *)(*(int *)pbVar41 + 0x10) + iVar48 * 0x10 + 0xc);
              local_2c = local_4c;
              local_30 = "view";
              local_40 = pbVar41;
              iVar48 = FUN_000379e4(&local_40,iVar13);
              if (iVar48 == 0) {
                uVar42 = FUN_00027e74(iVar45,iVar13,1);
                *(undefined4 *)(iVar24 + 0xc) = uVar42;
                uVar42 = FUN_00027d90(iVar45,iVar22,1);
                *(undefined4 *)(iVar24 + 0x18) = uVar42;
                if (*(char *)(iVar45 + 0x45) == '\0') {
                  pcVar12 = *(char **)(pbVar41 + 0x188);
                  if (*pcVar12 != ';') {
                    pcVar12 = pcVar12 + *(int *)(pbVar41 + 0x18c);
                  }
                  iVar24 = *(int *)(puVar49 + -0x3e);
                  local_48 = (byte *)(pcVar12 + iVar24 + (-1 - iVar24));
                  if (((&DAT_000841c0)[(byte)pcVar12[iVar24 + (-1 - iVar24)]] & 1) != 0) {
                    pbVar39 = (byte *)(pcVar12 + -2);
                    do {
                      local_48 = pbVar39;
                      pbVar39 = local_48 + -1;
                    } while ((int)((uint)(byte)(&DAT_000841c0)[*local_48] << 0x1f) < 0);
                  }
                  local_44 = (byte *)0x1;
                  FUN_000706fc(pbVar41,0,&local_48,0,0);
                }
              }
            }
          }
          else {
            FUN_000355e4(pbVar41,"parameters are not allowed in views",0,
                         *(undefined4 *)(puVar49 + -0x36));
          }
          if (iVar13 != 0) {
            FUN_00025be8(iVar45,iVar13,1);
          }
          if (iVar22 != 0) {
            FUN_00025ccc(iVar45,iVar22);
          }
          break;
        case 0x4e:
          FUN_0006f2fc(pbVar41,*(undefined4 *)(puVar49 + 2),1,*(undefined4 *)(puVar49 + -6));
          break;
        case 0x4f:
          local_40 = (byte *)CONCAT31(local_40._1_3_,9);
          local_3c = (byte *)0x0;
          local_38 = 0;
          local_34 = 0;
          local_30 = (char *)0x0;
          local_2c = (byte **)0x0;
          FUN_00049fe0(pbVar41,*(undefined4 *)(puVar49 + 2),&local_40);
          if (*(int *)(puVar49 + 2) != 0) {
            FUN_00025be8(*(undefined4 *)pbVar41,*(int *)(puVar49 + 2),1);
          }
          break;
        case 0x50:
          iVar22 = *(int *)(puVar49 + 2);
          if (iVar22 == 0) {
            if (*(int *)(puVar49 + -6) != 0) {
              FUN_00026194(*(undefined4 *)pbVar41);
            }
          }
          else {
            *(undefined4 *)(iVar22 + 0x40) = *(undefined4 *)(puVar49 + -6);
            if (*(int *)(iVar22 + 0x30) != 0) {
              FUN_0003832c(pbVar41,iVar22);
            }
          }
          *(int *)(puVar49 + -6) = iVar22;
          break;
        case 0x51:
          iVar45 = *(int *)(puVar49 + -0xe);
          iVar22 = *(int *)(puVar49 + 2);
          if (iVar22 == 0) {
LAB_0006d460:
            iVar22 = 0;
            if (iVar45 != 0) {
              iVar22 = 0;
              FUN_00025be8(*(undefined4 *)pbVar41,iVar45,1);
            }
          }
          else {
            if (*(int *)(iVar22 + 0x30) != 0) {
              local_3c = (byte *)0x0;
              FUN_0003832c(pbVar41,iVar22);
              uVar42 = FUN_0003bf20(pbVar41,0,0,0,&local_40,iVar22,0,0);
              iVar22 = FUN_0002e5c4(pbVar41,0,uVar42,0,0,0,0,0,0,0);
              if (iVar22 == 0) goto LAB_0006d460;
            }
            iVar13 = *(int *)(puVar49 + -6);
            *(char *)(iVar22 + 4) = (char)iVar13;
            *(int *)(iVar22 + 0x30) = iVar45;
            if (iVar45 != 0) {
              *(uint *)(iVar45 + 8) = *(uint *)(iVar45 + 8) & 0xfffffbff;
            }
            *(uint *)(iVar22 + 8) = *(uint *)(iVar22 + 8) & 0xfffffbff;
            if (iVar13 != 0x74) {
              pbVar41[0x16] = 1;
            }
          }
          *(int *)(puVar49 + -0xe) = iVar22;
          break;
        case 0x52:
        case 0x54:
          *(uint *)(puVar49 + 2) = (uint)(byte)puVar49[1];
          break;
        case 0x53:
          puVar49[-0xffffffff00000006] = 0x74;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0x55:
          uVar42 = FUN_0002e5c4(pbVar41,*(undefined4 *)(puVar49 + -0x2e),
                                *(undefined4 *)(puVar49 + -0x26),*(undefined4 *)(puVar49 + -0x1e),
                                *(undefined4 *)(puVar49 + -0x16),*(undefined4 *)(puVar49 + -0xe),
                                *(undefined4 *)(puVar49 + -6),*(undefined4 *)(puVar49 + -0x36),
                                *(undefined4 *)(puVar49 + 2),*(undefined4 *)(puVar49 + 4));
          *(undefined4 *)(puVar49 + -0x3e) = uVar42;
          break;
        case 0x56:
          uVar42 = FUN_0002e5c4(pbVar41,*(undefined4 *)(puVar49 + -6),0,0,0,0,0,0x200,0,0);
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          break;
        case 0x57:
          iVar45 = *(int *)(puVar49 + -0x1e);
          iVar22 = FUN_0002e5c4(pbVar41,*(undefined4 *)(puVar49 + -6),0,0,0,0,0,0x600,0,0);
          if (iVar45 != 0) {
            *(uint *)(iVar45 + 8) = *(uint *)(iVar45 + 8) & 0xfffffbff;
          }
          if (iVar22 == 0) {
            *(int *)(puVar49 + -0x1e) = iVar45;
          }
          else {
            *(int *)(iVar22 + 0x30) = iVar45;
            *(undefined1 *)(iVar22 + 4) = 0x74;
            *(int *)(puVar49 + -0x1e) = iVar22;
          }
          break;
        case 0x58:
          puVar49[2] = 1;
          puVar49[3] = 0;
          break;
        case 0x59:
          puVar49[2] = 2;
          puVar49[3] = 0;
          break;
        case 0x5b:
        case 0x77:
        case 0x7e:
        case 0xcb:
        case 0xce:
        case 0xd3:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x5c:
          piVar14 = (int *)FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0xe),
                                        *(undefined4 *)(puVar49 + -6));
          *(int **)(puVar49 + -0xe) = piVar14;
          if (*(int *)(puVar49 + 4) != 0) {
            if (piVar14 == (int *)0x0) break;
            FUN_00023f40(pbVar41,piVar14,puVar49 + 2,puVar49 + 4,1);
            piVar14 = *(int **)(puVar49 + -0xe);
          }
          if (piVar14 != (int *)0x0) {
            uVar42 = *(undefined4 *)pbVar41;
            iVar45 = piVar14[1] + *piVar14 * 0x14 + -0x14;
            FUN_0001cfe0(uVar42,*(undefined4 *)(iVar45 + 8));
            iVar22 = *(int *)(puVar49 + -2) - *(int *)(puVar49 + -4);
            uVar42 = FUN_0001daa4(uVar42,*(int *)(puVar49 + -4),iVar22,iVar22 >> 0x1f);
            *(undefined4 *)(iVar45 + 8) = uVar42;
          }
          break;
        case 0x5d:
          local_40 = (byte *)0x0;
          local_3c = (byte *)0x0;
          uVar42 = FUN_0001dae8(*(undefined4 *)pbVar41,0xa0,&local_40);
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -6),uVar42);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0x5e:
          uVar42 = FUN_00036d18(pbVar41,0xa0,0,0,0);
          uVar7 = FUN_00036d18(pbVar41,0x37,0,0,puVar49 + -0xe);
          uVar42 = FUN_00036d18(pbVar41,0x7a,uVar7,uVar42,0);
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0x16),uVar42);
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          break;
        case 0x5f:
        case 0x6a:
        case 0xe1:
        case 0xe2:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + 4);
          break;
        case 0x61:
          uVar42 = FUN_0001d698(*(undefined4 *)pbVar41,puVar21,0x50,0);
          *(undefined4 *)(puVar49 + 10) = uVar42;
          break;
        case 0x62:
          piVar14 = *(int **)(puVar49 + 2);
          *(int **)(puVar49 + -6) = piVar14;
          if (piVar14 != (int *)0x0) {
            iVar22 = *piVar14 + -1;
            if (0 < iVar22) {
              piVar44 = piVar14 + *piVar14 * 0x12;
              do {
                iVar22 = iVar22 + -1;
                *(char *)(piVar44 + -7) = (char)piVar44[-0x19];
                piVar44 = piVar44 + -0x12;
              } while (iVar22 != 0);
            }
            *(undefined1 *)(piVar14 + 0xb) = 0;
          }
          break;
        case 99:
          piVar14 = *(int **)(puVar49 + -6);
          if ((piVar14 != (int *)0x0) && (0 < *piVar14)) {
            *(char *)(piVar14 + (*piVar14 + -1) * 0x12 + 0xb) = (char)*(undefined4 *)(puVar49 + 2);
          }
          break;
        case 100:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x65:
          uVar42 = FUN_0003bf20(pbVar41,*(undefined4 *)(puVar49 + -0x2e),puVar49 + -0x26,
                                puVar49 + -0x1e,puVar49 + -0x16,0,*(undefined4 *)(puVar49 + -6),
                                *(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x2e) = uVar42;
          FUN_00023ee8(pbVar41,uVar42,puVar49 + -0xe);
          break;
        case 0x66:
          piVar14 = (int *)FUN_0003bf20(pbVar41,*(undefined4 *)(puVar49 + -0x3e),puVar49 + -0x36,
                                        puVar49 + -0x2e,puVar49 + -0xe,0,
                                        *(undefined4 *)(puVar49 + -6),*(undefined4 *)(puVar49 + 2));
          *(int **)(puVar49 + -0x3e) = piVar14;
          if (piVar14 == (int *)0x0) {
            if (*(int *)(puVar49 + -0x1e) != 0) {
              FUN_00025ccc(*(undefined4 *)pbVar41);
            }
          }
          else {
            iVar22 = *piVar14 + -1;
            piVar14[*piVar14 * 0x12] = *(int *)(puVar49 + -0x1e);
            *(byte *)((int)piVar14 + iVar22 * 0x48 + 0x2d) =
                 *(byte *)((int)piVar14 + iVar22 * 0x48 + 0x2d) | 4;
          }
          break;
        case 0x67:
          uVar42 = FUN_0003bf20(pbVar41,*(undefined4 *)(puVar49 + -0x2e),0,0,puVar49 + -0xe,
                                *(undefined4 *)(puVar49 + -0x1e),*(undefined4 *)(puVar49 + -6),
                                *(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x2e) = uVar42;
          break;
        case 0x68:
          if ((((*(int *)(puVar49 + -0x2e) == 0) && (*(int *)(puVar49 + -0xc) == 0)) &&
              (*(int *)(puVar49 + -6) == 0)) && (*(int *)(puVar49 + 2) == 0)) {
            *(undefined4 *)(puVar49 + -0x2e) = *(undefined4 *)(puVar49 + -0x1e);
          }
          else {
            piVar14 = *(int **)(puVar49 + -0x1e);
            iVar22 = *piVar14;
            if (iVar22 == 1) {
              piVar14 = (int *)FUN_0003bf20(pbVar41,*(int *)(puVar49 + -0x2e),0,0,puVar49 + -0xe,0,
                                            *(undefined4 *)(puVar49 + -6),
                                            *(undefined4 *)(puVar49 + 2));
              *(int **)(puVar49 + -0x2e) = piVar14;
              if (piVar14 == (int *)0x0) {
                iVar22 = *(int *)(puVar49 + -0x1e);
              }
              else {
                iVar22 = *(int *)(puVar49 + -0x1e);
                iVar45 = *piVar14 + -1;
                piVar14[iVar45 * 0x12 + 4] = *(int *)(iVar22 + 0x10);
                piVar14[iVar45 * 0x12 + 3] = *(int *)(iVar22 + 0xc);
                piVar14[iVar45 * 0x12 + 7] = *(int *)(iVar22 + 0x1c);
                *(undefined4 *)(iVar22 + 0xc) = 0;
                *(undefined4 *)(iVar22 + 0x10) = 0;
                *(undefined4 *)(iVar22 + 0x1c) = 0;
              }
              FUN_00025b50(*(undefined4 *)pbVar41,iVar22);
            }
            else {
              iVar45 = iVar22 + -1;
              if (0 < iVar45) {
                piVar44 = piVar14 + iVar22 * 0x12;
                do {
                  iVar45 = iVar45 + -1;
                  *(char *)(piVar44 + -7) = (char)piVar44[-0x19];
                  piVar44 = piVar44 + -0x12;
                } while (iVar45 != 0);
              }
              *(undefined1 *)(piVar14 + 0xb) = 0;
              uVar42 = FUN_0002e5c4(pbVar41,0,piVar14,0,0,0,0,0x800,0,0);
              uVar42 = FUN_0003bf20(pbVar41,*(undefined4 *)(puVar49 + -0x2e),0,0,puVar49 + -0xe,
                                    uVar42,*(undefined4 *)(puVar49 + -6),
                                    *(undefined4 *)(puVar49 + 2));
              *(undefined4 *)(puVar49 + -0x2e) = uVar42;
            }
          }
          break;
        case 0x69:
        case 0x72:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          puVar49[0xc] = 0;
          puVar49[0xd] = 0;
          break;
        case 0x6b:
          uVar42 = FUN_0002e128(*(undefined4 *)pbVar41,0,puVar49 + -6,puVar49 + 2);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0x6c:
          puVar49[2] = 1;
          puVar49[3] = 0;
          break;
        case 0x6d:
          uVar42 = FUN_0003837c(pbVar41,puVar49 + -6,0);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0x6e:
          uVar42 = FUN_0003837c(pbVar41,puVar49 + -0xe,puVar49 + -6,0);
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0x6f:
          uVar42 = FUN_0003837c(pbVar41,puVar49 + -0x16,puVar49 + -0xe,puVar49 + -6);
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          break;
        case 0x70:
        case 0x81:
        case 0x88:
        case 199:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x71:
        case 0x80:
        case 0x87:
        case 200:
        case 0xca:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x73:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + 2);
          *(undefined4 *)(puVar49 + -0xc) = *(undefined4 *)(puVar49 + 4);
          break;
        case 0x74:
          puVar49[-0xffffffff00000006] = 0;
          puVar49[-0xffffffff00000005] = 0;
          puVar49[-0xffffffff00000004] = 1;
          puVar49[-0xffffffff00000003] = 0;
          break;
        case 0x75:
          *(undefined4 *)(puVar49 + -0x16) = *(undefined4 *)(puVar49 + -6);
          break;
        case 0x76:
        case 0x92:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x78:
        case 0x7f:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x79:
          piVar14 = (int *)FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0x16),
                                        *(undefined4 *)(puVar49 + -6));
          *(int **)(puVar49 + -0x16) = piVar14;
          if (piVar14 != (int *)0x0 && -1 < *(int *)(puVar49 + 2)) {
            *(char *)(*piVar14 * 0x14 + piVar14[1] + -8) = (char)*(int *)(puVar49 + 2);
          }
          break;
        case 0x7a:
          piVar14 = (int *)FUN_0002e494(*(undefined4 *)pbVar41,0,*(undefined4 *)(puVar49 + -6));
          *(int **)(puVar49 + -6) = piVar14;
          if (piVar14 != (int *)0x0 && -1 < *(int *)(puVar49 + 2)) {
            *(char *)(*piVar14 * 0x14 + piVar14[1] + -8) = (char)*(int *)(puVar49 + 2);
          }
          break;
        case 0x7b:
          puVar49[2] = 0;
          puVar49[3] = 0;
          break;
        case 0x7c:
          puVar49[2] = 1;
          puVar49[3] = 0;
          break;
        case 0x7d:
          puVar49[10] = 0xffff;
          puVar49[0xb] = 0xffff;
          break;
        case 0x82:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          puVar49[0xc] = 0;
          puVar49[0xd] = 0;
          break;
        case 0x83:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          puVar49[-0xffffffff00000004] = 0;
          puVar49[-0xffffffff00000003] = 0;
          break;
        case 0x84:
          *(undefined4 *)(puVar49 + -0x16) = *(undefined4 *)(puVar49 + -0xe);
          *(undefined4 *)(puVar49 + -0x14) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x85:
          *(undefined4 *)(puVar49 + -0x16) = *(undefined4 *)(puVar49 + 2);
          *(undefined4 *)(puVar49 + -0x14) = *(undefined4 *)(puVar49 + -0xe);
          break;
        case 0x86:
          iVar22 = *(int *)(puVar49 + -0x26);
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(pbVar41 + 0x1d8);
            *(int *)(pbVar41 + 0x1d8) = iVar22;
            *(int *)(pbVar41 + 0x1dc) = iVar22;
          }
          FUN_00023ee8(pbVar41,*(undefined4 *)(puVar49 + -0xe),puVar49 + -6);
          FUN_00063e94(pbVar41,*(undefined4 *)(puVar49 + -0xe),*(undefined4 *)(puVar49 + 2));
          break;
        case 0x89:
          iVar22 = *(int *)(puVar49 + -0x36);
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(pbVar41 + 0x1d8);
            *(int *)(pbVar41 + 0x1d8) = iVar22;
            *(int *)(pbVar41 + 0x1dc) = iVar22;
          }
          FUN_00023ee8(pbVar41,*(undefined4 *)(puVar49 + -0x1e),puVar49 + -0x16);
          piVar14 = *(int **)(puVar49 + -6);
          if ((piVar14 != (int *)0x0) && (*(int *)(*(int *)pbVar41 + 0x68) < *piVar14)) {
            FUN_000355e4(pbVar41,"too many columns in %s","set list");
            piVar14 = *(int **)(puVar49 + -6);
          }
          FUN_0006514c(pbVar41,*(undefined4 *)(puVar49 + -0x1e),piVar14,*(undefined4 *)(puVar49 + 2)
                       ,*(undefined4 *)(puVar49 + -0x26));
          break;
        case 0x8a:
          iVar22 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0x1e),
                                *(undefined4 *)(puVar49 + 2));
          *(int *)(puVar49 + -0x1e) = iVar22;
          if (iVar22 != 0) {
            FUN_00023f40(pbVar41,iVar22,puVar49 + -0xe,puVar49 + -0xc,1);
          }
          break;
        case 0x8b:
          uVar42 = FUN_0003c0d4(pbVar41,*(undefined4 *)(puVar49 + -0x2e),
                                *(undefined4 *)(puVar49 + -0x16),*(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x2e) = uVar42;
          break;
        case 0x8c:
          iVar22 = FUN_0002e494(*(undefined4 *)pbVar41,0,*(undefined4 *)(puVar49 + 2));
          if (iVar22 != 0) {
            FUN_00023f40(pbVar41,iVar22,puVar49 + -0xe,puVar49 + -0xc,1);
          }
          *(int *)(puVar49 + -0xe) = iVar22;
          break;
        case 0x8d:
          uVar42 = FUN_0003c0d4(pbVar41,0,*(undefined4 *)(puVar49 + -0x16),
                                *(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          break;
        case 0x8e:
          iVar22 = *(int *)(puVar49 + -0x26);
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(pbVar41 + 0x1d8);
            *(int *)(pbVar41 + 0x1d8) = iVar22;
            *(int *)(pbVar41 + 0x1dc) = iVar22;
          }
          FUN_00061a5c(pbVar41,*(undefined4 *)(puVar49 + -0xe),*(undefined4 *)(puVar49 + 2),
                       *(undefined4 *)(puVar49 + -6),*(undefined4 *)(puVar49 + -0x1e));
          break;
        case 0x8f:
          iVar22 = *(int *)(puVar49 + -0x2e);
          if (iVar22 != 0) {
            *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(pbVar41 + 0x1d8);
            *(int *)(pbVar41 + 0x1d8) = iVar22;
            *(int *)(pbVar41 + 0x1dc) = iVar22;
          }
          FUN_00061a5c(pbVar41,*(undefined4 *)(puVar49 + -0x16),0,*(undefined4 *)(puVar49 + -0xe),
                       *(undefined4 *)(puVar49 + -0x26));
          break;
        case 0x93:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + -6);
          break;
        case 0x94:
          uVar42 = FUN_0002e430(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0xe),puVar49 + 2);
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0x95:
          uVar42 = FUN_0002e430(*(undefined4 *)pbVar41,0,puVar49 + 2);
          *(undefined4 *)(puVar49 + 2) = uVar42;
          break;
        case 0x96:
          uVar42 = *(undefined4 *)(puVar49 + -0xe);
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + -6);
          *(undefined4 *)(puVar49 + -0xc) = uVar42;
          *(int *)(puVar49 + -10) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          break;
        case 0x97:
        case 0x9c:
        case 0x9d:
          FUN_00024388(puVar49 + 2,*(undefined4 *)pbVar41,(char)puVar49[1],
                       *(undefined4 *)(puVar49 + 2),*(undefined4 *)(puVar49 + 4));
          break;
        case 0x98:
        case 0x99:
          FUN_00024388(puVar49 + 2,*(undefined4 *)pbVar41,0x37,*(undefined4 *)(puVar49 + 2),
                       *(undefined4 *)(puVar49 + 4));
          break;
        case 0x9a:
          uVar42 = FUN_0001dae8(*(undefined4 *)pbVar41,0x37,puVar49 + -0xe,1);
          uVar7 = FUN_0001dae8(*(undefined4 *)pbVar41,0x37,puVar49 + 2,1);
          *(undefined4 *)(puVar49 + -0xc) = *(undefined4 *)(puVar49 + -0xe);
          *(int *)(puVar49 + -10) = *(int *)(puVar49 + 4) + *(int *)(puVar49 + 2);
          uVar42 = FUN_00036d18(pbVar41,0x7a,uVar42,uVar7,0);
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0x9b:
          uVar42 = FUN_0001dae8(*(undefined4 *)pbVar41,0x37,puVar49 + -0x1e,1);
          uVar7 = FUN_0001dae8(*(undefined4 *)pbVar41,0x37,puVar49 + -0xe,1);
          uVar17 = FUN_0001dae8(*(undefined4 *)pbVar41,0x37,puVar49 + 2,1);
          uVar7 = FUN_00036d18(pbVar41,0x7a,uVar7,uVar17,0);
          *(undefined4 *)(puVar49 + -0x1c) = *(undefined4 *)(puVar49 + -0x1e);
          *(int *)(puVar49 + -0x1a) = *(int *)(puVar49 + 4) + *(int *)(puVar49 + 2);
          uVar42 = FUN_00036d18(pbVar41,0x7a,uVar42,uVar7,0);
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          break;
        case 0x9e:
          iVar22 = FUN_0001dae8(*(undefined4 *)pbVar41,0x86,puVar49 + 2,1);
          iVar45 = *(int *)(puVar49 + 2);
          iVar13 = *(int *)(puVar49 + 4);
          if (iVar22 != 0) {
            *(uint *)(iVar22 + 4) = *(uint *)(iVar22 + 4) | 0x800000;
          }
          *(int *)(puVar49 + 2) = iVar22;
          *(int *)(puVar49 + 4) = iVar45;
          *(int *)(puVar49 + 6) = iVar13 + iVar45;
          break;
        case 0x9f:
          if ((**(char **)(puVar49 + 2) == '#') &&
             ((int)((uint)(byte)(&DAT_000841c0)[(byte)(*(char **)(puVar49 + 2))[1]] << 0x1d) < 0)) {
            local_40 = *(byte **)(puVar49 + 2);
            local_3c = *(byte **)(puVar49 + 4);
            *(byte **)(puVar49 + 4) = local_40;
            *(byte **)(puVar49 + 6) = local_40 + (int)local_3c;
            if (pbVar41[0x12] == 0) {
              FUN_000355e4(pbVar41,"near \"%T\": syntax error",&local_40);
              puVar49[2] = 0;
              puVar49[3] = 0;
            }
            else {
              iVar22 = FUN_00036d18(pbVar41,0x9d,0,0,0);
              *(int *)(puVar49 + 2) = iVar22;
              if (iVar22 != 0) {
                FUN_000175d8(local_40 + 1,iVar22 + 0x1c);
              }
            }
          }
          else {
            iVar45 = *(int *)(puVar49 + 4);
            FUN_00024388(puVar49 + 2,*(undefined4 *)pbVar41,0x87,*(undefined4 *)(puVar49 + 2),iVar45
                        );
            iVar22 = *(int *)(puVar49 + 2);
            if (iVar22 != 0) {
              iVar13 = *(int *)pbVar41;
              pcVar12 = *(char **)(iVar22 + 8);
              if (pcVar12[1] == '\0') {
                sVar33 = *(short *)(pbVar41 + 400) + 1;
                iVar45 = (int)sVar33;
                *(short *)(pbVar41 + 400) = sVar33;
                *(short *)(iVar22 + 0x20) = sVar33;
              }
              else {
                if (*pcVar12 == '?') {
                  iVar24 = FUN_00017410(pcVar12 + 1,&local_40,iVar45 + -1);
                  if (iVar24 == 0 && (int)(uint)(local_40 == (byte *)0x0) <= (int)local_3c) {
                    pbVar39 = *(byte **)(iVar13 + 0x84);
                    iVar24 = (int)pbVar39 >> 0x1f;
                    if ((int)((iVar24 - (int)local_3c) - (uint)(pbVar39 < local_40)) < 0 ==
                        (SBORROW4(iVar24,(int)local_3c) !=
                        SBORROW4(iVar24 - (int)local_3c,(uint)(pbVar39 < local_40)))) {
                      pbVar39 = (byte *)(int)*(short *)(pbVar41 + 400);
                      iVar48 = (int)(short)local_40;
                      iVar24 = (int)pbVar39 >> 0x1f;
                      local_7c = *(int *)(pbVar41 + 0x194);
                      if ((int)((iVar24 - (int)local_3c) - (uint)(pbVar39 < local_40)) < 0 !=
                          (SBORROW4(iVar24,(int)local_3c) !=
                          SBORROW4(iVar24 - (int)local_3c,(uint)(pbVar39 < local_40)))) {
                        *(short *)(pbVar41 + 400) = (short)local_40;
                      }
                      local_80 = *(undefined4 **)(pbVar41 + 0x1ac);
                      goto LAB_0006d5e0;
                    }
                  }
                  else {
                    pbVar39 = *(byte **)(iVar13 + 0x84);
                  }
                  FUN_000355e4(pbVar41,"variable number must be between ?1 and ?%d",pbVar39);
                  break;
                }
                local_7c = *(int *)(pbVar41 + 0x194);
                if (local_7c < 1) {
                  local_80 = *(undefined4 **)(pbVar41 + 0x1ac);
                }
                else {
                  local_80 = *(undefined4 **)(pbVar41 + 0x1ac);
                  iVar24 = 0;
                  do {
                    __s1 = *(char **)((int)local_80 + iVar24 * 4);
                    if ((__s1 != (char *)0x0) && (iVar48 = strcmp(__s1,pcVar12), iVar48 == 0)) {
                      iVar48 = (int)(short)((short)iVar24 + 1);
                      if (iVar48 != 0) goto LAB_0006d5e0;
                      break;
                    }
                    iVar24 = (int)(short)((short)iVar24 + 1);
                  } while (iVar24 < local_7c);
                }
                iVar48 = (int)(short)(*(short *)(pbVar41 + 400) + 1);
                *(short *)(pbVar41 + 400) = *(short *)(pbVar41 + 400) + 1;
LAB_0006d5e0:
                *(short *)(iVar22 + 0x20) = (short)iVar48;
                if (local_7c < iVar48) {
                  iVar22 = FUN_0002b920(iVar13,local_80,iVar48 << 2,0);
                  if (iVar22 == 0) break;
                  *(int *)(pbVar41 + 0x1ac) = iVar22;
                  memset((void *)(iVar22 + *(int *)(pbVar41 + 0x194) * 4),0,
                         (iVar48 - *(int *)(pbVar41 + 0x194)) * 4);
                  local_80 = *(undefined4 **)(pbVar41 + 0x1ac);
                  *(int *)(pbVar41 + 0x194) = iVar48;
                }
                if (*(int *)((int)local_80 + (iVar48 + 0x3fffffff) * 4) == 0) {
                  uVar42 = FUN_0001daa4(iVar13,pcVar12,iVar45);
                  iVar45 = (int)*(short *)(pbVar41 + 400);
                  *(undefined4 *)((int)local_80 + (iVar48 + 0x3fffffff) * 4) = uVar42;
                }
                else {
                  iVar45 = (int)*(short *)(pbVar41 + 400);
                }
              }
              if (*(int *)(iVar13 + 0x84) < iVar45) {
                FUN_000355e4(pbVar41,"too many SQL variables");
              }
            }
          }
          break;
        case 0xa0:
          iVar45 = *(int *)(puVar49 + -0xe);
          iVar22 = 0;
          if (*(int *)(puVar49 + 4) != 0) {
            iVar13 = FUN_0001dae8(*(undefined4 *)pbVar41,0x35,puVar49 + 2,1);
            iVar22 = *(int *)(puVar49 + 4);
            if (iVar13 != 0) {
              *(int *)(iVar13 + 0xc) = iVar45;
              *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) | 0x1100;
              iVar45 = iVar13;
            }
          }
          *(int *)(puVar49 + -0xe) = iVar45;
          *(int *)(puVar49 + -10) = *(int *)(puVar49 + 2) + iVar22;
          break;
        case 0xa1:
          *(undefined4 *)(puVar49 + -0x24) = *(undefined4 *)(puVar49 + -0x26);
          *(int *)(puVar49 + -0x22) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          uVar42 = FUN_00036d18(pbVar41,0x42,*(undefined4 *)(puVar49 + -0x16),0,puVar49 + -6);
          *(undefined4 *)(puVar49 + -0x26) = uVar42;
          break;
        case 0xa2:
          piVar14 = *(int **)(puVar49 + -6);
          if ((piVar14 != (int *)0x0) && (*(int *)(*(int *)pbVar41 + 0x78) < *piVar14)) {
            FUN_000355e4(pbVar41,"too many arguments on function %T",puVar49 + -0x1e);
            piVar14 = *(int **)(puVar49 + -6);
          }
          iVar22 = FUN_00036cac(pbVar41,piVar14,puVar49 + -0x1e);
          iVar13 = *(int *)(puVar49 + 2);
          iVar45 = *(int *)(puVar49 + 4);
          uVar42 = *(undefined4 *)(puVar49 + -0x1e);
          if (iVar22 != 0 && *(int *)(puVar49 + -0xe) == 1) {
            *(uint *)(iVar22 + 4) = *(uint *)(iVar22 + 4) | 0x10;
          }
          *(int *)(puVar49 + -0x1e) = iVar22;
          *(undefined4 *)(puVar49 + -0x1c) = uVar42;
          *(int *)(puVar49 + -0x1a) = iVar13 + iVar45;
          break;
        case 0xa3:
          uVar42 = FUN_00036cac(pbVar41,0,puVar49 + -0x16);
          uVar7 = *(undefined4 *)(puVar49 + -0x16);
          *(int *)(puVar49 + -0x12) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          *(undefined4 *)(puVar49 + -0x14) = uVar7;
          break;
        case 0xa4:
          uVar42 = FUN_00036cac(pbVar41,0,puVar49 + 2);
          iVar22 = *(int *)(puVar49 + 4);
          *(int *)(puVar49 + 4) = *(int *)(puVar49 + 2);
          *(int *)(puVar49 + 6) = iVar22 + *(int *)(puVar49 + 2);
          *(undefined4 *)(puVar49 + 2) = uVar42;
          break;
        case 0xa5:
          iVar22 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0x16),
                                *(undefined4 *)(puVar49 + -6));
          iVar45 = FUN_00036d18(pbVar41,0x9e,0,0,0);
          if (iVar45 == 0) {
            if (iVar22 != 0) {
              FUN_00025ccc(*(undefined4 *)pbVar41,iVar22);
            }
          }
          else {
            iVar13 = *(int *)(puVar49 + 2);
            iVar24 = *(int *)(puVar49 + 4);
            *(int *)(iVar45 + 0x14) = iVar22;
            local_70 = iVar13 + iVar24;
            local_74 = *(undefined4 *)(puVar49 + -0x1e);
          }
          *(int *)(puVar49 + -0x1e) = iVar45;
          *(undefined4 *)(puVar49 + -0x1c) = local_74;
          *(int *)(puVar49 + -0x1a) = local_70;
          break;
        case 0xa6:
        case 0xa7:
        case 0xa8:
        case 0xa9:
        case 0xaa:
        case 0xab:
        case 0xac:
        case 0xad:
          uVar42 = FUN_00036d18(pbVar41,(char)puVar49[-7],*(undefined4 *)(puVar49 + -0xe),
                                *(undefined4 *)(puVar49 + 2),0);
          *(undefined4 *)(puVar49 + -10) = *(undefined4 *)(puVar49 + 6);
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0xaf:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + 4);
          *(uint *)(puVar49 + -4) = *(uint *)(puVar49 + -4) | 0x80000000;
          break;
        case 0xb0:
          uVar38 = *(uint *)(puVar49 + -4);
          uVar42 = *(undefined4 *)pbVar41;
          *(uint *)(puVar49 + -4) = uVar38 & 0x7fffffff;
          uVar42 = FUN_0002e494(uVar42,0,*(undefined4 *)(puVar49 + 2));
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,uVar42,*(undefined4 *)(puVar49 + -0xe));
          iVar22 = FUN_00036cac(pbVar41,uVar42,puVar49 + -6);
          *(int *)(puVar49 + -0xe) = iVar22;
          if ((int)uVar38 < 0) {
            FUN_00036e38(pbVar41,puVar49 + -0xe);
            iVar22 = *(int *)(puVar49 + -0xe);
          }
          *(undefined4 *)(puVar49 + -10) = *(undefined4 *)(puVar49 + 6);
          if (iVar22 != 0) {
            *(uint *)(iVar22 + 4) = *(uint *)(iVar22 + 4) | 0x80;
          }
          break;
        case 0xb1:
          uVar38 = *(uint *)(puVar49 + -0x14);
          uVar42 = *(undefined4 *)pbVar41;
          *(uint *)(puVar49 + -0x14) = uVar38 & 0x7fffffff;
          uVar42 = FUN_0002e494(uVar42,0,*(undefined4 *)(puVar49 + -0xe));
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,uVar42,*(undefined4 *)(puVar49 + -0x1e));
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,uVar42,*(undefined4 *)(puVar49 + 2));
          iVar22 = FUN_00036cac(pbVar41,uVar42,puVar49 + -0x16);
          *(int *)(puVar49 + -0x1e) = iVar22;
          if ((int)uVar38 < 0) {
            FUN_00036e38(pbVar41,puVar49 + -0x1e);
            iVar22 = *(int *)(puVar49 + -0x1e);
          }
          *(undefined4 *)(puVar49 + -0x1a) = *(undefined4 *)(puVar49 + 6);
          if (iVar22 != 0) {
            *(uint *)(iVar22 + 4) = *(uint *)(iVar22 + 4) | 0x80;
          }
          break;
        case 0xb2:
          uVar42 = FUN_00036d18(pbVar41,(char)puVar49[1],*(undefined4 *)(puVar49 + -6),0,0);
          *(int *)(puVar49 + -2) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0xb3:
          uVar42 = FUN_00036d18(pbVar41,0x23,*(undefined4 *)(puVar49 + -0xe),0,0);
          *(int *)(puVar49 + -10) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0xb4:
          puVar11 = (undefined1 *)
                    FUN_00036d18(pbVar41,0x1d,*(undefined4 *)(puVar49 + -0xe),
                                 *(undefined4 *)(puVar49 + 2),0);
          *(undefined4 *)(puVar49 + -10) = *(undefined4 *)(puVar49 + 6);
          *(undefined1 **)(puVar49 + -0xe) = puVar11;
          if ((puVar11 != (undefined1 *)0x0 && *(char **)(puVar49 + 2) != (char *)0x0) &&
             (**(char **)(puVar49 + 2) == 'e')) {
            uVar42 = *(undefined4 *)pbVar41;
            *puVar11 = 0x22;
            if (*(int *)(puVar11 + 0x10) != 0) {
              FUN_00025c58(uVar42);
            }
            *(undefined4 *)(puVar11 + 0x10) = 0;
          }
          break;
        case 0xb5:
          puVar11 = (undefined1 *)
                    FUN_00036d18(pbVar41,0x94,*(undefined4 *)(puVar49 + -0x16),
                                 *(undefined4 *)(puVar49 + 2),0);
          *(undefined4 *)(puVar49 + -0x12) = *(undefined4 *)(puVar49 + 6);
          *(undefined1 **)(puVar49 + -0x16) = puVar11;
          if ((puVar11 != (undefined1 *)0x0 && *(char **)(puVar49 + 2) != (char *)0x0) &&
             (**(char **)(puVar49 + 2) == 'e')) {
            uVar42 = *(undefined4 *)pbVar41;
            *puVar11 = 0x23;
            if (*(int *)(puVar11 + 0x10) != 0) {
              FUN_00025c58(uVar42);
            }
            *(undefined4 *)(puVar11 + 0x10) = 0;
          }
          break;
        case 0xb6:
        case 0xb7:
          *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + -6);
          uVar42 = FUN_00036d18(pbVar41,(char)puVar49[-7],*(undefined4 *)(puVar49 + 2),0,0);
          *(undefined4 *)(puVar49 + -2) = *(undefined4 *)(puVar49 + 6);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0xb8:
          *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + -6);
          uVar42 = FUN_00036d18(pbVar41,0x9b,*(undefined4 *)(puVar49 + 2),0,0);
          *(undefined4 *)(puVar49 + -2) = *(undefined4 *)(puVar49 + 6);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0xb9:
          *(undefined4 *)(puVar49 + -4) = *(undefined4 *)(puVar49 + -6);
          uVar42 = FUN_00036d18(pbVar41,0x9c,*(undefined4 *)(puVar49 + 2),0,0);
          *(undefined4 *)(puVar49 + -2) = *(undefined4 *)(puVar49 + 6);
          *(undefined4 *)(puVar49 + -6) = uVar42;
          break;
        case 0xba:
        case 0xbd:
          puVar49[2] = 0;
          puVar49[3] = 0;
          break;
        case 0xbc:
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,0,*(undefined4 *)(puVar49 + -0xe));
          iVar22 = FUN_0002e494(*(undefined4 *)pbVar41,uVar42,*(undefined4 *)(puVar49 + 2));
          iVar45 = FUN_00036d18(pbVar41,0x20,*(undefined4 *)(puVar49 + -0x1e),0,0);
          *(int *)(puVar49 + -0x1e) = iVar45;
          if (iVar45 == 0) {
            if (iVar22 != 0) {
              FUN_00025ccc(*(undefined4 *)pbVar41,iVar22);
            }
          }
          else {
            *(int *)(iVar45 + 0x14) = iVar22;
          }
          if (*(int *)(puVar49 + -0x16) != 0) {
            FUN_00036e38(pbVar41,puVar49 + -0x1e);
          }
          *(undefined4 *)(puVar49 + -0x1a) = *(undefined4 *)(puVar49 + 6);
          break;
        case 0xbf:
          piVar14 = *(int **)(puVar49 + -6);
          if (piVar14 == (int *)0x0) {
            if (*(int *)(puVar49 + -0x1e) != 0) {
              FUN_00025c58(*(undefined4 *)pbVar41);
            }
            uVar42 = FUN_00036d18(pbVar41,0x86,0,0,&DAT_000982b0 + *(int *)(puVar49 + -0x16) * 8);
            *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          }
          else if (*piVar14 == 1) {
            uVar42 = *(undefined4 *)pbVar41;
            iVar22 = *(int *)piVar14[1];
            *(int *)piVar14[1] = 0;
            FUN_00025ccc(uVar42);
            if (iVar22 != 0) {
              *(uint *)(iVar22 + 4) = *(uint *)(iVar22 + 4) & 0xfffffeff | 0x200;
            }
            if (*(int *)(puVar49 + -0x16) == 0) {
              uVar42 = 0x25;
            }
            else {
              uVar42 = 0x24;
            }
            uVar42 = FUN_00036d18(pbVar41,uVar42,*(undefined4 *)(puVar49 + -0x1e),iVar22,0);
            *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          }
          else {
            iVar22 = FUN_00036d18(pbVar41,0x21,*(undefined4 *)(puVar49 + -0x1e),0,0);
            *(int *)(puVar49 + -0x1e) = iVar22;
            if (iVar22 == 0) {
              if (*(int *)(puVar49 + -6) != 0) {
                FUN_00025ccc(*(undefined4 *)pbVar41);
              }
            }
            else {
              iVar45 = *(int *)(pbVar41 + 0x24);
              *(undefined4 *)(iVar22 + 0x14) = *(undefined4 *)(puVar49 + -6);
              if (iVar45 == 0) {
                FUN_00036c80(pbVar41,iVar22);
              }
            }
            if (*(int *)(puVar49 + -0x16) != 0) {
              FUN_00036e38(pbVar41,puVar49 + -0x1e);
            }
          }
          *(int *)(puVar49 + -0x1a) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          break;
        case 0xc0:
          *(undefined4 *)(puVar49 + -0xc) = *(undefined4 *)(puVar49 + -0xe);
          *(int *)(puVar49 + -10) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          uVar42 = FUN_00036d18(pbVar41,0x77,0,0,0);
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          FUN_00036ce8(pbVar41,uVar42,*(undefined4 *)(puVar49 + -6));
          break;
        case 0xc1:
          uVar42 = FUN_00036d18(pbVar41,0x21,*(undefined4 *)(puVar49 + -0x1e),0,0);
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          FUN_00036ce8(pbVar41,uVar42,*(undefined4 *)(puVar49 + -6));
          if (*(int *)(puVar49 + -0x16) != 0) {
            FUN_00036e38(pbVar41,puVar49 + -0x1e);
          }
          *(int *)(puVar49 + -0x1a) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          break;
        case 0xc2:
          piVar14 = (int *)FUN_0002e128(*(undefined4 *)pbVar41,0,puVar49 + -0xe,puVar49 + -6);
          iVar22 = FUN_0002e5c4(pbVar41,0,piVar14,0,0,0,0,0,0,0);
          if (*(int *)(puVar49 + 2) != 0) {
            if (iVar22 == 0 || piVar14 == (int *)0x0) {
              FUN_00025ccc(*(undefined4 *)pbVar41);
            }
            else {
              iVar45 = *piVar14 + -1;
              piVar14[*piVar14 * 0x12] = *(int *)(puVar49 + 2);
              *(byte *)((int)piVar14 + iVar45 * 0x48 + 0x2d) =
                   *(byte *)((int)piVar14 + iVar45 * 0x48 + 0x2d) | 4;
            }
          }
          uVar42 = FUN_00036d18(pbVar41,0x21,*(undefined4 *)(puVar49 + -0x1e),0,0);
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          FUN_00036ce8(pbVar41,uVar42,iVar22);
          if (*(int *)(puVar49 + -0x16) != 0) {
            FUN_00036e38(pbVar41,puVar49 + -0x1e);
          }
          if (*(int *)(puVar49 + -6) == 0) {
            iVar22 = *(int *)(puVar49 + -0xe) + *(int *)(puVar49 + -0xc);
          }
          else {
            iVar22 = *(int *)(puVar49 + -6) + *(int *)(puVar49 + -4);
          }
          *(int *)(puVar49 + -0x1a) = iVar22;
          break;
        case 0xc3:
          *(undefined4 *)(puVar49 + -0x14) = *(undefined4 *)(puVar49 + -0x16);
          *(int *)(puVar49 + -0x12) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          uVar42 = FUN_00036d18(pbVar41,0x14,0,0,0);
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          FUN_00036ce8(pbVar41,uVar42,*(undefined4 *)(puVar49 + -6));
          break;
        case 0xc4:
          *(undefined4 *)(puVar49 + -0x1c) = *(undefined4 *)(puVar49 + -0x1e);
          *(int *)(puVar49 + -0x1a) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          iVar22 = FUN_00036d18(pbVar41,0x88,*(undefined4 *)(puVar49 + -0x16),0,0);
          *(int *)(puVar49 + -0x1e) = iVar22;
          if (iVar22 == 0) {
            uVar42 = *(undefined4 *)pbVar41;
            if (*(int *)(puVar49 + -0xe) != 0) {
              FUN_00025ccc(uVar42);
              uVar42 = *(undefined4 *)pbVar41;
            }
            if (*(int *)(puVar49 + -6) != 0) {
              FUN_00025c58(uVar42);
            }
          }
          else {
            if (*(int *)(puVar49 + -6) == 0) {
              uVar42 = *(undefined4 *)(puVar49 + -0xe);
            }
            else {
              uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0xe));
              iVar22 = *(int *)(puVar49 + -0x1e);
            }
            iVar45 = *(int *)(pbVar41 + 0x24);
            *(undefined4 *)(iVar22 + 0x14) = uVar42;
            if (iVar45 == 0) {
              FUN_00036c80(pbVar41);
            }
          }
          break;
        case 0xc5:
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0x1e),
                                *(undefined4 *)(puVar49 + -0xe));
          uVar7 = *(undefined4 *)pbVar41;
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          uVar42 = FUN_0002e494(uVar7,uVar42,*(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          break;
        case 0xc6:
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,0,*(undefined4 *)(puVar49 + -0xe));
          uVar7 = *(undefined4 *)pbVar41;
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          uVar42 = FUN_0002e494(uVar7,uVar42,*(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x16) = uVar42;
          break;
        case 0xcc:
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,*(undefined4 *)(puVar49 + -0xe),
                                *(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0xcd:
          uVar42 = FUN_0002e494(*(undefined4 *)pbVar41,0,*(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + 2) = uVar42;
          break;
        case 0xcf:
        case 0xd4:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + -6);
          break;
        case 0xd0:
          uVar42 = FUN_0002e128(*(undefined4 *)pbVar41,0,puVar49 + -0x1e);
          FUN_0006f880(pbVar41,puVar49 + -0x36,puVar49 + -0x2e,uVar42,
                       *(undefined4 *)(puVar49 + -0xe),*(undefined4 *)(puVar49 + -0x4e),
                       puVar49 + -0x56,*(undefined4 *)(puVar49 + 2),0,
                       *(undefined4 *)(puVar49 + -0x3e),0);
          break;
        case 0xd1:
        case 0xfa:
          puVar49[2] = 2;
          puVar49[3] = 0;
          break;
        case 0xd2:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0xd5:
          uVar42 = FUN_0003c1d8(pbVar41,*(undefined4 *)(puVar49 + -0x1e),puVar49 + -0xe,
                                *(undefined4 *)(puVar49 + -6),*(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0x1e) = uVar42;
          break;
        case 0xd6:
          uVar42 = FUN_0003c1d8(pbVar41,0,puVar49 + -0xe,*(undefined4 *)(puVar49 + -6),
                                *(undefined4 *)(puVar49 + 2));
          *(undefined4 *)(puVar49 + -0xe) = uVar42;
          break;
        case 0xd9:
          iVar22 = *(int *)(puVar49 + 2);
          iVar45 = *(int *)pbVar41;
          if (*(char *)(iVar45 + 0x45) == '\0') {
            iVar24 = *(int *)(puVar49 + -6);
            iVar13 = FUN_00060450(pbVar41);
            if (iVar13 == 0) {
              puVar43 = (undefined4 *)
                        FUN_000189d0(iVar45,*(undefined4 *)(iVar22 + 0x10),
                                     *(undefined4 *)(iVar22 + 0xc));
              if (puVar43 == (undefined4 *)0x0) {
                if (iVar24 == 0) {
                  FUN_000355e4(pbVar41,"no such index: %S",iVar22,0);
                }
                else {
                  FUN_00049f50(pbVar41,*(undefined4 *)(iVar22 + 0xc));
                }
                pbVar41[0x11] = 1;
              }
              else {
                bVar31 = *(byte *)((int)puVar43 + 0x37) & 3;
                if ((*(byte *)((int)puVar43 + 0x37) & 3) == 0) {
                  if (puVar43[6] == 0) {
                    local_80 = (undefined4 *)puVar43[3];
                    uVar42 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + -16000000);
                    iVar13 = FUN_000356fc(pbVar41,9,"sqlite_master",0,uVar42);
                    if (iVar13 == 0) {
                      uVar7 = 0xc;
                      local_84 = (int *)0xfff0bdc0;
                      local_78 = "sqlite_master";
                      local_7c = -16000000;
                      goto LAB_0006d0e8;
                    }
                  }
                  else {
                    local_84 = (int *)FUN_00020c88(iVar45);
                    local_7c = (int)local_84 * 0x10;
                    uVar42 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + local_7c);
                    local_80 = (undefined4 *)puVar43[3];
                    if (local_84 == (int *)0x1) {
                      local_78 = "sqlite_temp_master";
                      iVar13 = FUN_000356fc(pbVar41,9,"sqlite_temp_master",bVar31,uVar42);
                      uVar7 = 0xc;
                      if (iVar13 == 0) goto LAB_0006d0e8;
                    }
                    else {
                      local_78 = "sqlite_master";
                      iVar13 = FUN_000356fc(pbVar41,9,"sqlite_master",bVar31,uVar42);
                      if (iVar13 == 0) {
                        if (local_84 == (int *)0x0) {
                          uVar7 = 10;
                        }
                        else {
                          uVar7 = 0xc;
                        }
LAB_0006d0e8:
                        iVar13 = FUN_000356fc(pbVar41,uVar7,*puVar43,*local_80,uVar42);
                        if ((iVar13 == 0) &&
                           ((local_80 = *(undefined4 **)(pbVar41 + 8), local_80 != (undefined4 *)0x0
                            || (local_80 = (undefined4 *)FUN_0002cfcc(pbVar41),
                               local_80 != (undefined4 *)0x0)))) {
                          FUN_00049f24(pbVar41,1,local_84);
                          FUN_0006f064(pbVar41,"DELETE FROM %Q.%s WHERE name=%Q AND type=\'index\'",
                                       *(undefined4 *)(*(int *)(iVar45 + 0x10) + local_7c),local_78,
                                       *puVar43);
                          FUN_0006f0ec(pbVar41,local_84,&DAT_000815f4,*puVar43);
                          FUN_0002d41c(*(undefined4 *)pbVar41,*(undefined4 *)(pbVar41 + 8),local_84)
                          ;
                          FUN_0006f26c(pbVar41,puVar43[0xb],local_84);
                          uVar7 = *puVar43;
                          uVar42 = FUN_0002cf84(local_80,0x8b,local_84,0,0);
                          FUN_000274a4(local_80,uVar42,uVar7,0);
                        }
                      }
                    }
                  }
                }
                else {
                  FUN_000355e4(pbVar41,
                               "index associated with UNIQUE or PRIMARY KEY constraint cannot be dropped"
                               ,0);
                }
              }
            }
          }
          FUN_00025b50(iVar45,iVar22);
          break;
        case 0xda:
          FUN_00035848(pbVar41,0);
          break;
        case 0xdb:
          FUN_00035848(pbVar41,puVar49 + 2);
          break;
        case 0xdc:
          FUN_00068094(pbVar41,puVar49 + -6,puVar49 + 2,0,0);
          break;
        case 0xdd:
          FUN_00068094(pbVar41,puVar49 + -0x16,puVar49 + -0xe,puVar49 + 2,0);
          break;
        case 0xde:
          FUN_00068094(pbVar41,puVar49 + -0x1e,puVar49 + -0x16,puVar49 + -6,0);
          break;
        case 0xdf:
          FUN_00068094(pbVar41,puVar49 + -0x16,puVar49 + -0xe,puVar49 + 2,1);
          break;
        case 0xe0:
          FUN_00068094(pbVar41,puVar49 + -0x1e,puVar49 + -0x16,puVar49 + -6,1);
          break;
        case 0xe3:
          iVar13 = *(int *)(puVar49 + -0x16);
          iVar45 = *(int *)pbVar41;
          iVar24 = *(int *)(puVar49 + 2);
          iVar22 = *(int *)(puVar49 + -6);
          iVar48 = *(int *)(puVar49 + 4);
          local_88 = *(int **)(pbVar41 + 0x1bc);
          pbVar41[0x1bc] = 0;
          pbVar41[0x1bd] = 0;
          pbVar41[0x1be] = 0;
          pbVar41[0x1bf] = 0;
          if (*(int *)(pbVar41 + 0x24) == 0) {
            if (local_88 != (undefined4 *)0x0) {
              pbVar39 = (byte *)*local_88;
              if (local_88[5] == 0) {
                local_64 = -1000000;
                local_7c = -16000000;
                local_84 = (int *)0x0;
              }
              else {
                local_64 = FUN_00020c88();
                local_7c = local_64 << 4;
                local_84 = (int *)(uint)(local_64 == 1);
              }
              local_88[7] = iVar22;
              local_48 = pbVar39;
              if (iVar22 == 0) {
                if (pbVar39 != (byte *)0x0) goto LAB_0006b618;
                local_34 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + local_7c);
                local_3c = *(byte **)(*(int *)(iVar45 + 0x10) + local_7c + 0xc);
                local_30 = "trigger";
                local_2c = &local_48;
                local_38 = (uint)local_84;
                local_44 = pbVar39;
                local_40 = pbVar41;
              }
              else {
                iVar40 = iVar22;
                do {
                  *(int **)(iVar40 + 4) = local_88;
                  iVar40 = *(int *)(iVar40 + 0x1c);
                } while (iVar40 != 0);
                if (pbVar39 == (byte *)0x0) {
                  local_34 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + local_7c);
                  local_3c = *(byte **)(*(int *)(iVar45 + 0x10) + local_7c + 0xc);
                  local_44 = pbVar39;
                }
                else {
LAB_0006b618:
                  sVar10 = strlen((char *)pbVar39);
                  local_3c = *(byte **)(*(int *)(iVar45 + 0x10) + local_7c + 0xc);
                  local_34 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + local_7c);
                  local_30 = "trigger";
                  local_2c = &local_48;
                  local_38 = (uint)local_84;
                  local_44 = (byte *)(sVar10 & 0x3fffffff);
                  local_40 = pbVar41;
                  if (iVar22 == 0) goto LAB_0006d662;
                }
                local_2c = &local_48;
                local_38 = (uint)local_84;
                local_30 = "trigger";
                local_40 = pbVar41;
                do {
                  iVar40 = FUN_000379e4(&local_40,*(undefined4 *)(iVar22 + 8));
                  if ((iVar40 != 0) ||
                     (iVar40 = FUN_00037930(&local_40,*(undefined4 *)(iVar22 + 0x10)), iVar40 != 0))
                  {
                    iVar22 = 0;
                    goto LAB_0006b68c;
                  }
                  iVar40 = FUN_000379a8(&local_40,*(undefined4 *)(iVar22 + 0x14));
                  if (iVar40 != 0) {
                    iVar22 = 0;
                    goto LAB_0006b68c;
                  }
                  iVar22 = *(int *)(iVar22 + 0x1c);
                } while (iVar22 != 0);
              }
LAB_0006d662:
              iVar22 = FUN_00037930(&local_40,local_88[3]);
              if (iVar22 == 0) {
                if (*(char *)(iVar45 + 0x99) == '\0') {
                  iVar40 = *(int *)(pbVar41 + 8);
                  if (iVar40 == 0) {
                    iVar40 = FUN_0002cfcc(pbVar41);
                    iVar22 = 0;
                    if (iVar40 == 0) goto LAB_0006b68c;
                  }
                  FUN_00049f24(pbVar41,0,local_64);
                  uVar42 = FUN_0001daa4(iVar45,iVar13,(iVar24 - iVar13) + iVar48,0);
                  if (local_64 == 1) {
                    pcVar12 = "sqlite_temp_master";
                  }
                  else {
                    pcVar12 = "sqlite_master";
                  }
                  FUN_0006f064(pbVar41,
                               "INSERT INTO %Q.%s VALUES(\'trigger\',%Q,%Q,0,\'CREATE TRIGGER %q\')"
                               ,*(undefined4 *)(*(int *)(iVar45 + 0x10) + local_7c),pcVar12,pbVar39,
                               local_88[1],uVar42);
                  FUN_0001cfe0(iVar45,uVar42);
                  FUN_0002d41c(*(undefined4 *)pbVar41,*(undefined4 *)(pbVar41 + 8),local_64);
                  uVar42 = FUN_0003c380(iVar45,"type=\'trigger\' AND name=\'%q\'",pbVar39);
                  FUN_0002d1c4(iVar40,local_64,uVar42);
                  iVar22 = 0;
                  if (*(char *)(iVar45 + 0x99) == '\0') goto LAB_0006b68c;
                }
                puVar43 = (undefined4 *)
                          FUN_0001e434(*(int *)(*(int *)(iVar45 + 0x10) + local_7c + 0xc) + 0x28,
                                       pbVar39,local_88);
                if (puVar43 == (undefined4 *)0x0) {
                  iVar22 = 0;
                  if (local_88[5] == local_88[6]) {
                    iVar13 = FUN_00017998(local_88[5] + 8,local_88[1],&local_4c);
                    if (iVar13 == 0) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)software_udf(0xff,0x6e5fe);
                      (*pcVar1)();
                    }
                    iVar13 = *(int *)(iVar13 + 8);
                    local_88[8] = *(undefined4 *)(iVar13 + 0x3c);
                    *(int **)(iVar13 + 0x3c) = local_88;
                  }
                  goto LAB_0006b694;
                }
                local_88 = puVar43;
                if ((*(uint *)(iVar45 + 0x44) & 0xffff00) == 0) {
                  FUN_0001d574();
                  iVar22 = extraout_r1_01;
                  goto LAB_0006b68c;
                }
              }
              iVar22 = 0;
              goto LAB_0006b68c;
            }
          }
          else if (local_88 != (undefined4 *)0x0) {
LAB_0006b68c:
            FUN_00026158(iVar45,local_88);
          }
LAB_0006b694:
          FUN_00026110(iVar45,iVar22);
          break;
        case 0xe4:
          ppbVar29 = (byte **)(puVar49 + -0x36);
          iVar22 = *(int *)(puVar49 + -0x26);
          iVar40 = *(int *)(puVar49 + -0x4e);
          iVar18 = *(int *)pbVar41;
          uVar42 = *(undefined4 *)(puVar49 + -0x1e);
          iVar45 = *(int *)(puVar49 + -0x1c);
          iVar13 = *(int *)(puVar49 + -0xe);
          iVar24 = *(int *)(puVar49 + 2);
          iVar48 = *(int *)(puVar49 + -0x3e);
          if (iVar40 == 0) {
            iVar46 = FUN_000357e8(pbVar41,ppbVar29,puVar49 + -0x2e,&local_4c);
            if (-1 < iVar46) goto LAB_0006b4fc;
            goto LAB_0006b54a;
          }
          if (*(int *)(puVar49 + -0x2c) != 0) {
            local_88 = (int *)0x0;
            FUN_000355e4(pbVar41,"temporary trigger may not have qualified name");
            local_84 = (int *)0x0;
            bVar51 = true;
            goto LAB_0006b552;
          }
          iVar46 = 1;
          local_4c = ppbVar29;
LAB_0006b4fc:
          if ((iVar13 == 0) || (*(char *)(iVar18 + 0x45) != '\0')) {
LAB_0006b54a:
            bVar51 = true;
            local_88 = (int *)0x0;
            local_84 = (int *)0x0;
          }
          else {
            if (*(char *)(iVar18 + 0x99) != '\0' && iVar46 != 1) {
              FUN_0001cfe0(iVar18,*(undefined4 *)(iVar13 + 0xc));
              *(undefined4 *)(iVar13 + 0xc) = 0;
            }
            iVar9 = FUN_00061650(pbVar41,iVar13);
            if (((*(char *)(iVar18 + 0x99) == '\0') &&
                (*(int *)(puVar49 + -0x2c) == 0 && iVar9 != 0)) &&
               (*(int *)(iVar9 + 0x40) == *(int *)(*(int *)(iVar18 + 0x10) + 0x1c))) {
              iVar46 = 1;
            }
            if (*(char *)(iVar18 + 0x45) != '\0') goto LAB_0006b54a;
            iVar30 = iVar46 * 0x10;
            local_34 = *(undefined4 *)(*(int *)(*(int *)pbVar41 + 0x10) + iVar30);
            local_3c = *(byte **)(*(int *)(*(int *)pbVar41 + 0x10) + iVar30 + 0xc);
            local_2c = local_4c;
            local_38 = (uint)(iVar46 == 1);
            local_30 = "trigger";
            local_40 = pbVar41;
            iVar9 = FUN_00037a60(&local_40,iVar13);
            if (iVar9 != 0) goto LAB_0006b54a;
            puVar43 = (undefined4 *)FUN_00061650(pbVar41,iVar13);
            if (puVar43 == (undefined4 *)0x0) {
              if (*(char *)(iVar18 + 0x98) != '\x01') goto LAB_0006b54a;
              *(undefined1 *)(iVar18 + 0x9a) = 1;
              local_88 = (int *)0x0;
              local_84 = (int *)0x0;
              bVar51 = true;
            }
            else {
              local_84 = (int *)(*(byte *)((int)puVar43 + 0x2a) & 0x10);
              if ((*(byte *)((int)puVar43 + 0x2a) & 0x10) == 0) {
                local_88 = (int *)FUN_0001dacc(iVar18,local_4c);
                if (local_88 == (int *)0x0) goto LAB_0006b54a;
                iVar9 = FUN_000358f4(pbVar41,local_88);
                if (iVar9 == 0) {
                  iVar9 = FUN_00017998(*(int *)(*(int *)(iVar18 + 0x10) + iVar30 + 0xc) + 0x28,
                                       local_88,&local_48);
                  if ((iVar9 == 0) || (*(int *)(iVar9 + 8) == 0)) {
                    iVar48 = sqlite3_strnicmp(*puVar43,"sqlite_",7);
                    if (iVar48 == 0) {
                      bVar51 = true;
                      FUN_000355e4(pbVar41,"cannot create trigger on system table");
                      local_84 = (int *)0x0;
                    }
                    else if (puVar43[3] == 0) {
                      if (iVar22 != 0x4d) goto LAB_0006e1ea;
                      bVar51 = true;
                      FUN_000355e4(pbVar41,"cannot create INSTEAD OF trigger on table: %S",iVar13,0)
                      ;
                      local_84 = (int *)0x0;
                    }
                    else if (iVar22 == 0x4d) {
LAB_0006e1ea:
                      if (puVar43[0x10] == 0) {
                        local_5c = *(undefined4 *)(*(int *)(iVar18 + 0x10) + -16000000);
                        if (iVar40 == 0) {
LAB_0006e4d8:
                          iVar48 = FUN_000356fc(pbVar41,7,local_88,*puVar43,local_5c);
                          if (iVar48 != 0) goto LAB_0006e524;
                          pcVar12 = "sqlite_master";
                          goto LAB_0006e234;
                        }
                        iVar48 = FUN_000356fc(pbVar41,5,local_88,*puVar43,
                                              *(undefined4 *)(*(int *)(iVar18 + 0x10) + 0x10));
                        local_84 = (int *)0x0;
                        if (iVar48 == 0) {
                          pcVar12 = "sqlite_master";
                          goto LAB_0006e234;
                        }
LAB_0006e33a:
                        bVar51 = true;
                      }
                      else {
                        iVar48 = FUN_00020c88(iVar18,puVar43[0x10]);
                        local_5c = *(undefined4 *)(*(int *)(iVar18 + 0x10) + iVar48 * 0x10);
                        if (iVar40 == 0) {
                          if (iVar48 != 1) goto LAB_0006e4d8;
                          iVar48 = FUN_000356fc(pbVar41,5,local_88,*puVar43,local_5c);
                          if (iVar48 != 0) {
                            local_84 = (int *)0x0;
                            bVar51 = true;
                            goto LAB_0006b552;
                          }
                          pcVar12 = "sqlite_temp_master";
LAB_0006e234:
                          iVar48 = FUN_000356fc(pbVar41,0x12,pcVar12,0,local_5c);
                          if (iVar48 == 0) {
                            if (iVar22 == 0x4d) {
                              iVar22 = 0x3f;
                            }
                            local_84 = (int *)FUN_0001d698(iVar18,iVar22,0x24,0);
                            if (local_84 != (int *)0x0) {
                              *local_84 = (int)local_88;
                              iVar48 = FUN_0001d7d8(iVar18,*(undefined4 *)(iVar13 + 0x10));
                              if (iVar22 == 0x3f) {
                                uVar3 = 1;
                              }
                              else {
                                uVar3 = 2;
                              }
                              iVar22 = *(int *)(*(int *)(iVar18 + 0x10) + iVar30 + 0xc);
                              local_84[6] = puVar43[0x10];
                              local_84[5] = iVar22;
                              local_84[1] = iVar48;
                              *(undefined1 *)((int)local_84 + 9) = uVar3;
                              *(char *)(local_84 + 2) = (char)uVar42;
                              if (iVar24 == 0) {
                                iVar22 = 0;
                              }
                              else {
                                iVar22 = FUN_00027b68(iVar18,iVar24,1,0);
                              }
                              bVar51 = false;
                              local_84[3] = iVar22;
                              iVar22 = FUN_0001da24(iVar18,iVar45);
                              local_88 = (int *)0x0;
                              local_84[4] = iVar22;
                              *(int **)(pbVar41 + 0x1bc) = local_84;
                              goto LAB_0006b552;
                            }
                            goto LAB_0006e33a;
                          }
                        }
                        else {
                          iVar40 = FUN_000356fc(pbVar41,5,local_88,*puVar43,
                                                *(undefined4 *)(*(int *)(iVar18 + 0x10) + 0x10));
                          if (iVar40 == 0) {
                            if (iVar48 == 1) {
                              pcVar12 = "sqlite_temp_master";
                            }
                            else {
                              pcVar12 = "sqlite_master";
                            }
                            goto LAB_0006e234;
                          }
                        }
LAB_0006e524:
                        bVar51 = true;
                        local_84 = (int *)0x0;
                      }
                    }
                    else {
                      if (iVar22 == 0x3f) {
                        pcVar12 = "BEFORE";
                      }
                      else {
                        pcVar12 = "AFTER";
                      }
                      local_84 = (int *)0x0;
                      FUN_000355e4(pbVar41,"cannot create %s trigger on view: %S",pcVar12,iVar13,0);
                      bVar51 = true;
                    }
                  }
                  else if (iVar48 == 0) {
                    bVar51 = true;
                    FUN_000355e4(pbVar41,"trigger %T already exists",local_4c);
                    local_84 = (int *)0x0;
                  }
                  else {
                    bVar51 = true;
                    FUN_00049f00(pbVar41,iVar46);
                    local_84 = (int *)0x0;
                  }
                }
                else {
                  bVar51 = true;
                }
              }
              else {
                bVar51 = true;
                FUN_000355e4(pbVar41,"cannot create triggers on virtual tables");
                local_88 = (int *)0x0;
                local_84 = (int *)0x0;
              }
            }
          }
LAB_0006b552:
          FUN_0001cfe0(iVar18,local_88);
          FUN_00025b50(iVar18,iVar13);
          if (iVar45 != 0) {
            FUN_000208a8(iVar18,iVar45);
          }
          if (iVar24 != 0) {
            FUN_00025c58(iVar18,iVar24);
          }
          if (*(int *)(pbVar41 + 0x1bc) != 0) {
            bVar51 = true;
          }
          if (!bVar51) {
            FUN_00026158(iVar18,local_84);
          }
          if (*(int *)(puVar49 + -0x2c) == 0) {
            *(byte **)(puVar49 + -0x4e) = *ppbVar29;
            *(undefined4 *)(puVar49 + -0x4c) = *(undefined4 *)(puVar49 + -0x34);
          }
          else {
            *(undefined4 *)(puVar49 + -0x4e) = *(undefined4 *)(puVar49 + -0x2e);
            *(undefined4 *)(puVar49 + -0x4c) = *(undefined4 *)(puVar49 + -0x2c);
          }
          break;
        case 0xe5:
          puVar49[2] = 0x3f;
          puVar49[3] = 0;
          break;
        case 0xe6:
          puVar49[2] = 0x3b;
          puVar49[3] = 0;
          break;
        case 0xe7:
          puVar49[-0xffffffff00000006] = 0x4d;
          puVar49[-0xffffffff00000005] = 0;
          break;
        case 0xe8:
          puVar49[10] = 0x3f;
          puVar49[0xb] = 0;
          break;
        case 0xe9:
        case 0xea:
          *(uint *)(puVar49 + 2) = (uint)(byte)puVar49[1];
          puVar49[4] = 0;
          puVar49[5] = 0;
          break;
        case 0xeb:
          puVar49[-0xffffffff0000000e] = 0x6e;
          puVar49[-0xffffffff0000000d] = 0;
          *(undefined4 *)(puVar49 + -0xc) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0xec:
        case 0xff:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0xed:
        case 0x100:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0xee:
          iVar22 = *(int *)(puVar49 + -0xe);
          uVar42 = *(undefined4 *)(puVar49 + -6);
          *(undefined4 *)(*(int *)(iVar22 + 0x20) + 0x1c) = uVar42;
          *(undefined4 *)(iVar22 + 0x20) = uVar42;
          break;
        case 0xef:
          *(int *)(*(int *)(puVar49 + -6) + 0x20) = *(int *)(puVar49 + -6);
          break;
        case 0xf0:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + 2);
          *(undefined4 *)(puVar49 + -0xc) = *(undefined4 *)(puVar49 + 4);
          FUN_000355e4(pbVar41,
                       "qualified table names are not allowed on INSERT, UPDATE, and DELETE statements within triggers"
                      );
          break;
        case 0xf1:
          FUN_000355e4(pbVar41,
                       "the INDEXED BY clause is not allowed on UPDATE or DELETE statements within triggers"
                      );
          break;
        case 0xf2:
          FUN_000355e4(pbVar41,
                       "the NOT INDEXED clause is not allowed on UPDATE or DELETE statements within triggers"
                      );
          break;
        case 0xf3:
          uVar7 = *(undefined4 *)pbVar41;
          iVar22 = *(int *)(puVar49 + -6);
          uVar42 = *(undefined4 *)(puVar49 + -0x26);
          iVar13 = *(int *)(puVar49 + 2);
          iVar45 = FUN_00024420(uVar7,0x6e,puVar49 + -0x1e,puVar49 + -0x1c);
          if (iVar45 != 0) {
            uVar17 = FUN_00027d90(uVar7,iVar22,1);
            *(undefined4 *)(iVar45 + 0x14) = uVar17;
            uVar17 = 0;
            if (iVar13 != 0) {
              uVar17 = FUN_00027b68(uVar7,iVar13,1,0);
            }
            *(undefined4 *)(iVar45 + 0x10) = uVar17;
            *(char *)(iVar45 + 1) = (char)uVar42;
          }
          if (iVar22 != 0) {
            FUN_00025ccc(uVar7,iVar22);
          }
          if (iVar13 != 0) {
            FUN_00025c58(uVar7,iVar13);
          }
          *(int *)(puVar49 + -0x2e) = iVar45;
          break;
        case 0xf4:
          iVar22 = *(int *)(puVar49 + -6);
          uVar42 = *(undefined4 *)pbVar41;
          uVar7 = *(undefined4 *)(puVar49 + -0x1e);
          iVar13 = *(int *)(puVar49 + 2);
          iVar45 = FUN_00024420(uVar42,0x6c,puVar49 + -0xe,puVar49 + -0xc);
          if (iVar45 == 0) {
            if (iVar22 != 0) {
              FUN_000208a8(uVar42,iVar22);
            }
          }
          else {
            uVar17 = FUN_00027e74(uVar42,iVar13,1);
            *(int *)(iVar45 + 0x18) = iVar22;
            *(char *)(iVar45 + 1) = (char)uVar7;
            *(undefined4 *)(iVar45 + 8) = uVar17;
          }
          if (iVar13 != 0) {
            FUN_00025be8(uVar42,iVar13,1);
          }
          *(int *)(puVar49 + -0x1e) = iVar45;
          break;
        case 0xf5:
          uVar42 = *(undefined4 *)pbVar41;
          iVar45 = *(int *)(puVar49 + 2);
          iVar22 = FUN_00024420(uVar42,0x6d,puVar49 + -0xe,puVar49 + -0xc);
          if (iVar22 != 0) {
            uVar7 = 0;
            if (iVar45 != 0) {
              uVar7 = FUN_00027b68(uVar42,iVar45,1,0);
            }
            *(undefined4 *)(iVar22 + 0x10) = uVar7;
            *(undefined1 *)(iVar22 + 1) = 10;
          }
          if (iVar45 != 0) {
            FUN_00025c58(uVar42,iVar45);
          }
          *(int *)(puVar49 + -0x1e) = iVar22;
          break;
        case 0xf6:
          uVar42 = *(undefined4 *)pbVar41;
          iVar22 = *(int *)(puVar49 + 2);
          puVar8 = (undefined2 *)FUN_0001d698(uVar42,puVar21,0x24,0);
          if (puVar8 == (undefined2 *)0x0) {
            if (iVar22 != 0) {
              FUN_00025be8(uVar42,iVar22,1);
            }
          }
          else {
            *(int *)(puVar8 + 4) = iVar22;
            *puVar8 = 0xa77;
          }
          *(undefined2 **)(puVar49 + 2) = puVar8;
          break;
        case 0xf7:
          *(undefined4 *)(puVar49 + -0x14) = *(undefined4 *)(puVar49 + -0x16);
          *(int *)(puVar49 + -0x12) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          iVar22 = FUN_00036d18(pbVar41,0x53,0,0,0);
          *(int *)(puVar49 + -0x16) = iVar22;
          if (iVar22 != 0) {
            *(undefined1 *)(iVar22 + 1) = 4;
          }
          break;
        case 0xf8:
          *(undefined4 *)(puVar49 + -0x24) = *(undefined4 *)(puVar49 + -0x26);
          *(int *)(puVar49 + -0x22) = *(int *)(puVar49 + 2) + *(int *)(puVar49 + 4);
          iVar22 = FUN_00036d18(pbVar41,0x53,0,0,puVar49 + -6);
          *(int *)(puVar49 + -0x26) = iVar22;
          if (iVar22 != 0) {
            *(char *)(iVar22 + 1) = (char)*(undefined4 *)(puVar49 + -0x16);
          }
          break;
        case 0xf9:
          puVar49[2] = 1;
          puVar49[3] = 0;
          break;
        case 0xfb:
          puVar49[2] = 3;
          puVar49[3] = 0;
          break;
        case 0xfc:
          iVar22 = *(int *)(puVar49 + 2);
          iVar45 = *(int *)pbVar41;
          if (*(char *)(iVar45 + 0x45) == '\0') {
            iVar24 = *(int *)(puVar49 + -6);
            iVar13 = FUN_00060450(pbVar41);
            if (iVar13 == 0) {
              iVar13 = *(int *)(iVar45 + 0x14);
              pbVar39 = *(byte **)(iVar22 + 0xc);
              uVar42 = *(undefined4 *)(iVar22 + 0x10);
              if (0 < iVar13) {
                uVar38 = 0;
                do {
                  while( true ) {
                    if ((int)uVar38 < 2) {
                      uVar20 = uVar38 ^ 1;
                    }
                    else {
                      uVar20 = uVar38;
                    }
                    if (pbVar39 == (byte *)0x0) break;
                    iVar48 = *(int *)(iVar45 + 0x10) + uVar20 * 0x10;
                    pbVar23 = *(byte **)(*(int *)(iVar45 + 0x10) + uVar20 * 0x10);
                    uVar20 = (uint)*pbVar23;
                    if ((&DAT_000842d0)[uVar20] == (&DAT_000842d0)[*pbVar39]) {
                      pbVar25 = pbVar39;
                      do {
                        if (uVar20 == 0) goto LAB_0006d4c0;
                        pbVar23 = pbVar23 + 1;
                        uVar20 = (uint)*pbVar23;
                        pbVar25 = pbVar25 + 1;
                      } while ((&DAT_000842d0)[uVar20] == (&DAT_000842d0)[*pbVar25]);
                    }
                    uVar38 = uVar38 + 1;
                    if (iVar13 <= (int)uVar38) goto LAB_0006d28a;
                  }
                  iVar48 = *(int *)(iVar45 + 0x10) + uVar20 * 0x10;
LAB_0006d4c0:
                  iVar13 = FUN_00017998(*(int *)(iVar48 + 0xc) + 0x28,uVar42,&local_40);
                  if ((iVar13 != 0) && (*(int *)(iVar13 + 8) != 0)) {
                    FUN_0006f154(pbVar41);
                    goto LAB_0006b252;
                  }
                  iVar13 = *(int *)(iVar45 + 0x14);
                  uVar38 = uVar38 + 1;
                } while ((int)uVar38 < iVar13);
              }
LAB_0006d28a:
              if (iVar24 == 0) {
                FUN_000355e4(pbVar41,"no such trigger: %S",iVar22,0);
              }
              else {
                FUN_00049f50(pbVar41,pbVar39);
              }
              pbVar41[0x11] = 1;
            }
          }
LAB_0006b252:
          FUN_00025b50(iVar45,iVar22);
          break;
        case 0xfd:
          FUN_0004d8bc(pbVar41,0x18,&DAT_0009894c,*(undefined4 *)(puVar49 + -0x16),
                       *(undefined4 *)(puVar49 + -0x16),*(undefined4 *)(puVar49 + -6),
                       *(undefined4 *)(puVar49 + 2));
          break;
        case 0xfe:
          FUN_0004d8bc(pbVar41,0x19,&DAT_00098968,*(undefined4 *)(puVar49 + 2),0,0,
                       *(undefined4 *)(puVar49 + 2));
          break;
        case 0x101:
          iVar22 = FUN_00060450(pbVar41);
          if (iVar22 == 0) {
            FUN_0004ed40(pbVar41,0);
          }
          break;
        case 0x102:
          iVar45 = *(int *)pbVar41;
          iVar22 = FUN_00060450(pbVar41);
          if (iVar22 == 0) {
            if (*(int *)(puVar49 + 2) == 0) {
              iVar22 = FUN_0001dacc(*(undefined4 *)pbVar41,puVar49 + -6);
              if (iVar22 != 0) {
                iVar13 = FUN_0001e600(iVar45,iVar22,0);
                if (iVar13 == 0) {
                  FUN_0001cfe0(iVar45,iVar22);
                  goto LAB_0006b194;
                }
                FUN_0004ed40(pbVar41);
                FUN_0001cfe0(iVar45,iVar22);
              }
            }
            else {
LAB_0006b194:
              iVar22 = FUN_000357e8(pbVar41,puVar49 + -6,puVar49 + 2,&local_40);
              if ((-1 < iVar22) && (iVar13 = FUN_0001dacc(iVar45,local_40), iVar13 != 0)) {
                uVar42 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + iVar22 * 0x10);
                iVar24 = FUN_00018920(iVar45,iVar13);
                if (iVar24 == 0) {
                  iVar24 = FUN_000189d0(iVar45,iVar13,uVar42);
                  FUN_0001cfe0(iVar45,iVar13);
                  if (iVar24 == 0) {
                    FUN_000355e4(pbVar41,"unable to identify the object to be reindexed");
                  }
                  else {
                    FUN_00049f24(pbVar41,0,iVar22);
                    FUN_0004e944(pbVar41,iVar24,0xffffffff);
                  }
                }
                else {
                  FUN_0004ec7c(pbVar41,*(undefined4 *)(iVar24 + 8),iVar24 + 0x40,0);
                  FUN_0001cfe0(iVar45,iVar13);
                }
              }
            }
          }
          break;
        case 0x103:
          FUN_0007130c(pbVar41,0);
          break;
        case 0x104:
          FUN_0007130c(pbVar41,puVar49 + -6,puVar49 + 2);
          break;
        case 0x105:
          iVar45 = *(int *)pbVar41;
          iVar22 = *(int *)(puVar49 + -0x16);
          uVar42 = *(undefined4 *)(iVar45 + 0x18);
          if ((*(char *)(iVar45 + 0x45) == '\0') &&
             (puVar43 = (undefined4 *)FUN_00060a38(pbVar41,0,iVar22 + 8),
             puVar43 != (undefined4 *)0x0)) {
            if (puVar43[0x10] == 0) {
              local_80 = (undefined4 *)0xfff0bdc0;
            }
            else {
              local_80 = (undefined4 *)FUN_00020c88(*(undefined4 *)pbVar41);
            }
            uVar7 = *(undefined4 *)(*(int *)(iVar45 + 0x10) + (int)local_80 * 0x10);
            *(uint *)(iVar45 + 0x18) = *(uint *)(iVar45 + 0x18) | 0x200000;
            local_88 = (int *)FUN_0001dacc(iVar45,puVar49 + 2);
            if (local_88 == (int *)0x0) goto LAB_0006b146;
            iVar13 = FUN_00018920(iVar45,local_88,uVar7);
            if ((iVar13 == 0) && (iVar13 = FUN_000189d0(iVar45,local_88,uVar7), iVar13 == 0)) {
              iVar13 = FUN_00038820(pbVar41,*puVar43);
              if ((iVar13 == 0) && (iVar13 = FUN_000358f4(pbVar41,local_88), iVar13 == 0)) {
                if (puVar43[3] == 0) {
                  iVar13 = FUN_000356fc(pbVar41,0x1a,uVar7,*puVar43,0);
                  if ((iVar13 == 0) && (iVar13 = FUN_00057de0(pbVar41,puVar43), iVar13 == 0)) {
                    if ((int)((uint)*(byte *)((int)puVar43 + 0x2a) << 0x1b) < 0) {
                      piVar14 = (int *)puVar43[0xe];
                      if (piVar14 == (int *)0x0) {
LAB_0006e600:
                    /* WARNING: Does not return */
                        pcVar1 = (code *)software_udf(0xff,0x6e604);
                        (*pcVar1)();
                      }
                      while (iVar45 != *piVar14) {
                        piVar14 = (int *)piVar14[6];
                        if (piVar14 == (int *)0x0) goto LAB_0006e600;
                      }
                      if (*(int *)(*(int *)piVar14[2] + 0x4c) == 0) goto LAB_0006e2c8;
                      local_60 = *(int *)(pbVar41 + 8);
                      if ((local_60 == 0) && (local_60 = FUN_0002cfcc(pbVar41), local_60 == 0))
                      goto LAB_0006b14a;
                      FUN_00049f24(pbVar41,1,local_80);
                      FUN_0002d41c(*(undefined4 *)pbVar41,*(undefined4 *)(pbVar41 + 8),local_80);
                      iVar13 = *(int *)(pbVar41 + 0x2c) + 1;
                      *(int *)(pbVar41 + 0x2c) = iVar13;
                      FUN_0002d02c(local_60,iVar13,local_88);
                      uVar17 = FUN_0002cf84(local_60,0x9d,iVar13,0,0);
                      FUN_000274a4(local_60,uVar17,piVar14,0xfffffff6);
                      pbVar39 = *(byte **)(pbVar41 + 0x7c);
                      if (*(byte **)(pbVar41 + 0x7c) == (byte *)0x0) {
                        pbVar39 = pbVar41;
                      }
                      pbVar39[0x15] = 1;
                    }
                    else {
LAB_0006e2c8:
                      if ((*(int *)(pbVar41 + 8) == 0) &&
                         (iVar13 = FUN_0002cfcc(pbVar41), iVar13 == 0)) goto LAB_0006b14a;
                      FUN_00049f24(pbVar41,0,local_80);
                      FUN_0002d41c(*(undefined4 *)pbVar41,*(undefined4 *)(pbVar41 + 8),local_80);
                    }
                    pbVar39 = (byte *)*puVar43;
                    bVar31 = *pbVar39;
                    local_68 = 0;
                    if ((pbVar39 != (byte *)0xffffffff) && (bVar31 != 0)) {
                      local_68 = 0;
                      pbVar23 = pbVar39;
                      while( true ) {
                        pbVar25 = pbVar23 + 1;
                        if (0xbf < bVar31) {
                          bVar31 = pbVar23[1];
                          while ((bVar31 & 0xc0) == 0x80) {
                            pbVar25 = pbVar25 + 1;
                            bVar31 = *pbVar25;
                          }
                        }
                        bVar31 = *pbVar25;
                        local_68 = local_68 + 1;
                        if (bVar31 == 0 || pbVar25 == (byte *)0xffffffff) break;
                        pbVar23 = pbVar25;
                      }
                    }
                    if (*(int *)(iVar45 + 0x18) << 0xc < 0) {
                      iVar13 = FUN_00017998(puVar43[0x10] + 0x38,pbVar39,&local_40);
                      puVar28 = (undefined4 *)0x0;
                      if (iVar13 != 0) {
                        puVar28 = *(undefined4 **)(iVar13 + 8);
                      }
                      iVar13 = 0;
                      for (; puVar28 != (undefined4 *)0x0; puVar28 = (undefined4 *)puVar28[3]) {
                        iVar13 = FUN_0003c900(*(undefined4 *)pbVar41,iVar13,*(undefined4 *)*puVar28)
                        ;
                      }
                      if (iVar13 != 0) {
                        if (local_80 == (undefined4 *)0x1) {
                          pcVar12 = "sqlite_temp_master";
                        }
                        else {
                          pcVar12 = "sqlite_master";
                        }
                        FUN_0006f064(pbVar41,
                                     "UPDATE \"%w\".%s SET sql = sqlite_rename_parent(sql, %Q, %Q) WHERE %s;"
                                     ,uVar7,pcVar12,pbVar39,local_88,iVar13);
                        FUN_0001cfe0(iVar45,iVar13);
                      }
                    }
                    if (local_80 == (undefined4 *)0x1) {
                      pcVar12 = "sqlite_temp_master";
                    }
                    else {
                      pcVar12 = "sqlite_master";
                    }
                    iVar13 = (int)local_88;
                    iVar24 = (int)local_88;
                    iVar48 = (int)local_88;
                    iVar40 = (int)local_88;
                    FUN_0006f064(pbVar41,
                                 "UPDATE %Q.%s SET sql = CASE WHEN type = \'trigger\' THEN sqlite_rename_trigger(sql, %Q)ELSE sqlite_rename_table(sql, %Q) END, tbl_name = %Q, name = CASE WHEN type=\'table\' THEN %Q WHEN name LIKE \'sqlite_autoindex%%\' AND type=\'index\' THEN \'sqlite_autoindex_\' || %Q || substr(name,%d+18) ELSE name END WHERE tbl_name=%Q COLLATE nocase AND (type=\'table\' OR type=\'index\' OR type=\'trigger\');"
                                 ,uVar7,pcVar12,local_88,local_88,local_88,local_88,local_88,
                                 local_68,pbVar39);
                    iVar18 = FUN_00018920(iVar45,"sqlite_sequence",uVar7);
                    if (iVar18 != 0) {
                      FUN_0006f064(pbVar41,
                                   "UPDATE \"%w\".sqlite_sequence set name = %Q WHERE name = %Q",
                                   uVar7,local_88,*puVar43,iVar13,iVar24,iVar48,iVar40,local_68,
                                   pbVar39);
                    }
                    iVar18 = FUN_0003c930(pbVar41,puVar43);
                    if (iVar18 != 0) {
                      FUN_0006f064(pbVar41,
                                   "UPDATE sqlite_temp_master SET sql = sqlite_rename_trigger(sql, %Q), tbl_name = %Q WHERE %s;"
                                   ,local_88,local_88,iVar18,iVar13,iVar24,iVar48,iVar40,local_68,
                                   pbVar39);
                      FUN_0001cfe0(iVar45,iVar18);
                    }
                    if (*(int *)(iVar45 + 0x18) << 0xc < 0) {
                      iVar13 = FUN_00017998(puVar43[0x10] + 0x38,*puVar43,&local_40);
                      if (iVar13 == 0) {
                        puVar28 = (undefined4 *)0x0;
                      }
                      else {
                        puVar28 = *(undefined4 **)(iVar13 + 8);
                      }
                      for (; puVar28 != (undefined4 *)0x0; puVar28 = (undefined4 *)puVar28[3]) {
                        puVar26 = (undefined4 *)*puVar28;
                        if (puVar43 != puVar26) {
                          FUN_0003cd8c(pbVar41,puVar26,*puVar26);
                        }
                      }
                    }
                    FUN_0003cd8c(pbVar41,puVar43,local_88);
                  }
                }
                else {
                  FUN_000355e4(pbVar41,"view %s may not be altered",*puVar43);
                }
              }
            }
            else {
              FUN_000355e4(pbVar41,"there is already another table or index with this name: %s",
                           local_88);
            }
          }
          else {
LAB_0006b146:
            local_88 = (int *)0x0;
          }
LAB_0006b14a:
          FUN_00025b50(iVar45,iVar22);
          FUN_0001cfe0(iVar45,local_88);
          *(undefined4 *)(iVar45 + 0x18) = uVar42;
          break;
        case 0x106:
          iVar22 = *(int *)(pbVar41 + 0x24);
          *(int *)(puVar49 + -4) =
               (*(int *)(pbVar41 + 0x188) - *(int *)(puVar49 + -6)) + *(int *)(pbVar41 + 0x18c);
          if ((iVar22 == 0) && (iVar22 = *(int *)pbVar41, *(char *)(iVar22 + 0x45) == '\0')) {
            piVar14 = *(int **)(pbVar41 + 0x1b8);
            if (piVar14[0x10] == 0) {
              local_84 = (int *)0xfff0bdc0;
            }
            else {
              local_84 = (int *)FUN_00020c88(iVar22);
            }
            iVar13 = *piVar14;
            uVar42 = *(undefined4 *)(*(int *)(iVar22 + 0x10) + (int)local_84 * 0x10);
            iVar24 = piVar14[1] + (*(short *)((int)piVar14 + 0x22) + 0xfffffff) * 0x10;
            piVar44 = *(int **)(pbVar41 + 8);
            iVar48 = *(int *)(iVar24 + 4);
            puVar43 = (undefined4 *)FUN_00018920(iVar22,iVar13 + 0x10,uVar42);
            iVar45 = FUN_000356fc(pbVar41,0x1a,uVar42,*puVar43,0);
            if (iVar45 == 0) {
              if ((iVar48 != 0) && (**(char **)(iVar48 + 0xc) == 'e')) {
                iVar48 = 0;
              }
              if ((int)((uint)*(byte *)(iVar24 + 0xf) << 0x1f) < 0) {
                FUN_000355e4(pbVar41,"Cannot add a PRIMARY KEY column");
              }
              else if (piVar14[2] == 0) {
                if ((*(int *)(iVar22 + 0x18) << 0xc < 0) && (piVar14[4] != 0)) {
                  if (iVar48 == 0) {
                    if (*(char *)(iVar24 + 0xc) != '\0') goto LAB_0006e178;
LAB_0006abe0:
                    uVar38 = FUN_0001daa4(iVar22,*(undefined4 *)(puVar49 + -6),
                                          *(undefined4 *)(puVar49 + -4),0);
                    if (uVar38 != 0) {
                      uVar27 = *(uint *)(iVar22 + 0x18);
                      uVar20 = uVar27;
                      if (uVar38 < *(int *)(puVar49 + -4) + -1 + uVar38) {
                        pbVar39 = (byte *)(*(int *)(puVar49 + -4) + uVar38);
                        do {
                          pbVar39 = pbVar39 + -1;
                          if ((*pbVar39 != 0x3b) &&
                             (-1 < (int)((uint)(byte)(&DAT_000841c0)[*pbVar39] << 0x1f))) break;
                          *pbVar39 = 0;
                        } while ((byte *)(uVar38 + 1) != pbVar39);
                        uVar20 = *(uint *)(iVar22 + 0x18);
                      }
                      *(uint *)(iVar22 + 0x18) = uVar20 | 0x200000;
                      if (local_84 == (int *)0x1) {
                        pcVar12 = "sqlite_temp_master";
                      }
                      else {
                        pcVar12 = "sqlite_master";
                      }
                      FUN_0006f064(pbVar41,
                                   "UPDATE \"%w\".%s SET sql = substr(sql,1,%d) || \', \' || %Q || substr(sql,%d) WHERE type = \'table\' AND name = %Q"
                                   ,uVar42,pcVar12,piVar14[0xb],uVar38,piVar14[0xb] + 1,
                                   iVar13 + 0x10);
                      FUN_0001cfe0(iVar22,uVar38);
                      *(uint *)(iVar22 + 0x18) = uVar27;
                    }
                    if (pbVar41[0x13] == 0) {
                      iVar22 = *(int *)(pbVar41 + 0x2c) + 1;
                      *(int *)(pbVar41 + 0x2c) = iVar22;
                    }
                    else {
                      bVar31 = pbVar41[0x13] - 1;
                      pbVar41[0x13] = bVar31;
                      iVar22 = *(int *)(pbVar41 + (bVar31 + 0x58) * 4);
                    }
                    FUN_0002cf84(piVar44,0x65,local_84,iVar22,2);
                    uVar38 = 1 << ((uint)local_84 & 0xff);
                    piVar44[0x25] = piVar44[0x25] | uVar38;
                    if ((local_84 != (int *)0x1) &&
                       (*(char *)(*(int *)(*(int *)(*piVar44 + 0x10) + (int)local_84 * 0x10 + 4) + 9
                                 ) != '\0')) {
                      piVar44[0x26] = piVar44[0x26] | uVar38;
                    }
                    FUN_0002cf84(piVar44,0x5b,iVar22,0xfffffffe,0);
                    FUN_0002cf84(piVar44,0x42,iVar22,piVar44[0x22] + 2,0);
                    FUN_0002cf84(piVar44,0x66,local_84,2,3);
                    if (iVar22 != 0) {
                      FUN_000207bc(pbVar41,iVar22);
                    }
                    FUN_0003cd8c(pbVar41,puVar43,*puVar43);
                  }
                  else {
                    FUN_000355e4(pbVar41,
                                 "Cannot add a REFERENCES column with non-NULL default value");
                  }
                }
                else {
                  if (*(char *)(iVar24 + 0xc) == '\0') {
                    if (iVar48 == 0) goto LAB_0006abe0;
                  }
                  else if (iVar48 == 0) {
LAB_0006e178:
                    FUN_000355e4(pbVar41,"Cannot add a NOT NULL column with default value NULL");
                    break;
                  }
                  local_40 = (byte *)0x0;
                  iVar45 = FUN_0003ce70(iVar22,iVar48,1,0x41,&local_40);
                  if (iVar45 == 0) {
                    if (local_40 != (byte *)0x0) {
                      FUN_00027000();
                      goto LAB_0006abe0;
                    }
                    FUN_000355e4(pbVar41,"Cannot add a column with non-constant default");
                  }
                }
              }
              else {
                FUN_000355e4(pbVar41,"Cannot add a UNIQUE column");
              }
            }
          }
          break;
        case 0x107:
          iVar22 = *(int *)pbVar41;
          pbVar41[0x18] = pbVar41[0x18] + 1;
          iVar45 = *(int *)(puVar49 + 2);
          *(int *)(iVar22 + 0x100) = *(int *)(iVar22 + 0x100) + 1;
          if ((*(char *)(iVar22 + 0x45) == '\0') &&
             (puVar43 = (undefined4 *)FUN_00060a38(pbVar41,0,iVar45 + 8),
             puVar43 != (undefined4 *)0x0)) {
            if ((int)((uint)*(byte *)((int)puVar43 + 0x2a) << 0x1b) < 0) {
              FUN_000355e4(pbVar41,"virtual tables may not be altered");
            }
            else if (puVar43[3] == 0) {
              iVar13 = FUN_00038820(pbVar41,*puVar43);
              if (iVar13 == 0) {
                if (puVar43[0x10] == 0) {
                  uVar52 = 0xfff0bdc0;
                }
                else {
                  uVar52 = FUN_00020c88(iVar22);
                }
                local_80 = (undefined4 *)uVar52;
                piVar14 = (int *)FUN_0001d698(iVar22,(int)((ulonglong)uVar52 >> 0x20),0x48,0);
                if (piVar14 != (int *)0x0) {
                  sVar33 = *(short *)((int)puVar43 + 0x22);
                  iVar24 = (int)sVar33;
                  *(int **)(pbVar41 + 0x1b8) = piVar14;
                  *(short *)((int)piVar14 + 0x22) = sVar33;
                  iVar13 = iVar24 + 6;
                  if (-1 < iVar24 + -1) {
                    iVar13 = iVar24 + -1;
                  }
                  *(undefined2 *)(piVar14 + 9) = 1;
                  iVar13 = FUN_0001d698(iVar22,iVar24,((iVar13 >> 3) + 1) * 0x80,0);
                  uVar42 = *puVar43;
                  piVar14[1] = iVar13;
                  iVar13 = FUN_0003c380(iVar22,"sqlite_altertab_%s",uVar42);
                  *piVar14 = iVar13;
                  if ((void *)piVar14[1] != (void *)0x0 && iVar13 != 0) {
                    memcpy((void *)piVar14[1],(void *)puVar43[1],
                           (int)*(short *)((int)piVar14 + 0x22) << 4);
                    if (0 < *(short *)((int)piVar14 + 0x22)) {
                      iVar13 = 0;
                      do {
                        iVar24 = piVar14[1];
                        iVar48 = iVar13 * 0x10;
                        iVar13 = iVar13 + 1;
                        uVar42 = FUN_0001d7d8(iVar22,*(undefined4 *)(iVar24 + iVar48));
                        sVar33 = *(short *)((int)piVar14 + 0x22);
                        *(undefined4 *)(iVar24 + iVar48) = uVar42;
                        *(undefined4 *)(iVar24 + iVar48 + 4) = 0;
                        *(undefined4 *)(iVar24 + iVar48 + 8) = 0;
                      } while (iVar13 < sVar33);
                    }
                    iVar13 = *(int *)(*(int *)(iVar22 + 0x10) + (int)local_80 * 0x10 + 0xc);
                    piVar14[0xb] = puVar43[0xb];
                    *(undefined2 *)(piVar14 + 9) = 1;
                    piVar14[0x10] = iVar13;
                    FUN_00049f24(pbVar41,0);
                    iVar13 = *(int *)(pbVar41 + 8);
                    if (iVar13 == 0) {
                      iVar13 = FUN_0002cfcc(pbVar41);
                      if (iVar13 == 0) goto LAB_0006b126;
                      iVar13 = *(int *)(pbVar41 + 8);
                    }
                    FUN_0002d41c(*(undefined4 *)pbVar41,iVar13,local_80);
                  }
                }
              }
            }
            else {
              FUN_000355e4(pbVar41,"Cannot add a column to a view");
            }
          }
LAB_0006b126:
          FUN_00025b50(iVar22,iVar45);
          break;
        case 0x108:
          FUN_0007142c(pbVar41,0);
          break;
        case 0x109:
          FUN_0007142c(pbVar41,puVar49 + 2);
          break;
        case 0x10a:
          FUN_00060474(pbVar41,puVar49 + -0x16,puVar49 + -0xe,0,0,1,*(undefined4 *)(puVar49 + -0x1e)
                      );
          puVar43 = *(undefined4 **)(pbVar41 + 0x1b8);
          if (puVar43 != (undefined4 *)0x0) {
            uVar42 = *(undefined4 *)pbVar41;
            if (puVar43[0x10] == 0) {
              local_84 = (int *)0xfff0bdc0;
            }
            else {
              local_84 = (int *)FUN_00020c88(uVar42);
            }
            puVar26 = puVar43 + 0xd;
            *(byte *)((int)puVar43 + 0x2a) = *(byte *)((int)puVar43 + 0x2a) | 0x10;
            puVar28 = puVar43 + 0xc;
            *puVar28 = 0;
            uVar7 = FUN_0001dacc(uVar42,puVar49 + 2);
            FUN_0002dfc4(uVar42,puVar28,puVar26,uVar7);
            FUN_0002dfc4(uVar42,puVar28,puVar26,0);
            uVar7 = FUN_0001d7d8(uVar42,*puVar43);
            FUN_0002dfc4(uVar42,puVar28,puVar26,uVar7);
            puVar28 = (undefined4 *)puVar43[0xd];
            *(int *)(pbVar41 + 0x184) =
                 (*(int *)(puVar49 + 2) + *(int *)(puVar49 + 4)) - *(int *)(pbVar41 + 0x180);
            if (puVar28 != (undefined4 *)0x0) {
              FUN_000356fc(pbVar41,0x1d,*puVar43,*puVar28,
                           *(undefined4 *)(*(int *)(*(int *)pbVar41 + 0x10) + (int)local_84 * 0x10))
              ;
            }
          }
          break;
        case 0x10b:
          FUN_0002e008(pbVar41);
          pbVar41[0x1c4] = 0;
          pbVar41[0x1c5] = 0;
          pbVar41[0x1c6] = 0;
          pbVar41[0x1c7] = 0;
          pbVar41[0x1c8] = 0;
          pbVar41[0x1c9] = 0;
          pbVar41[0x1ca] = 0;
          pbVar41[0x1cb] = 0;
          break;
        case 0x10c:
        case 0x10d:
        case 0x10e:
          iVar22 = *(int *)(puVar49 + 4);
          if (*(int *)(pbVar41 + 0x1c4) == 0) {
            *(int *)(pbVar41 + 0x1c4) = *(int *)(puVar49 + 2);
            *(int *)(pbVar41 + 0x1c8) = iVar22;
          }
          else {
            *(int *)(pbVar41 + 0x1c8) = (*(int *)(puVar49 + 2) + iVar22) - *(int *)(pbVar41 + 0x1c4)
            ;
          }
          break;
        case 0x10f:
          puVar49[10] = 0;
          puVar49[0xb] = 0;
          break;
        case 0x110:
          *(undefined4 *)(puVar49 + -6) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x111:
          *(undefined4 *)(puVar49 + -0xe) = *(undefined4 *)(puVar49 + 2);
          break;
        case 0x112:
          uVar42 = FUN_0003c234(pbVar41,0,puVar49 + -0x26,*(undefined4 *)(puVar49 + -0x1e),
                                *(undefined4 *)(puVar49 + -6));
          *(undefined4 *)(puVar49 + -0x26) = uVar42;
          break;
        case 0x113:
          uVar42 = FUN_0003c234(pbVar41,*(undefined4 *)(puVar49 + -0x36),puVar49 + -0x26,
                                *(undefined4 *)(puVar49 + -0x1e),*(undefined4 *)(puVar49 + -6));
          *(undefined4 *)(puVar49 + -0x36) = uVar42;
        }
switchD_0006a8de_caseD_ae:
        puVar21 = &DAT_00086370;
        bVar31 = (&DAT_00087500)[iVar6];
        uVar32 = *(ushort *)
                  (&DAT_00086530 +
                  ((uint)bVar31 + (int)*(short *)(&DAT_000877c0 + (uint)puVar49[uVar50 * -8] * 2)) *
                  2);
        if (uVar32 < 1000) {
          iVar6 = 1 - uVar50;
          if (0x1c7 < uVar32) {
            uVar32 = uVar32 + 0x14c;
          }
          puVar21 = (undefined *)(iVar6 * 0x10);
          *piVar4 = (int)(puVar49 + iVar6 * 8);
          puVar49[iVar6 * 8] = uVar32;
          *(byte *)(puVar49 + iVar6 * 8 + 1) = bVar31;
          puVar49 = (ushort *)*piVar4;
        }
        else {
          puVar49 = (ushort *)(*piVar4 + uVar50 * -0x10);
          *piVar4 = (int)puVar49;
        }
      }
    } while (puVar35 < puVar49);
    if ((param_1[3] != 0) || (uVar47 = local_50, *(char *)(iVar34 + 0x45) != '\0')) break;
  } while( true );
  puVar5 = local_bc + param_2;
LAB_0006ae0a:
  puVar49 = (ushort *)*piVar4;
  param_1[0x6d] = (int)puVar5;
  while (puVar35 < puVar49) {
    *piVar4 = (int)(puVar49 + -8);
    FUN_00026468(piVar4[1],(char)puVar49[1],puVar49 + 2,puVar49 + 4);
    puVar49 = (ushort *)*piVar4;
  }
  sqlite3_free(piVar4);
  if (*(char *)(iVar34 + 0x45) == '\0') {
    iVar19 = param_1[3];
    iVar6 = param_1[1];
    if (iVar19 == 0 || iVar19 == 0x65) goto LAB_0006cfbe;
    if (iVar6 == 0) {
      if (iVar19 != 0x204) goto LAB_0006d4f2;
      pcVar12 = "abort due to ROLLBACK";
      goto LAB_0006d4fa;
    }
LAB_0006ae5e:
    uVar42 = 1;
    *param_3 = iVar6;
    sqlite3_log(iVar19,"%s");
    param_1[1] = 0;
  }
  else {
    iVar6 = param_1[1];
    iVar19 = 7;
    param_1[3] = 7;
    if (iVar6 != 0) goto LAB_0006ae5e;
    iVar19 = 7;
LAB_0006d4f2:
    pcVar12 = (char *)FUN_00021a14(iVar19);
LAB_0006d4fa:
    iVar6 = FUN_0003c380(iVar34,"%s",pcVar12);
    param_1[1] = iVar6;
LAB_0006cfbe:
    uVar42 = 0;
    if (iVar6 != 0) {
      iVar19 = param_1[3];
      goto LAB_0006ae5e;
    }
  }
  if ((param_1[2] == 0) || (param_1[9] < 1)) {
LAB_0006cf72:
    if (*(char *)((int)param_1 + 0x12) == '\0') {
      FUN_0001cfe0(iVar34,param_1[0x1d]);
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      sqlite3_free(param_1[0x73]);
      cVar2 = *(char *)((int)param_1 + 0x19a);
      goto joined_r0x0006cf98;
    }
  }
  else if (*(char *)((int)param_1 + 0x12) == '\0') {
    FUN_0002743c();
    param_1[2] = 0;
    goto LAB_0006cf72;
  }
  sqlite3_free(param_1[0x73]);
  cVar2 = *(char *)((int)param_1 + 0x19a);
joined_r0x0006cf98:
  if (cVar2 == '\0') {
    FUN_00026344(iVar34,param_1[0x6e]);
  }
  if (param_1[0x77] != 0) {
    FUN_00026194(iVar34);
  }
  if (param_1[0x6f] != 0) {
    FUN_00026158(iVar34);
  }
  iVar19 = param_1[0x65] + -1;
  if (-1 < iVar19) {
    do {
      FUN_0001cfe0(iVar34,*(undefined4 *)(param_1[0x6b] + iVar19 * 4));
      bVar51 = iVar19 != 0;
      iVar19 = iVar19 + -1;
    } while (bVar51);
  }
  FUN_0001cfe0(iVar34,param_1[0x6b]);
  piVar4 = (int *)param_1[0x1e];
  while (piVar4 != (int *)0x0) {
    param_1[0x1e] = *piVar4;
    FUN_0001cfe0(iVar34);
    piVar4 = (int *)param_1[0x1e];
  }
  iVar19 = param_1[0x74];
  while (iVar19 != 0) {
    param_1[0x74] = *(int *)(iVar19 + 0x44);
    FUN_00026344(iVar34);
    iVar19 = param_1[0x74];
  }
  return uVar42;
}
