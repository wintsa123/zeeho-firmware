// 功能：实现 CsrBtBnepHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、L2CA_RegisterReq、FUN_001bbaf8、FUN_001bb960、CsrPmemAlloc，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 LAB_001bc934，按多分支选择处理路径。
// 名称：CsrBtBnepHandler
// 地址：0x1bc8cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtBnepHandler(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  ushort uVar10;
  short sVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short sVar17;
  int extraout_r3;
  undefined4 uVar18;
  ushort *puVar19;
  int *piVar20;
  int iVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  ushort uVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  ushort *puVar28;
  int iVar29;
  bool bVar30;
  uint local_7c;
  short local_6a;
  ushort *local_68;
  uint local_64;
  uint local_60;
  undefined1 local_5c;
  undefined2 local_5a;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  ushort local_48;
  ushort local_46;
  short local_44;
  int local_42;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_34;
  undefined1 local_30 [2];
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;

  local_68 = (ushort *)0x0;
  local_6a = 0;
  local_2c = __stack_chk_guard;
  iVar5 = CsrSchedMessageGet(&local_6a,&local_68);
  puVar19 = local_68;
  if (iVar5 == 0) goto LAB_001bc934;
  if (local_6a == 0x111) {
    switch(*local_68) {
    case 0x101:
      bVar27 = *(byte *)((int)local_68 + 3);
      DAT_0047f2e4 = local_68[3];
      _DAT_0047f2e8 =
           CONCAT11(DAT_0047f2e9 & 0xf8 | (byte)(((bVar27 & 0x3f) >> 5) << 2) |
                    (byte)(((bVar27 & 0x7f) >> 6) << 1) | bVar27 >> 7,DAT_0047f2e8);
      break;
    case 0x102:
      bVar27 = *(byte *)((int)local_68 + 0xd);
      DAT_0047f2e4 = local_68[8];
      _DAT_0047f2e8 =
           CONCAT11(DAT_0047f2e9 & 0xf8 | (byte)(((bVar27 & 0x3f) >> 5) << 2) |
                    (byte)(((bVar27 & 0x7f) >> 6) << 1) | bVar27 >> 7,DAT_0047f2e8);
      bnep_local_addr._0_4_ =
           CONCAT22((ushort)((uint)*(undefined4 *)(local_68 + 2) >> 0x10) |
                    (ushort)(byte)local_68[4] << 8,local_68[5]);
      bnep_local_addr._4_2_ = (undefined2)*(undefined4 *)(local_68 + 2);
      L2CA_RegisterReq(0xf,CSR_BT_BNEP_IFACEQUEUE,1,0,0);
      puVar19 = local_68;
      break;
    case 0x103:
      bVar27 = (byte)local_68[2];
      uVar6 = (uint)bVar27;
      bVar30 = false;
      iVar21 = -((int)(uVar6 << 0x1d) >> 0x1f) - ((int)(uVar6 << 0x1e) >> 0x1f);
      iVar5 = (int)(uVar6 << 0x1c) >> 0x1f;
      iVar29 = -iVar5;
      iVar15 = (-((int)(uVar6 << 0x19) >> 0x1f) - ((int)(uVar6 << 0x1a) >> 0x1f)) +
               (uint)(bVar27 >> 7);
      if (((bVar27 & 0x20) != 0) && (bVar30 = false, (DAT_0047f2e9 & 5) != 1)) {
        bVar30 = true;
      }
      if ((bVar27 & 1) == 0) {
        iVar13 = (uint)(bVar27 >> 7) + iVar29;
      }
      else {
        iVar13 = 1;
      }
      if (local_68[4] == 0xb0f) {
        if (-1 < (int)((uint)*(byte *)((int)local_68 + 5) << 0x18)) {
          puVar22 = &DAT_0047f2a8;
          do {
            puVar22 = (undefined4 *)*puVar22;
            if (puVar22 == (undefined4 *)0x0) goto LAB_001bd656;
          } while ((*(byte *)(puVar22 + 4) & 7) != 0);
LAB_001bd4dc:
          FUN_001bbaf8(4);
          puVar19 = local_68;
          break;
        }
        if ((((iVar21 == iVar5) || (iVar15 == 0)) || (iVar13 == 0)) ||
           ((int)((uint)bVar30 << 0x1f) < 0)) goto LAB_001bd3cc;
LAB_001bd656:
        uVar8 = *(undefined4 *)(local_68 + 2);
        uRam0047f2ea = (undefined2)((uint)uVar8 >> 0x10);
        DAT_0047f2e8 = (undefined1)uVar8;
        _DAT_0047f2e8 =
             CONCAT11((byte)((uint)uVar8 >> 8) & 0xf8 | DAT_0047f2e9 & 4 | DAT_0047f2e9 & 2 |
                      DAT_0047f2e9 & 1,DAT_0047f2e8);
LAB_001bd1d0:
        FUN_001bbaf8(0);
        puVar19 = local_68;
      }
      else {
        if (iVar15 == 1 && iVar21 + iVar29 == 1) {
          if (iVar13 == 0) {
            bVar30 = true;
          }
          if (!bVar30) {
            if (DAT_0047f2a8 != (int *)0x0) {
              if ((*(byte *)(DAT_0047f2a8 + 4) & 7) != 0) {
                piVar20 = DAT_0047f2a8;
                do {
                  piVar20 = (int *)*piVar20;
                  if (piVar20 == (int *)0x0) goto LAB_001bd0fa;
                } while ((*(byte *)(piVar20 + 4) & 7) != 0);
              }
              goto LAB_001bd4dc;
            }
LAB_001bd0fa:
            if (DAT_0047f2ac != 0) {
              if (DAT_0047f2ac == 0x1115) {
                iVar5 = uVar6 << 0x18;
joined_r0x001bd762:
                if (iVar5 < 0) {
LAB_001bd11e:
                  if (DAT_0047f2e2 == 0x1115) {
                    iVar5 = uVar6 << 0x1c;
                  }
                  else if (DAT_0047f2e2 == 0x1116) {
                    iVar5 = uVar6 << 0x1e;
                  }
                  else {
                    iVar5 = uVar6 << 0x1d;
                  }
                  if (((iVar5 < 0) && (DAT_0047f2ac != 0x1115)) &&
                     (-1 < (int)((uint)*(byte *)((int)DAT_0047f2a8 + 0xd) << 0x19)))
                  goto LAB_001bd152;
                }
              }
              else {
                if (DAT_0047f2ac != 0x1116) {
                  iVar5 = uVar6 << 0x19;
                  goto joined_r0x001bd762;
                }
                if ((bVar27 & 0x20) != 0) goto LAB_001bd11e;
              }
              FUN_001bbaf8(3);
              puVar19 = local_68;
              break;
            }
LAB_001bd152:
            iVar5 = FUN_001bb960();
            *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(puVar19 + 2);
            *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x10) & 0xf8 | 0x20;
            uVar10 = puVar19[6];
            *(undefined4 *)(iVar5 + 0x12) = *(undefined4 *)(puVar19 + 4);
            *(ushort *)(iVar5 + 0x16) = uVar10;
            local_5a = *(undefined2 *)(iVar5 + 0x12);
            local_60 = (uint)CONCAT12((char)*(undefined2 *)(iVar5 + 0x14),
                                      *(undefined2 *)(iVar5 + 0x16));
            local_5c = (undefined1)((ushort)*(undefined2 *)(iVar5 + 0x14) >> 8);
            puVar9 = (undefined2 *)CsrPmemAlloc(0xe);
            *puVar9 = 0x8000;
            puVar9[1] = 0x21;
            puVar9[2] = 0xffff;
            puVar9[3] = 1;
            puVar9[4] = 0x69b;
            puVar9[5] = 0x19;
            puVar9[6] = 0;
            L2CA_AutoConnectReq(0,0xf,&local_60,0xf,0,0,0,7,puVar9);
            goto LAB_001bd1d0;
          }
        }
LAB_001bd3cc:
        FUN_001bbaf8(1);
        puVar19 = local_68;
      }
      break;
    default:
      CsrStateEventExceptionWithInfo
                (&DAT_00319070,0x111,*local_68,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/bnep/code/csr_bt_bnep.c"
                 ,0xd41);
      puVar19 = local_68;
      break;
    case 0x106:
      iVar5 = 0;
      puVar9 = &DAT_0047f2b0;
      do {
        if (puVar9[2] == 0xb0f) {
          uVar8 = *(undefined4 *)(local_68 + 3);
          uVar10 = local_68[5];
          uVar24 = local_68[2];
          (&DAT_0047f2b0)[iVar5 * 5] = local_68[1];
          (&DAT_0047f2b8)[iVar5 * 5] = uVar10;
          (&DAT_0047f2b2)[iVar5 * 5] = uVar24;
          *(undefined4 *)(&DAT_0047f2b4 + iVar5 * 5) = uVar8;
          goto switchD_001bc9ca_caseD_540;
        }
        iVar5 = iVar5 + 1;
        puVar9 = puVar9 + 5;
      } while (iVar5 != 5);
      CsrGeneralExceptionWithInfo
                (&DAT_00319070,0x111,0x106,"BNEP_NUM_LISTENERS exceeded",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/bnep/code/csr_bt_bnep.c"
                 ,0x5c5);
      puVar19 = local_68;
      break;
    case 0x107:
      uVar10 = local_68[1];
      puVar9 = &DAT_0047f2b0;
      do {
        if (((puVar9[1] == uVar10) && (puVar9[2] == local_68[2])) &&
           ((puVar9[3] == local_68[3] && (puVar9[4] == local_68[4])))) {
          puVar9[2] = 0xb0f;
          *puVar9 = 0;
        }
        puVar9 = puVar9 + 5;
      } while (puVar9 != &DAT_0047f2e2);
      break;
    case 0x10a:
      uVar10 = local_68[2];
      uVar8 = *(undefined4 *)(local_68 + 6);
      if ((uVar10 == 0x1bac) || (uVar24 = DAT_0047f2e9 & 1, (_DAT_0047f2e8 & 0x100) != 0)) {
LAB_001bcdfe:
        CsrMblkDestroy(uVar8);
      }
      else if ((ushort)((ushort)(uVar10 != 0xb0f) & uVar10 >> 8) == 0) {
        puVar28 = local_68 + 2;
        piVar20 = (int *)FUN_001bb820(puVar28);
        if (((piVar20 == (int *)0x0) &&
            ((DAT_0047f2a8 == (int *)0x0 || (piVar20 = DAT_0047f2a8, DAT_0047f2ac != 0x1115)))) ||
           ((*(byte *)(piVar20 + 4) & 7) != 1)) goto LAB_001bcdfe;
        if ((((*(ushort *)((int)piVar20 + 0x12) == uVar10) &&
             (puVar19[3] == *(ushort *)(piVar20 + 5))) &&
            (puVar19[4] == *(ushort *)((int)piVar20 + 0x16))) || (uVar10 == 0xb0f)) {
          local_30[0] = 0;
          uVar18 = CsrMblkMallocCreateMeta(&local_60,3,local_30,1);
          local_64 = local_60;
          CsrBtWriteUint8Val(&local_64,2);
        }
        else {
          local_30[0] = 0;
          uVar18 = CsrMblkMallocCreateMeta(&local_60,9,local_30,1);
          local_64 = local_60;
          CsrBtWriteUint8Val(&local_64,4);
          CsrBtWriteBnepAddr(&local_64,puVar28);
        }
        CsrBtWriteUint16Val(&local_64,puVar19[1]);
        uVar8 = CsrMblkJoinChain(uVar18,uVar8);
        iVar5 = FUN_001bbb48(uVar8,piVar20);
        if (iVar5 == 0) {
          CsrMblkDestroy(uVar8);
        }
      }
      else {
        puVar28 = local_68 + 2;
        iVar15 = CsrPmemAlloc(0x34);
        *(undefined1 *)(iVar15 + 0x18) = 1;
        uVar18 = *(undefined4 *)puVar28;
        uVar12 = *(undefined4 *)(puVar19 + 4);
        *(ushort *)(iVar15 + 0x1e) = puVar19[1];
        *(undefined4 *)(iVar15 + 0x20) = uVar18;
        *(ushort *)(iVar15 + 0x1a) = uVar24;
        *(ushort *)(iVar15 + 0x1c) = uVar24;
        *(short *)(iVar15 + 0x24) = (short)uVar12;
        *(undefined4 *)(iVar15 + 0x2c) = uVar8;
        *(char *)(iVar15 + 0x32) = (char)uVar24;
        uVar1 = bnep_local_addr._4_2_;
        iVar5 = (int)bnep_local_addr;
        *(ushort *)(iVar15 + 0x30) = uVar24;
        *(int *)(iVar15 + 0x26) = iVar5;
        *(undefined2 *)(iVar15 + 0x2a) = uVar1;
        iVar5 = FUN_001bc010(iVar15);
        if (iVar5 == 0) {
          CsrPmemFree(iVar15);
          uVar10 = (ushort)DAT_0047f2e9;
          if ((_DAT_0047f2e8 & 0x400) != 0) goto LAB_001bcdfe;
          puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
          uVar1 = bnep_local_addr._4_2_;
          uVar24 = puVar19[1];
          uVar4 = puVar19[4];
          *(undefined4 *)(puVar9 + 3) = *(undefined4 *)puVar28;
          iVar5 = (int)bnep_local_addr;
          puVar9[5] = uVar4;
          puVar9[2] = uVar24;
          *(int *)(puVar9 + 6) = iVar5;
          puVar9[1] = uVar10 & 4;
          *(undefined4 *)(puVar9 + 10) = uVar8;
          puVar9[8] = uVar1;
          uVar10 = DAT_0047f2e4;
          *puVar9 = 0x10f;
          CsrSchedMessagePut(uVar10,0x111,puVar9);
        }
      }
      goto LAB_001bc92c;
    case 0x10b:
      FUN_001bbe28(local_68,0);
      puVar19 = local_68;
      break;
    case 0x10d:
      iVar5 = CsrPmemAlloc(0x34);
      *(undefined1 *)(iVar5 + 0x18) = 1;
      uVar10 = puVar19[1];
      uVar24 = puVar19[2];
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(puVar19 + 3);
      uVar8 = *(undefined4 *)(puVar19 + 6);
      *(ushort *)(iVar5 + 0x1c) = uVar10;
      *(ushort *)(iVar5 + 0x1e) = uVar24;
      uVar10 = puVar19[5];
      uVar24 = puVar19[8];
      uVar18 = *(undefined4 *)(puVar19 + 10);
      *(undefined4 *)(iVar5 + 0x26) = uVar8;
      *(ushort *)(iVar5 + 0x24) = uVar10;
      *(ushort *)(iVar5 + 0x2a) = uVar24;
      *(undefined4 *)(iVar5 + 0x2c) = uVar18;
      *(undefined1 *)(iVar5 + 0x32) = 1;
      *(undefined2 *)(iVar5 + 0x1a) = 0;
      *(undefined2 *)(iVar5 + 0x30) = 0;
      iVar15 = FUN_001bc010(iVar5);
      if ((iVar15 != 0) ||
         (((CsrPmemFree(iVar5), -1 < (int)((_DAT_0047f2e8 >> 8) << 0x1f) && (puVar19[1] != 0)) &&
          (iVar5 = FUN_001bb9a4(puVar19[2],puVar19 + 3,*(undefined4 *)(puVar19 + 10)), iVar5 != 0)))
         ) goto LAB_001bc92c;
      CsrMblkDestroy(*(undefined4 *)(puVar19 + 10));
      puVar19 = local_68;
      break;
    case 0x111:
      puVar22 = &DAT_0047f2a8;
      do {
        puVar22 = (undefined4 *)*puVar22;
        if (puVar22 == (undefined4 *)0x0) goto switchD_001bc9ca_caseD_540;
      } while (*(ushort *)(puVar22 + 2) != local_68[2]);
      if ((*(byte *)(puVar22 + 4) & 7) == 1) {
        *(byte *)(puVar22 + 4) = *(byte *)(puVar22 + 4) & 0xf8 | 2;
        *(byte *)((int)puVar22 + 0x11) = *(byte *)((int)puVar22 + 0x11) | 4;
        L2CA_DisconnectReq(*(undefined2 *)(puVar22 + 2));
        puVar19 = local_68;
      }
      break;
    case 0x113:
      break;
    case 0x115:
      local_48 = local_68[5];
      local_44 = (short)*(undefined4 *)(local_68 + 2);
      local_46 = (ushort)((uint)*(undefined4 *)(local_68 + 2) >> 0x10) |
                 (ushort)(byte)local_68[4] << 8;
      iVar5 = FUN_001bb820(&local_48);
      if ((DAT_0047f2ac != 0x1115) && (DAT_0047f2e2 == 0x1115 && iVar5 != 0)) {
        if (((*(byte *)(iVar5 + 0x10) & 7) == 1) &&
           ((-1 < (int)((uint)*(byte *)(iVar5 + 0xd) << 0x19) &&
            (*(char *)((int)puVar19 + 0xd) != '\0')))) {
          *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x10) & 0xf8 | 10;
          L2CA_DisconnectReq(*(undefined2 *)(iVar5 + 8));
          puVar19 = local_68;
        }
      }
    }
  }
  else {
    if (local_6a != -1) {
      if (local_6a == 5) {
        piVar20 = DAT_0047f2a8;
        switch(*local_68) {
        case 0x540:
        case 0x545:
        case 0x555:
        case 0x556:
          break;
        case 0x541:
          for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            if (*(short *)(piVar20 + 2) == 0) {
              uVar6 = *(uint *)(local_68 + 0xc);
              if (uVar6 == 0) {
                uVar10 = local_68[2];
                *(ushort *)(piVar20 + 2) = uVar10;
                if ((*(byte *)(piVar20 + 4) & 0x20) == 0) {
                  *(byte *)((int)piVar20 + 0x11) = *(byte *)((int)piVar20 + 0x11) & 0xe7;
                  uVar8 = CsrSchedTimerSet(30000000,0x1bbcf5,uVar10,*(byte *)(piVar20 + 4) & 0x20);
                  piVar20[6] = uVar8;
                  puVar19 = local_68;
                }
                else {
                  *(byte *)((int)piVar20 + 0x11) = *(byte *)((int)piVar20 + 0x11) | 0x18;
                  FUN_001bbcf4(uVar10,0);
                  puVar19 = local_68;
                }
              }
              else {
                uVar25 = uVar6;
                if (uVar6 != 1) {
                  uVar25 = uVar6 - 0x817;
                }
                if (uVar25 != 0 && (uVar6 != 1 && uVar6 != 0x818)) {
                  if (-1 < (int)((uint)*(byte *)(piVar20 + 4) << 0x1a)) goto LAB_001bcbe6;
                  if (uVar6 != 4) {
                    if (uVar6 < 5) {
                      if (uVar6 != 2) {
                        if (uVar6 == 3) {
LAB_001bd6f6:
                          FUN_001bba4c(3,piVar20);
                        }
                        else {
LAB_001bcc8e:
                          FUN_001bba4c(0xddde,piVar20);
                        }
                        goto LAB_001bcbe6;
                      }
                    }
                    else if (uVar6 != 7) {
                      if (uVar6 == 0x802) goto LAB_001bd6f6;
                      if (uVar6 != 6) goto LAB_001bcc8e;
                    }
                  }
                  FUN_001bba4c(uVar6,piVar20);
LAB_001bcbe6:
                  FUN_001bb874(piVar20);
                  puVar19 = local_68;
                }
              }
              break;
            }
          }
          break;
        case 0x542:
          uVar10 = local_68[2];
          if (DAT_0047f2a8 == (int *)0x0) {
LAB_001bccbc:
            if (((int)((uint)DAT_0047f2e9 << 0x18) < 0) && (DAT_0047f2ac != 0x1115)) {
              if (DAT_0047f2a8 == (int *)0x0) {
LAB_001bcd02:
                iVar5 = FUN_001bb960();
                uVar6 = _DAT_0047f2e8;
                *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x10) & 0xf8;
                *(uint *)(iVar5 + 0xc) = uVar6;
                uVar8 = *(undefined4 *)(puVar19 + 6);
                uVar24 = puVar19[8];
                uVar10 = puVar19[9];
                *(short *)(iVar5 + 0x16) = (short)uVar8;
                *(ushort *)(iVar5 + 0x12) = uVar10;
                *(ushort *)(iVar5 + 0x14) =
                     (ushort)((uint)uVar8 >> 0x10) | (ushort)(byte)uVar24 << 8;
                goto LAB_001bcd2a;
              }
              if ((*(byte *)(DAT_0047f2a8 + 4) & 7) != 0) {
                piVar20 = DAT_0047f2a8;
                do {
                  piVar20 = (int *)*piVar20;
                  if (piVar20 == (int *)0x0) {
                    if ((-1 < (int)((uint)DAT_0047f2e9 << 0x19)) &&
                       (-1 < (int)((uint)*(byte *)((int)DAT_0047f2a8 + 0xd) << 0x19)))
                    goto LAB_001bcd02;
                    break;
                  }
                } while ((*(byte *)(piVar20 + 4) & 7) != 0);
              }
            }
            L2CA_AutoConnectRsp((char)local_68[4],uVar10,4,0,0,0);
            puVar19 = local_68;
          }
          else {
            if (*(ushort *)(DAT_0047f2a8 + 2) != uVar10) {
              do {
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) goto LAB_001bccbc;
              } while (*(ushort *)(piVar20 + 2) != uVar10);
            }
LAB_001bcd2a:
            puVar9 = (undefined2 *)CsrPmemAlloc(0xe);
            *puVar9 = 0x8000;
            puVar9[1] = 0x21;
            puVar9[3] = 1;
            puVar9[4] = 0x69b;
            puVar9[5] = 0x19;
            puVar9[2] = 0xffff;
            puVar9[6] = 0;
            L2CA_AutoConnectRsp((char)puVar19[4],puVar19[2],0,0,7,puVar9);
            puVar19 = local_68;
          }
          break;
        case 0x543:
          uVar10 = local_68[2];
          for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            if (*(ushort *)(piVar20 + 2) == uVar10) {
              if ((*(byte *)(piVar20 + 4) & 7) == 0) {
                if ((*(ushort *)(piVar20 + 4) & 0x220) == 0x20) {
                  FUN_001bba4c(0xddab,piVar20);
                }
              }
              else {
                FUN_001bc144(0x109);
                if (-1 < (int)((uint)*(byte *)((int)piVar20 + 0x11) << 0x1e)) {
                  if (*(int *)(puVar19 + 6) == 0) {
                    FUN_001bc6ec(0x103,piVar20 + 2);
                  }
                  else {
                    FUN_001bc6ec(0x100,piVar20 + 2);
                  }
                }
              }
              *(byte *)(piVar20 + 4) = *(byte *)(piVar20 + 4) & 0xf8 | 2;
              FUN_001bb874(piVar20);
              uVar10 = puVar19[2];
              break;
            }
          }
          L2CA_DisconnectRsp((char)puVar19[5],uVar10);
          puVar19 = local_68;
          break;
        case 0x544:
          for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            if (*(ushort *)(piVar20 + 2) == local_68[2]) {
              if ((*(byte *)(piVar20 + 4) & 7) == 0) {
                if ((*(ushort *)(piVar20 + 4) & 0x220) == 0x20) {
                  uVar8 = 0xdda5;
                  if ((*(byte *)(piVar20 + 4) & 8) == 0) {
                    uVar8 = 0xddab;
                  }
                  FUN_001bba4c(uVar8,piVar20);
                }
              }
              else {
                FUN_001bc144(0x109);
                if (-1 < (int)((uint)*(byte *)((int)piVar20 + 0x11) << 0x1e)) {
                  uVar8 = 0x101;
                  if ((*(byte *)((int)piVar20 + 0x11) & 4) == 0) {
                    uVar8 = 0x102;
                  }
                  FUN_001bc6ec(uVar8,piVar20 + 2);
                }
              }
              goto LAB_001bcbe6;
            }
          }
          break;
        default:
          CsrStateEventExceptionWithInfo
                    (&DAT_00319070,0x111,*local_68,0,
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/bnep/code/csr_bt_bnep.c"
                     ,0xce3);
          puVar19 = local_68;
          break;
        case 0x54b:
          for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            if (*(ushort *)(piVar20 + 2) == local_68[2]) {
              puVar22 = (undefined4 *)piVar20[1];
              iVar5 = piVar20[*(ushort *)((int)piVar20 + 0x2e) + 7];
              *(short *)((int)piVar20 + 0x32) = *(short *)((int)piVar20 + 0x32) + -1;
              if (puVar22 != (undefined4 *)0x0) {
                iVar15 = FUN_001bbb48(puVar22[1],piVar20);
                if (iVar15 == 0) {
                  if (*(char *)(puVar22[1] + 0x18) == '\x01') {
                    CsrMblkDestroy(*(undefined4 *)(puVar22[1] + 0x2c));
                    CsrPmemFree(puVar22[1]);
                  }
                  else {
                    CsrMblkDestroy();
                  }
                  puVar22[1] = 0;
                }
                piVar20[1] = *puVar22;
                CsrPmemFree(puVar22);
              }
              if (iVar5 == 0) goto LAB_001bc92c;
              if (*(char *)(piVar20 + 0xc) == '\0') {
                uVar6 = (uint)*(ushort *)((int)piVar20 + 0x2e);
                if (*(ushort *)(piVar20 + 0xb) == uVar6) goto LAB_001bc92c;
              }
              else {
                uVar6 = (uint)*(ushort *)((int)piVar20 + 0x2e);
              }
              *(undefined1 *)(piVar20 + 0xc) = 0;
              piVar20[uVar6 + 7] = 0;
              *(ushort *)((int)piVar20 + 0x2e) = (short)uVar6 + 1U & 3;
              iVar15 = FUN_001bc010(iVar5);
              if (iVar15 != 0) goto LAB_001bc92c;
              local_60 = *(uint *)(iVar5 + 0x2c);
              if (*(short *)(iVar5 + 0x30) != 0) {
                CsrMblkDiscardHead(&local_60);
              }
              if (*(short *)(iVar5 + 0x1e) == -0x7f00) {
                uVar6 = CsrMblkReadHead(&local_60,local_30,4);
                if (uVar6 < 4) {
                  CsrMblkDestroy(*(undefined4 *)(iVar5 + 0x2c));
                  CsrPmemFree(iVar5);
                  puVar19 = local_68;
                  break;
                }
                *(ushort *)(iVar5 + 0x1e) = CONCAT11(local_2e,local_2d);
              }
              if ((((int)((_DAT_0047f2e8 >> 8) << 0x1f) < 0) || (*(short *)(iVar5 + 0x1c) == 0)) ||
                 (iVar15 = FUN_001bb9a4(*(undefined2 *)(iVar5 + 0x1e),iVar5 + 0x20,local_60),
                 iVar15 == 0)) {
                if ((*(char *)(iVar5 + 0x32) == '\0') && (-1 < (int)((_DAT_0047f2e8 >> 8) << 0x1d)))
                {
                  puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
                  uVar2 = *(undefined2 *)(iVar5 + 0x1c);
                  uVar1 = *(undefined2 *)(iVar5 + 0x1e);
                  *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(iVar5 + 0x20);
                  uVar8 = *(undefined4 *)(iVar5 + 0x26);
                  uVar3 = *(undefined2 *)(iVar5 + 0x24);
                  puVar9[2] = uVar1;
                  uVar1 = *(undefined2 *)(iVar5 + 0x2a);
                  puVar9[1] = uVar2;
                  *(undefined4 *)(puVar9 + 6) = uVar8;
                  puVar9[8] = uVar1;
                  puVar9[5] = uVar3;
                  uVar10 = DAT_0047f2e4;
                  *puVar9 = 0x10f;
                  *(uint *)(puVar9 + 10) = local_60;
                  CsrSchedMessagePut(uVar10,0x111,puVar9);
                }
                else {
                  CsrMblkDestroy(local_60);
                  if (*(uint *)(iVar5 + 0x2c) == local_60) {
                    *(undefined4 *)(iVar5 + 0x2c) = 0;
                  }
                }
              }
              else {
                CsrMblkDestroy(*(undefined4 *)(iVar5 + 0x2c));
              }
              CsrPmemFree(iVar5);
              goto LAB_001bc92c;
            }
          }
          break;
        case 0x54c:
          if (*(int *)(local_68 + 8) == 0) {
            local_60 = *(uint *)(local_68 + 6);
            for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
              if (*(ushort *)(piVar20 + 2) == local_68[2]) {
                uVar6 = CsrMblkGetLength(local_60);
                pbVar7 = (byte *)CsrBtMblkConsumeToMemory(&local_60);
                uVar24 = local_4c._2_2_;
                uVar10 = local_54._2_2_;
                bVar30 = pbVar7 == (byte *)0x0;
                local_58 = 0;
                iVar5 = extraout_r3;
                if (bVar30 || uVar6 < 2) {
                  iVar5 = 1;
                }
                local_54 = (uint)local_54._2_2_ << 0x10;
                if (!bVar30 && 1 < uVar6) {
                  iVar5 = 0;
                }
                local_50 = 0;
                local_4c = (uint)local_4c._2_2_ << 0x10;
                if (bVar30 || uVar6 < 2) {
                  uVar25 = 0;
                  bVar27 = 0;
                  bVar30 = false;
                  goto LAB_001bd236;
                }
                bVar27 = *pbVar7 & 0x80;
                switch(*pbVar7 & 0x7f) {
                case 0:
                  if (0xe < uVar6) {
                    iVar15 = 0xd;
                    bnep_get_addr(&local_50,pbVar7 + 1);
                    bnep_get_addr(&local_58,pbVar7 + 7);
LAB_001bd286:
                    uVar25 = iVar15 + 2;
                    bVar30 = true;
                    sVar17 = CONCAT11(pbVar7[iVar15],pbVar7[iVar15 + 1]);
                    goto LAB_001bd23c;
                  }
                  break;
                case 1:
                  iVar5 = FUN_001bc224(pbVar7 + 1,uVar6 - 1 & 0xffff,piVar20);
                  if (iVar5 == 0) {
                    uVar25 = 0;
                    bVar30 = false;
                  }
                  else {
                    bVar30 = true;
                    uVar25 = iVar5 + 1U & 0xffff;
                  }
                  goto LAB_001bd236;
                case 2:
                  if (uVar6 != 2) {
                    iVar15 = 1;
                    local_50 = (int)bnep_local_addr;
                    local_58 = *(undefined4 *)((int)piVar20 + 0x12);
                    local_4c = CONCAT22(uVar24,bnep_local_addr._4_2_);
                    local_54 = CONCAT22(uVar10,*(undefined2 *)((int)piVar20 + 0x16));
                    goto LAB_001bd286;
                  }
                  break;
                case 3:
                  if (8 < uVar6) {
                    iVar15 = 7;
                    local_50 = (int)bnep_local_addr;
                    local_4c = CONCAT22(uVar24,bnep_local_addr._4_2_);
                    bnep_get_addr(&local_58,pbVar7 + 1);
                    goto LAB_001bd286;
                  }
                  break;
                case 4:
                  if (8 < uVar6) {
                    iVar15 = 7;
                    bnep_get_addr(&local_50,pbVar7 + 1);
                    local_58 = *(undefined4 *)((int)piVar20 + 0x12);
                    local_54 = CONCAT22(local_54._2_2_,*(undefined2 *)((int)piVar20 + 0x16));
                    goto LAB_001bd286;
                  }
                }
                uVar25 = 0;
                bVar30 = false;
                goto LAB_001bd236;
              }
            }
            uVar6 = CsrMblkGetLength(local_60);
            pbVar7 = (byte *)CsrBtMblkConsumeToMemory(&local_60);
            local_58 = 0;
            piVar20 = (int *)0x0;
            local_54 = (uint)local_54._2_2_ << 0x10;
            uVar25 = 0;
            bVar27 = 0;
            local_50 = 0;
            bVar30 = false;
            local_4c = (uint)local_4c._2_2_ << 0x10;
LAB_001bd236:
            iVar5 = 1;
            sVar17 = 0;
LAB_001bd23c:
            uVar6 = uVar6 - uVar25;
            pbVar23 = pbVar7 + uVar25;
            local_7c = 0;
            while (uVar6 = uVar6 & 0xffff, bVar30 && bVar27 != 0) {
              if ((uVar6 < 2) || (uVar14 = (uint)pbVar23[1], uVar6 <= uVar14 + 1))
              goto LAB_001bd25a;
              bVar27 = *pbVar23 & 0x80;
              if ((*pbVar23 & 0x7f) == 0) {
                FUN_001bc224(pbVar23 + 2,uVar14,piVar20);
                uVar14 = (uint)pbVar23[1];
              }
              else if (local_7c == 0) {
                local_7c = uVar25;
              }
              iVar15 = uVar14 + 2;
              uVar6 = uVar6 - iVar15;
              uVar25 = uVar25 + iVar15 & 0xffff;
              pbVar23 = pbVar23 + iVar15;
            }
            if (((bVar30) && (iVar5 == 0)) && ((*(byte *)((int)piVar20 + 0x10) & 7) == 1)) {
              if (sVar17 == -0x7f00) {
                if (uVar6 < 4) goto LAB_001bd25a;
                uVar14 = uVar6 - 4 & 0xffff;
                uVar26 = uVar25 + 4 & 0xffff;
                uVar16 = (uint)DAT_0047f2e9;
                sVar17 = CONCAT11(pbVar23[2],pbVar23[3]);
                bVar30 = true;
                if (-1 < (int)(uVar16 << 0x1e)) goto LAB_001bd834;
              }
              else {
                uVar16 = (uint)DAT_0047f2e9;
                uVar14 = uVar6;
                uVar26 = uVar25;
                if (-1 < (int)(uVar16 << 0x1e)) {
                  bVar30 = false;
LAB_001bd834:
                  if (local_7c == 0) {
                    uVar16 = 0;
                    uVar14 = uVar6;
                    uVar26 = uVar25;
                  }
                  else {
                    uVar16 = uVar25 - local_7c & 0xffff;
                    uVar14 = uVar6 + uVar16 & 0xffff;
                    uVar26 = local_7c;
                  }
                  if (local_50 << 0x17 < 0) {
                    if ((DAT_0047f2ac != 0x1115) &&
                       ((DAT_0047f2a8 == (int *)0x0 || (*DAT_0047f2a8 != 0)))) {
                      iVar5 = CsrPmemAlloc(0x34);
                      *(undefined1 *)(iVar5 + 0x18) = 1;
                      uVar1 = *(undefined2 *)((int)piVar20 + 8);
                      if (bVar30) {
                        sVar11 = -0x7f00;
                      }
                      else {
                        sVar11 = sVar17;
                      }
                      *(undefined2 *)(iVar5 + 0x1a) = 0;
                      *(undefined2 *)(iVar5 + 0x1c) = uVar1;
                      *(short *)(iVar5 + 0x1e) = sVar11;
                      *(int *)(iVar5 + 0x20) = local_50;
                      *(short *)(iVar5 + 0x24) = (short)local_4c;
                      *(undefined4 *)(iVar5 + 0x26) = local_58;
                      *(undefined2 *)(iVar5 + 0x2a) = (undefined2)local_54;
                      uVar8 = CsrBtBnepMblkCreateDup(pbVar7 + uVar26,uVar14);
                      *(undefined4 *)(iVar5 + 0x2c) = uVar8;
                      *(undefined1 *)(iVar5 + 0x32) = 0;
                      *(short *)(iVar5 + 0x30) = (short)uVar16;
                      iVar15 = FUN_001bc010(iVar5);
                      if (iVar15 != 0) goto LAB_001bd25a;
                      CsrMblkDestroy(*(undefined4 *)(iVar5 + 0x2c));
                      CsrPmemFree(iVar5);
                      if (-1 < local_50 << 0x17) goto LAB_001bd850;
                    }
                  }
                  else {
LAB_001bd850:
                    if (((DAT_0047f2ac != 0x1115) &&
                        (iVar5 = FUN_001bb820(&local_50), piVar20 != (int *)iVar5)) && (iVar5 != 0))
                    {
                      local_46 = *(ushort *)(iVar5 + 8);
                      if (bVar30) {
                        sVar17 = -0x7f00;
                      }
                      local_42 = local_50;
                      local_3e = (undefined2)local_4c;
                      local_3c = local_58;
                      local_38 = (undefined2)local_54;
                      local_44 = sVar17;
                      local_34 = CsrBtBnepMblkCreateDup(pbVar7 + uVar26,uVar14);
                      FUN_001bbe28(&local_48,uVar16 != 0);
                      CsrPmemFree(pbVar7);
                      goto LAB_001bc92c;
                    }
                  }
                  if (local_7c != 0) {
                    uVar14 = uVar14 - uVar16 & 0xffff;
                    uVar26 = uVar26 + uVar16 & 0xffff;
                  }
                  if (bVar30) {
                    uVar14 = uVar14 - 4 & 0xffff;
                    uVar26 = uVar26 + 4 & 0xffff;
                  }
                  uVar16 = _DAT_0047f2e8 >> 8 & 0xff;
                  if (-1 < (int)((_DAT_0047f2e8 >> 8) << 0x1f)) {
                    uVar8 = CsrBtBnepMblkCreateDup(pbVar7 + uVar26,uVar14);
                    iVar5 = FUN_001bb9a4(sVar17,&local_50,uVar8);
                    if (iVar5 != 0) goto LAB_001bd25a;
                    uVar16 = _DAT_0047f2e8 >> 8 & 0xff;
                  }
                }
              }
              if (-1 < (int)(uVar16 << 0x1d)) {
                puVar9 = (undefined2 *)CsrPmemAlloc(0x18);
                puVar9[1] = *(undefined2 *)((int)piVar20 + 8);
                *puVar9 = 0x10f;
                puVar9[5] = (undefined2)local_4c;
                puVar9[2] = sVar17;
                *(int *)(puVar9 + 3) = local_50;
                *(undefined4 *)(puVar9 + 6) = local_58;
                puVar9[8] = (short)local_54;
                uVar8 = CsrBtBnepMblkCreateDup(pbVar7 + uVar26,uVar14);
                *(undefined4 *)(puVar9 + 10) = uVar8;
                CsrSchedMessagePut(DAT_0047f2e4,0x111,puVar9);
                CsrPmemFree(pbVar7);
                goto LAB_001bc92c;
              }
            }
LAB_001bd25a:
            CsrPmemFree(pbVar7);
            goto LAB_001bc92c;
          }
        }
        goto switchD_001bc9ca_caseD_540;
      }
      CsrStateEventExceptionWithInfo
                (&DAT_00319070,local_6a,0,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/bnep/code/csr_bt_bnep.c"
                 ,0xdc9);
    }
LAB_001bc92c:
    puVar19 = local_68;
  }
switchD_001bc9ca_caseD_540:
  CsrPmemFree(puVar19);
LAB_001bc934:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
