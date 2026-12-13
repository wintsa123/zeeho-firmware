// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrSchedTimerSet 的调用。
// rea decompile_all
// name: CsrBtBnepHandler
// address: 0x4165e8
// body: available
// range: 0x4165e8-0x417ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtBnepHandler(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined2 uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  byte bVar11;
  undefined2 uVar12;
  char cVar13;
  short sVar14;
  ushort uVar15;
  short sVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined2 *puVar20;
  short *psVar21;
  byte *pbVar22;
  undefined8 uVar23;
  long lVar24;
  undefined2 *puVar25;
  undefined2 uVar26;
  ushort uVar27;
  undefined8 uVar28;
  undefined8 *puVar29;
  long *plVar30;
  ushort uVar31;
  ushort uVar32;
  uint uVar33;
  byte *pbVar34;
  ulong uVar35;
  byte bVar36;
  short sVar37;
  ushort uVar38;
  short local_42;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 local_3c;
  ushort local_38;
  ushort uStack_36;
  undefined2 local_34;
  undefined2 *local_30;
  undefined8 local_28;
  ushort local_20;
  ushort uStack_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  ushort uStack_1a;
  ushort uStack_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined8 local_8;
  
  local_30 = (undefined2 *)0x0;
  local_42 = 0;
  cVar13 = CsrSchedMessageGet(&local_42);
  puVar25 = local_30;
  if (cVar13 == '\0') {
    return;
  }
  if (local_42 != 0x111) {
    if (local_42 != -1) {
      if (local_42 == 5) {
        uVar26 = *local_30;
        plVar30 = DAT_00726420;
        switch(uVar26) {
        case 0x540:
        case 0x545:
        case 0x555:
        case 0x556:
          break;
        case 0x541:
          for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
            if (*(short *)(plVar30 + 2) == 0) {
              uVar19 = *(uint *)(local_30 + 0xc);
              if (uVar19 == 0) {
                uVar26 = local_30[2];
                *(undefined2 *)(plVar30 + 2) = uVar26;
                if ((*(byte *)(plVar30 + 3) >> 5 & 1) == 0) {
                  *(byte *)((long)plVar30 + 0x19) = *(byte *)((long)plVar30 + 0x19) & 0xe7;
                  uVar18 = CsrSchedTimerSet(30000000,FUN_00415778,uVar26,0);
                  *(undefined4 *)(plVar30 + 4) = uVar18;
                  puVar25 = local_30;
                }
                else {
                  *(byte *)((long)plVar30 + 0x19) = *(byte *)((long)plVar30 + 0x19) | 0x18;
                  FUN_00415778(uVar26,0);
                  puVar25 = local_30;
                }
              }
              else if (1 < uVar19 - 0x817 && uVar19 != 1) {
                if ((*(byte *)(plVar30 + 3) >> 5 & 1) == 0) goto LAB_00416bb0;
                if (uVar19 != 4) {
                  if (uVar19 < 5) {
                    if (uVar19 != 2) {
                      if (uVar19 == 3) {
LAB_004176f0:
                        FUN_00415408(3,plVar30);
                      }
                      else {
LAB_00416ba4:
                        FUN_00415408(0xddde,plVar30);
                      }
                      goto LAB_00416bb0;
                    }
                  }
                  else if (uVar19 != 7) {
                    if (uVar19 == 0x802) goto LAB_004176f0;
                    if (uVar19 != 6) goto LAB_00416ba4;
                  }
                }
                FUN_00415408(uVar19,plVar30);
LAB_00416bb0:
                FUN_004151a4(plVar30);
                puVar25 = local_30;
              }
              break;
            }
          }
          break;
        case 0x542:
          sVar14 = local_30[2];
          if (DAT_00726420 == (long *)0x0) {
LAB_00416a44:
            if (((char)DAT_00726469 < '\0') && (DAT_00726428 != 0x1115)) {
              if (DAT_00726420 == (long *)0x0) {
LAB_00416a98:
                lVar24 = FUN_004152e8();
                *(uint *)(lVar24 + 0x14) = _DAT_00726468;
                *(byte *)(lVar24 + 0x18) = *(byte *)(lVar24 + 0x18) & 0xf8;
                uVar18 = *(undefined4 *)(puVar25 + 6);
                bVar36 = *(byte *)(puVar25 + 8);
                uVar26 = puVar25[9];
                *(short *)(lVar24 + 0x1e) = (short)uVar18;
                *(undefined2 *)(lVar24 + 0x1a) = uVar26;
                *(ushort *)(lVar24 + 0x1c) = (ushort)((uint)uVar18 >> 0x10) | (ushort)bVar36 << 8;
                goto LAB_00416ad4;
              }
              if ((*(byte *)(DAT_00726420 + 3) & 7) != 0) {
                plVar30 = DAT_00726420;
                do {
                  plVar30 = (long *)*plVar30;
                  if (plVar30 == (long *)0x0) {
                    if (((DAT_00726469 >> 6 & 1) == 0) &&
                       ((*(byte *)((long)DAT_00726420 + 0x15) >> 6 & 1) == 0)) goto LAB_00416a98;
                    break;
                  }
                } while ((*(byte *)(plVar30 + 3) & 7) != 0);
              }
            }
            L2CA_AutoConnectRsp(*(undefined1 *)(local_30 + 4),sVar14,4,0,0,0);
            puVar25 = local_30;
          }
          else {
            if ((short)DAT_00726420[2] != sVar14) {
              do {
                plVar30 = (long *)*plVar30;
                if (plVar30 == (long *)0x0) goto LAB_00416a44;
              } while ((short)plVar30[2] != sVar14);
            }
LAB_00416ad4:
            puVar20 = (undefined2 *)CsrPmemAlloc(0xe);
            puVar20[6] = 0;
            puVar20[2] = 0xffff;
            puVar20[3] = 1;
            *puVar20 = 0x8000;
            puVar20[1] = 0x21;
            puVar20[4] = 0x69b;
            puVar20[5] = 0x19;
            L2CA_AutoConnectRsp(*(undefined1 *)(puVar25 + 4),puVar25[2],0,0,7,puVar20);
            puVar25 = local_30;
          }
          break;
        case 0x543:
          sVar14 = local_30[2];
          for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
            if (*(short *)(plVar30 + 2) == sVar14) {
              if ((*(byte *)(plVar30 + 3) & 7) == 0) {
                if ((*(ushort *)(plVar30 + 3) & 0x220) == 0x20) {
                  FUN_00415408(0xddab,plVar30);
                }
              }
              else {
                FUN_00415d00(0x109);
                if ((*(byte *)((long)plVar30 + 0x19) >> 1 & 1) == 0) {
                  if (*(int *)(puVar25 + 6) == 0) {
                    FUN_0041640c(0x103,plVar30 + 2);
                  }
                  else {
                    FUN_0041640c(0x100,plVar30 + 2);
                  }
                }
              }
              *(byte *)(plVar30 + 3) = *(byte *)(plVar30 + 3) & 0xf8 | 2;
              FUN_004151a4(plVar30);
              sVar14 = puVar25[2];
              break;
            }
          }
          L2CA_DisconnectRsp(*(undefined1 *)(puVar25 + 5),sVar14);
          puVar25 = local_30;
          break;
        case 0x544:
          for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
            if (*(short *)(plVar30 + 2) == local_30[2]) {
              if ((*(byte *)(plVar30 + 3) & 7) == 0) {
                if ((*(ushort *)(plVar30 + 3) & 0x220) == 0x20) {
                  uVar18 = 0xdda5;
                  if ((*(byte *)(plVar30 + 3) & 8) == 0) {
                    uVar18 = 0xddab;
                  }
                  FUN_00415408(uVar18,plVar30);
                }
              }
              else {
                FUN_00415d00(0x109);
                if ((*(byte *)((long)plVar30 + 0x19) >> 1 & 1) == 0) {
                  uVar18 = 0x101;
                  if ((*(byte *)((long)plVar30 + 0x19) & 4) == 0) {
                    uVar18 = 0x102;
                  }
                  FUN_0041640c(uVar18,plVar30 + 2);
                }
              }
              goto LAB_00416bb0;
            }
          }
          break;
        default:
          uVar28 = 0xce3;
          goto LAB_004166b0;
        case 0x54b:
          for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
            if (*(short *)(plVar30 + 2) == local_30[2]) {
              puVar29 = (undefined8 *)plVar30[1];
              lVar24 = plVar30[(ulong)*(ushort *)((long)plVar30 + 0x4a) + 5];
              *(short *)((long)plVar30 + 0x4e) = *(short *)((long)plVar30 + 0x4e) + -1;
              if (puVar29 != (undefined8 *)0x0) {
                cVar13 = FUN_0041551c(puVar29[1],plVar30);
                if (cVar13 == '\0') {
                  if (*(char *)(puVar29[1] + 0x30) == '\x01') {
                    CsrMblkDestroy(*(undefined8 *)(puVar29[1] + 0x48));
                    CsrPmemFree(puVar29[1]);
                  }
                  else {
                    CsrMblkDestroy();
                  }
                  puVar29[1] = 0;
                }
                plVar30[1] = *puVar29;
                CsrPmemFree(puVar29);
              }
              if (lVar24 == 0) goto LAB_00416664;
              if (*(char *)((long)plVar30 + 0x4c) == '\0') {
                uVar15 = *(ushort *)((long)plVar30 + 0x4a);
                if (*(ushort *)(plVar30 + 9) == uVar15) goto LAB_00416664;
              }
              else {
                uVar15 = *(ushort *)((long)plVar30 + 0x4a);
              }
              *(undefined1 *)((long)plVar30 + 0x4c) = 0;
              plVar30[(long)(int)(uint)uVar15 + 5] = 0;
              *(ushort *)((long)plVar30 + 0x4a) = uVar15 + 1 & 3;
              cVar13 = FUN_00415b70(lVar24);
              if (cVar13 != '\0') goto LAB_00416664;
              uVar28 = *(undefined8 *)(lVar24 + 0x48);
              local_20 = (ushort)uVar28;
              uStack_1e = (ushort)((ulong)uVar28 >> 0x10);
              uStack_1c = (undefined1)((ulong)uVar28 >> 0x20);
              uStack_1b = (undefined1)((ulong)uVar28 >> 0x28);
              uStack_1a = (ushort)((ulong)uVar28 >> 0x30);
              if (*(short *)(lVar24 + 0x50) != 0) {
                CsrMblkDiscardHead(&local_20);
              }
              if (*(short *)(lVar24 + 0x36) == -0x7f00) {
                uVar15 = CsrMblkReadHead(&local_20,&local_28,4);
                if (uVar15 < 4) {
                  CsrMblkDestroy(*(undefined8 *)(lVar24 + 0x48));
                  CsrPmemFree(lVar24);
                  puVar25 = local_30;
                  break;
                }
                *(ushort *)(lVar24 + 0x36) = CONCAT11(local_28._2_1_,local_28._3_1_);
              }
              if ((((_DAT_00726468 & 0x100) == 0) && (*(short *)(lVar24 + 0x34) != 0)) &&
                 (cVar13 = FUN_00415324(*(undefined2 *)(lVar24 + 0x36),lVar24 + 0x38,
                                        CONCAT26(uStack_1a,
                                                 CONCAT15(uStack_1b,
                                                          CONCAT14(uStack_1c,
                                                                   CONCAT22(uStack_1e,local_20))))),
                 cVar13 != '\0')) {
                CsrMblkDestroy(*(undefined8 *)(lVar24 + 0x48));
              }
              else if ((*(char *)(lVar24 + 0x52) == '\0') && ((DAT_00726469 >> 2 & 1) == 0)) {
                puVar25 = (undefined2 *)CsrPmemAlloc(0x20);
                uVar3 = *(undefined4 *)(lVar24 + 0x3e);
                uVar26 = *(undefined2 *)(lVar24 + 0x34);
                uVar6 = *(undefined2 *)(lVar24 + 0x36);
                uVar4 = *(undefined4 *)(lVar24 + 0x3a);
                uVar18 = *(undefined4 *)(lVar24 + 0x40);
                *(undefined4 *)(puVar25 + 3) = *(undefined4 *)(lVar24 + 0x38);
                *(undefined4 *)(puVar25 + 6) = uVar3;
                uVar12 = DAT_00726464;
                *(ulong *)(puVar25 + 0xc) =
                     CONCAT26(uStack_1a,
                              CONCAT15(uStack_1b,CONCAT14(uStack_1c,CONCAT22(uStack_1e,local_20))));
                puVar25[1] = uVar26;
                *puVar25 = 0x10f;
                puVar25[2] = uVar6;
                *(undefined4 *)(puVar25 + 4) = uVar4;
                *(undefined4 *)(puVar25 + 7) = uVar18;
                CsrSchedMessagePut(uVar12,0x111);
              }
              else {
                CsrMblkDestroy(CONCAT26(uStack_1a,
                                        CONCAT15(uStack_1b,
                                                 CONCAT14(uStack_1c,CONCAT22(uStack_1e,local_20)))))
                ;
                if (*(long *)(lVar24 + 0x48) ==
                    CONCAT26(uStack_1a,
                             CONCAT15(uStack_1b,CONCAT14(uStack_1c,CONCAT22(uStack_1e,local_20)))))
                {
                  *(undefined8 *)(lVar24 + 0x48) = 0;
                }
              }
              CsrPmemFree(lVar24);
              goto LAB_00416664;
            }
          }
          break;
        case 0x54c:
          if (*(int *)(local_30 + 0xc) != 0) break;
          local_28 = *(long *)(local_30 + 8);
          for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
            if (*(short *)(plVar30 + 2) == local_30[2]) {
              uVar17 = CsrMblkGetLength(local_28);
              uVar33 = uVar17 & 0xffff;
              uVar19 = uVar17 & 0xffff;
              pbVar22 = (byte *)CsrBtMblkConsumeToMemory(&local_28);
              local_40 = 0;
              uStack_3e = 0;
              local_3c = 0;
              local_38 = 0;
              uStack_36 = 0;
              local_34 = 0;
              if (pbVar22 == (byte *)0x0 || (uVar17 & 0xffff) < 2) {
                uVar35 = 0;
                uVar15 = 0;
                bVar36 = 0;
                bVar8 = false;
                uVar19 = uVar33;
                goto LAB_004168fc;
              }
              bVar36 = *pbVar22 & 0x80;
              switch(*pbVar22 & 0x7f) {
              case 0:
                if (0xe < uVar19) {
                  uVar31 = 0xd;
                  bnep_get_addr(&local_38,pbVar22 + 1);
                  bnep_get_addr(&local_40,pbVar22 + 7);
LAB_00417408:
                  uVar15 = uVar31 + 2;
                  bVar8 = true;
                  uVar35 = (ulong)uVar15;
                  sVar14 = CONCAT11(pbVar22[uVar31],pbVar22[(ulong)uVar31 + 1]);
                  bVar7 = false;
                  goto LAB_00416904;
                }
                break;
              case 1:
                sVar14 = FUN_00415de8(pbVar22 + 1,uVar19 - 1,plVar30);
                if (sVar14 == 0) {
                  uVar35 = 0;
                  bVar8 = false;
                  uVar15 = 0;
                  uVar19 = uVar33;
                }
                else {
                  uVar15 = sVar14 + 1;
                  bVar8 = true;
                  uVar35 = (ulong)uVar15;
                  uVar19 = uVar33;
                }
                goto LAB_004168fc;
              case 2:
                if (uVar19 != 2) {
                  local_40 = (undefined2)*(undefined4 *)((long)plVar30 + 0x1a);
                  uVar31 = 1;
                  uStack_3e = (undefined2)*(undefined4 *)((long)plVar30 + 0x1c);
                  local_3c = (undefined2)((uint)*(undefined4 *)((long)plVar30 + 0x1c) >> 0x10);
                  local_38 = bnep_local_addr;
                  uStack_36 = DAT_00736452;
                  local_34 = DAT_00736454;
                  goto LAB_00417408;
                }
                break;
              case 3:
                if (8 < uVar19) {
                  uVar31 = 7;
                  local_38 = bnep_local_addr;
                  uStack_36 = DAT_00736452;
                  local_34 = DAT_00736454;
                  bnep_get_addr(&local_40,pbVar22 + 1);
                  goto LAB_00417408;
                }
                break;
              case 4:
                if (8 < uVar19) {
                  uVar31 = 7;
                  bnep_get_addr(&local_38,pbVar22 + 1);
                  local_40 = (undefined2)*(undefined4 *)((long)plVar30 + 0x1a);
                  uStack_3e = (undefined2)*(undefined4 *)((long)plVar30 + 0x1c);
                  local_3c = (undefined2)((uint)*(undefined4 *)((long)plVar30 + 0x1c) >> 0x10);
                  goto LAB_00417408;
                }
              }
              uVar35 = 0;
              uVar15 = 0;
              bVar8 = false;
              uVar19 = uVar33;
              goto LAB_004168fc;
            }
          }
          plVar30 = (long *)0x0;
          uVar15 = 0;
          bVar36 = 0;
          bVar8 = false;
          uVar19 = CsrMblkGetLength(local_28);
          uVar35 = 0;
          pbVar22 = (byte *)CsrBtMblkConsumeToMemory(&local_28);
          local_40 = 0;
          uStack_3e = 0;
          local_3c = 0;
          local_38 = 0;
          uStack_36 = 0;
          local_34 = 0;
          uVar19 = uVar19 & 0xffff;
LAB_004168fc:
          bVar7 = true;
          sVar14 = 0;
LAB_00416904:
          uVar31 = (short)uVar19 - uVar15;
          pbVar34 = pbVar22 + uVar35;
          uVar27 = 0;
          while ((bVar8 && (bVar36 != 0))) {
            if ((uVar31 < 2) || (uVar31 <= (ushort)(pbVar34[1] + 1))) goto LAB_00416924;
            bVar36 = *pbVar34 & 0x80;
            if ((*pbVar34 & 0x7f) == 0) {
              FUN_00415de8(pbVar34 + 2,pbVar34[1],plVar30);
            }
            else if (uVar27 == 0) {
              uVar27 = uVar15;
            }
            uVar32 = pbVar34[1] + 2;
            uVar31 = uVar31 - uVar32;
            uVar15 = uVar32 + uVar15;
            pbVar34 = pbVar34 + uVar32;
          }
          if (((bVar8) && (!bVar7)) && ((*(byte *)((long)plVar30 + 0x18) & 7) == 1)) {
            if (sVar14 == -0x7f00) {
              if (uVar31 < 4) goto LAB_00416924;
              uVar32 = uVar31 - 4;
              uVar38 = uVar15 + 4;
              sVar14 = CONCAT11(pbVar34[2],pbVar34[3]);
              uVar19 = (uint)DAT_00726469;
              bVar8 = true;
              if ((DAT_00726469 >> 1 & 1) == 0) goto LAB_00417844;
            }
            else {
              uVar19 = (uint)DAT_00726469;
              uVar32 = uVar31;
              uVar38 = uVar15;
              if ((DAT_00726469 >> 1 & 1) == 0) {
                bVar8 = false;
LAB_00417844:
                sVar37 = 0;
                uVar38 = uVar15;
                if (uVar27 != 0) {
                  sVar37 = uVar15 - uVar27;
                  uVar31 = sVar37 + uVar31;
                  uVar38 = uVar27;
                }
                if ((local_38 >> 8 & 1) == 0) {
LAB_00417868:
                  if (((DAT_00726428 != 0x1115) &&
                      (lVar24 = FUN_0041514c(&local_38), plVar30 != (long *)lVar24)) &&
                     (lVar24 != 0)) {
                    uStack_1e = *(ushort *)(lVar24 + 0x10);
                    local_14 = local_40;
                    if (bVar8) {
                      sVar14 = -0x7f00;
                    }
                    uStack_1a = local_38;
                    uStack_18 = uStack_36;
                    uStack_16 = local_34;
                    uStack_12 = uStack_3e;
                    uStack_10 = local_3c;
                    uStack_1c = (undefined1)sVar14;
                    uStack_1b = (undefined1)((ushort)sVar14 >> 8);
                    local_8 = CsrBtBnepMblkCreateDup(pbVar22 + uVar38,uVar31);
                    FUN_004158f0(&local_20,sVar37 != 0);
                    CsrPmemFree(pbVar22);
                    goto LAB_00416664;
                  }
                }
                else if ((DAT_00726428 != 0x1115) &&
                        ((DAT_00726420 == (long *)0x0 || (*DAT_00726420 != 0)))) {
                  lVar24 = CsrPmemAlloc(0x58);
                  *(undefined2 *)(lVar24 + 0x32) = 0;
                  *(undefined1 *)(lVar24 + 0x30) = 1;
                  uVar26 = *(undefined2 *)((long)plVar30 + 0x10);
                  *(uint *)(lVar24 + 0x38) = CONCAT22(uStack_36,local_38);
                  *(uint *)(lVar24 + 0x3e) = CONCAT22(uStack_3e,local_40);
                  *(uint *)(lVar24 + 0x3a) = CONCAT22(local_34,uStack_36);
                  *(uint *)(lVar24 + 0x40) = CONCAT22(local_3c,uStack_3e);
                  sVar16 = sVar14;
                  if (bVar8) {
                    sVar16 = -0x7f00;
                  }
                  *(undefined2 *)(lVar24 + 0x34) = uVar26;
                  *(short *)(lVar24 + 0x36) = sVar16;
                  uVar28 = CsrBtBnepMblkCreateDup(pbVar22 + uVar38,uVar31);
                  *(undefined1 *)(lVar24 + 0x52) = 0;
                  *(undefined8 *)(lVar24 + 0x48) = uVar28;
                  *(short *)(lVar24 + 0x50) = sVar37;
                  cVar13 = FUN_00415b70(lVar24);
                  if (cVar13 != '\0') goto LAB_00416924;
                  CsrMblkDestroy(*(undefined8 *)(lVar24 + 0x48));
                  CsrPmemFree(lVar24);
                  if ((local_38 >> 8 & 1) == 0) goto LAB_00417868;
                }
                if (uVar27 != 0) {
                  uVar31 = uVar31 - sVar37;
                  uVar38 = sVar37 + uVar38;
                }
                uVar32 = uVar31;
                if (bVar8) {
                  uVar32 = uVar31 - 4;
                  uVar38 = uVar38 + 4;
                }
                uVar19 = _DAT_00726468 >> 8 & 0xff;
                if ((_DAT_00726468 & 0x100) == 0) {
                  uVar28 = CsrBtBnepMblkCreateDup(pbVar22 + uVar38,uVar32);
                  cVar13 = FUN_00415324(sVar14,&local_38,uVar28);
                  if (cVar13 != '\0') goto LAB_00416924;
                  uVar19 = _DAT_00726468 >> 8 & 0xff;
                }
              }
            }
            if ((uVar19 >> 2 & 1) == 0) {
              puVar25 = (undefined2 *)CsrPmemAlloc(0x20);
              uVar26 = *(undefined2 *)((long)plVar30 + 0x10);
              *(uint *)(puVar25 + 6) = CONCAT22(uStack_3e,local_40);
              *(uint *)(puVar25 + 3) = CONCAT22(uStack_36,local_38);
              *(uint *)(puVar25 + 4) = CONCAT22(local_34,uStack_36);
              puVar25[1] = uVar26;
              *puVar25 = 0x10f;
              *(uint *)(puVar25 + 7) = CONCAT22(local_3c,uStack_3e);
              puVar25[2] = sVar14;
              uVar28 = CsrBtBnepMblkCreateDup(pbVar22 + uVar38,uVar32);
              *(undefined8 *)(puVar25 + 0xc) = uVar28;
              CsrSchedMessagePut(DAT_00726464,0x111,puVar25);
              CsrPmemFree(pbVar22);
              goto LAB_00416664;
            }
          }
LAB_00416924:
          CsrPmemFree(pbVar22);
          goto LAB_00416664;
        }
        goto switchD_0041671c_caseD_540;
      }
      CsrStateEventExceptionWithInfo
                (&LAB_005e70a0,local_42,0,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/bnep/code/csr_bt_bnep.c"
                 ,0xdc9);
    }
    goto LAB_00416664;
  }
  uVar26 = *local_30;
  switch(uVar26) {
  case 0x101:
    bVar36 = *(byte *)((long)local_30 + 3);
    DAT_00726464 = local_30[3];
    _DAT_00726468 =
         CONCAT11(DAT_00726469 & 0xf8 | (bVar36 >> 5 & 1) << 2 | (bVar36 >> 6 & 1) << 1 |
                  bVar36 >> 7,DAT_00726468);
    break;
  case 0x102:
    bVar36 = *(byte *)((long)local_30 + 0xd);
    bnep_local_addr = local_30[5];
    DAT_00726464 = local_30[8];
    DAT_00736454 = (undefined2)*(undefined4 *)(local_30 + 2);
    DAT_00736452 = (ushort)((uint)*(undefined4 *)(local_30 + 2) >> 0x10) |
                   (ushort)*(byte *)(local_30 + 4) << 8;
    _DAT_00726468 =
         CONCAT11(DAT_00726469 & 0xf8 | (bVar36 >> 5 & 1) << 2 | (bVar36 >> 6 & 1) << 1 |
                  bVar36 >> 7,DAT_00726468);
    L2CA_RegisterReq(0xf,CSR_BT_BNEP_IFACEQUEUE,1,0,0);
    puVar25 = local_30;
    break;
  case 0x103:
    bVar36 = *(byte *)(local_30 + 2);
    bVar5 = *(byte *)(local_30 + 2);
    bVar10 = bVar36 & 0x20;
    bVar11 = bVar5 >> 3 & 1;
    cVar13 = (bVar5 >> 5 & 1) + (bVar5 >> 6 & 1);
    cVar9 = -((char)bVar5 >> 7);
    cVar1 = (bVar5 >> 1 & 1) + (bVar5 >> 2 & 1) + bVar11;
    bVar8 = (bVar36 & 0x20) != 0 && (DAT_00726469 & 5) != 1;
    cVar2 = bVar11 + cVar9;
    if ((bVar36 & 1) != 0) {
      cVar2 = '\x01';
    }
    if (local_30[4] == 0xb0f) {
      plVar30 = DAT_00726420;
      if (*(char *)((long)local_30 + 5) < '\0') {
        if (((cVar1 == '\0') || (cVar13 == (char)bVar5 >> 7)) || ((cVar2 == '\0' || (bVar8))))
        goto LAB_0041727c;
      }
      else {
        for (; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
          if ((*(byte *)(plVar30 + 3) & 7) == 0) goto LAB_00417508;
        }
      }
      uVar18 = *(undefined4 *)(local_30 + 2);
      uRam000000000072646a = (undefined2)((uint)uVar18 >> 0x10);
      DAT_00726468 = (undefined1)uVar18;
      _DAT_00726468 =
           CONCAT11((byte)((uint)uVar18 >> 8) & 0xf8 | (DAT_00726469 >> 2 & 1) << 2 |
                    (DAT_00726469 >> 1 & 1) << 1 | DAT_00726469 & 1,DAT_00726468);
    }
    else {
      if ((((cVar1 != '\x01') || ((char)(cVar13 + cVar9) != '\x01')) || (cVar2 == '\0')) || (bVar8))
      {
LAB_0041727c:
        FUN_004154dc(1);
        puVar25 = local_30;
        break;
      }
      if (DAT_00726420 != (long *)0x0) {
        if ((*(byte *)(DAT_00726420 + 3) & 7) != 0) {
          plVar30 = DAT_00726420;
          do {
            plVar30 = (long *)*plVar30;
            if (plVar30 == (long *)0x0) goto LAB_00417058;
          } while ((*(byte *)(plVar30 + 3) & 7) != 0);
        }
LAB_00417508:
        FUN_004154dc(4);
        puVar25 = local_30;
        break;
      }
LAB_00417058:
      if (DAT_00726428 != 0) {
        if (DAT_00726428 == 0x1115) {
          if ((char)bVar36 < '\0') goto LAB_00417080;
        }
        else {
          if (DAT_00726428 != 0x1116) {
            bVar10 = bVar36 >> 6 & 1;
          }
          if (bVar10 != 0) {
LAB_00417080:
            if (DAT_00726462 == 0x1115) {
              bVar36 = bVar36 >> 3;
            }
            else if (DAT_00726462 == 0x1116) {
              bVar36 = bVar36 >> 1;
            }
            else {
              bVar36 = bVar36 >> 2;
            }
            if ((((bVar36 & 1) != 0) && (DAT_00726428 != 0x1115)) &&
               ((*(byte *)((long)DAT_00726420 + 0x15) >> 6 & 1) == 0)) goto LAB_004170b8;
          }
        }
        FUN_004154dc(3);
        puVar25 = local_30;
        break;
      }
LAB_004170b8:
      lVar24 = FUN_004152e8();
      *(undefined4 *)(lVar24 + 0x14) = *(undefined4 *)(puVar25 + 2);
      *(byte *)(lVar24 + 0x18) = *(byte *)(lVar24 + 0x18) & 0xf8 | 0x20;
      uVar3 = *(undefined4 *)(puVar25 + 5);
      uVar18 = *(undefined4 *)(puVar25 + 4);
      *(undefined4 *)(lVar24 + 0x1a) = uVar18;
      *(undefined4 *)(lVar24 + 0x1c) = uVar3;
      uStack_1a = (ushort)uVar18;
      uStack_1c = (undefined1)((uint)uVar3 >> 8);
      uStack_1e = (ushort)uVar3 & 0xff;
      local_20 = (ushort)((uint)uVar3 >> 0x10);
      puVar25 = (undefined2 *)CsrPmemAlloc(0xe);
      puVar25[2] = 0xffff;
      *puVar25 = 0x8000;
      puVar25[1] = 0x21;
      puVar25[3] = 1;
      puVar25[4] = 0x69b;
      puVar25[5] = 0x19;
      puVar25[6] = 0;
      L2CA_AutoConnectReq(0,0xf,&local_20,0xf,0,0,0,7,puVar25);
    }
    FUN_004154dc(0);
    puVar25 = local_30;
    break;
  default:
    uVar28 = 0xd41;
LAB_004166b0:
    CsrStateEventExceptionWithInfo
              (&LAB_005e70a0,0x111,uVar26,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/bnep/code/csr_bt_bnep.c",
               uVar28);
    puVar25 = local_30;
    break;
  case 0x106:
    lVar24 = 0;
    psVar21 = &DAT_00726434;
    do {
      if (*psVar21 == 0xb0f) {
        uVar26 = local_30[1];
        uVar6 = local_30[2];
        uVar18 = *(undefined4 *)(local_30 + 4);
        *(undefined4 *)(&DAT_00726434 + lVar24 * 5) = *(undefined4 *)(local_30 + 3);
        (&DAT_00726430)[lVar24 * 5] = uVar26;
        (&DAT_00726432)[lVar24 * 5] = uVar6;
        *(undefined4 *)(&DAT_00726436 + lVar24 * 5) = uVar18;
        goto switchD_0041671c_caseD_540;
      }
      lVar24 = lVar24 + 1;
      psVar21 = psVar21 + 5;
    } while (lVar24 != 5);
    CsrGeneralExceptionWithInfo
              (&LAB_005e70a0,0x111,0x106,"BNEP_NUM_LISTENERS exceeded",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/bnep/code/csr_bt_bnep.c",
               0x5c5);
    puVar25 = local_30;
    break;
  case 0x107:
    sVar14 = local_30[1];
    psVar21 = &DAT_00726434;
    do {
      if (((psVar21[-1] == sVar14) && (*psVar21 == local_30[2])) &&
         ((psVar21[1] == local_30[3] && (psVar21[2] == local_30[4])))) {
        *psVar21 = 0xb0f;
        psVar21[-2] = 0;
      }
      psVar21 = psVar21 + 5;
    } while (psVar21 != (short *)&DAT_00726466);
    break;
  case 0x10a:
    uVar15 = local_30[2];
    uVar28 = *(undefined8 *)(local_30 + 8);
    if ((uVar15 == 0x1bac) || ((_DAT_00726468 & 0x100) != 0)) {
LAB_00416cf8:
      CsrMblkDestroy(uVar28);
    }
    else if (((uVar15 >> 8 & 1) == 0) || (uVar15 == 0xb0f)) {
      puVar20 = local_30 + 2;
      plVar30 = (long *)FUN_0041514c(puVar20);
      if (((plVar30 == (long *)0x0) &&
          ((DAT_00726420 == (long *)0x0 || (plVar30 = DAT_00726420, DAT_00726428 != 0x1115)))) ||
         ((*(byte *)(plVar30 + 3) & 7) != 1)) goto LAB_00416cf8;
      if (((*(int *)(puVar25 + 2) == *(int *)((long)plVar30 + 0x1a)) &&
          (puVar25[4] == *(short *)((long)plVar30 + 0x1e))) || (uVar15 == 0xb0f)) {
        local_28 = (ulong)local_28._1_7_ << 8;
        uVar23 = CsrMblkMallocCreateMeta(&local_20,3,&local_28,1);
        local_28 = CONCAT26(uStack_1a,
                            CONCAT15(uStack_1b,CONCAT14(uStack_1c,CONCAT22(uStack_1e,local_20))));
        CsrBtWriteUint8Val(&local_28,2);
      }
      else {
        local_28 = (ulong)local_28._1_7_ << 8;
        uVar23 = CsrMblkMallocCreateMeta(&local_20,9,&local_28,1);
        local_28 = CONCAT26(uStack_1a,
                            CONCAT15(uStack_1b,CONCAT14(uStack_1c,CONCAT22(uStack_1e,local_20))));
        CsrBtWriteUint8Val(&local_28,4);
        CsrBtWriteBnepAddr(&local_28,puVar20);
      }
      CsrBtWriteUint16Val(&local_28,puVar25[1]);
      uVar28 = CsrMblkJoinChain(uVar23,uVar28);
      cVar13 = FUN_0041551c(uVar28,plVar30);
      if (cVar13 == '\0') {
        CsrMblkDestroy(uVar28);
      }
    }
    else {
      lVar24 = CsrPmemAlloc(0x58);
      *(undefined2 *)(lVar24 + 0x32) = 0;
      *(undefined1 *)(lVar24 + 0x30) = 1;
      *(undefined2 *)(lVar24 + 0x34) = 0;
      uVar26 = puVar25[1];
      uVar18 = *(undefined4 *)(puVar25 + 3);
      *(undefined4 *)(lVar24 + 0x38) = *(undefined4 *)(puVar25 + 2);
      *(undefined2 *)(lVar24 + 0x36) = uVar26;
      *(undefined4 *)(lVar24 + 0x3a) = uVar18;
      *(undefined8 *)(lVar24 + 0x48) = uVar28;
      *(undefined1 *)(lVar24 + 0x52) = 0;
      uVar18 = CONCAT22(DAT_00736454,DAT_00736452);
      *(uint *)(lVar24 + 0x3e) = CONCAT22(DAT_00736452,bnep_local_addr);
      *(undefined2 *)(lVar24 + 0x50) = 0;
      *(undefined4 *)(lVar24 + 0x40) = uVar18;
      cVar13 = FUN_00415b70();
      if (cVar13 == '\0') {
        CsrPmemFree(lVar24);
        if ((DAT_00726469 >> 2 & 1) != 0) goto LAB_00416cf8;
        puVar20 = (undefined2 *)CsrPmemAlloc(0x20);
        uVar3 = CONCAT22(DAT_00736452,bnep_local_addr);
        uVar26 = puVar25[1];
        uVar18 = *(undefined4 *)(puVar25 + 3);
        *(undefined4 *)(puVar20 + 3) = *(undefined4 *)(puVar25 + 2);
        *(undefined4 *)(puVar20 + 6) = uVar3;
        uVar6 = DAT_00726464;
        *(uint *)(puVar20 + 7) = CONCAT22(DAT_00736454,DAT_00736452);
        puVar20[1] = 0;
        *puVar20 = 0x10f;
        puVar20[2] = uVar26;
        *(undefined4 *)(puVar20 + 4) = uVar18;
        *(undefined8 *)(puVar20 + 0xc) = uVar28;
        CsrSchedMessagePut(uVar6,0x111);
      }
    }
    goto LAB_00416664;
  case 0x10b:
    FUN_004158f0(local_30,0);
    puVar25 = local_30;
    break;
  case 0x10d:
    puVar20 = local_30 + 3;
    lVar24 = CsrPmemAlloc(0x58);
    *(undefined2 *)(lVar24 + 0x32) = 0;
    *(undefined1 *)(lVar24 + 0x30) = 1;
    uVar18 = *(undefined4 *)(puVar25 + 6);
    uVar26 = puVar25[1];
    uVar6 = puVar25[2];
    uVar3 = *(undefined4 *)(puVar25 + 4);
    *(undefined4 *)(lVar24 + 0x38) = *(undefined4 *)(puVar25 + 3);
    *(undefined4 *)(lVar24 + 0x3e) = uVar18;
    uVar18 = *(undefined4 *)(puVar25 + 7);
    *(undefined8 *)(lVar24 + 0x48) = *(undefined8 *)(puVar25 + 0xc);
    *(undefined2 *)(lVar24 + 0x34) = uVar26;
    *(undefined2 *)(lVar24 + 0x36) = uVar6;
    *(undefined4 *)(lVar24 + 0x3a) = uVar3;
    *(undefined4 *)(lVar24 + 0x40) = uVar18;
    *(undefined1 *)(lVar24 + 0x52) = 1;
    *(undefined2 *)(lVar24 + 0x50) = 0;
    cVar13 = FUN_00415b70();
    if ((cVar13 == '\0') &&
       (((CsrPmemFree(lVar24), (_DAT_00726468 & 0x100) != 0 || (puVar25[1] == 0)) ||
        (cVar13 = FUN_00415324(puVar25[2],puVar20,*(undefined8 *)(puVar25 + 0xc)), cVar13 == '\0')))
       ) {
      CsrMblkDestroy(*(undefined8 *)(puVar25 + 0xc));
      puVar25 = local_30;
      break;
    }
LAB_00416664:
    puVar25 = local_30;
    break;
  case 0x111:
    for (plVar30 = DAT_00726420; plVar30 != (long *)0x0; plVar30 = (long *)*plVar30) {
      if (*(short *)(plVar30 + 2) == local_30[2]) {
        if ((*(byte *)(plVar30 + 3) & 7) == 1) {
          *(byte *)((long)plVar30 + 0x19) = *(byte *)((long)plVar30 + 0x19) | 4;
          *(byte *)(plVar30 + 3) = *(byte *)(plVar30 + 3) & 0xf8 | 2;
          L2CA_DisconnectReq(*(undefined2 *)(plVar30 + 2));
          puVar25 = local_30;
        }
        break;
      }
    }
    break;
  case 0x113:
    break;
  case 0x115:
    uVar18 = *(undefined4 *)(local_30 + 2);
    local_20 = local_30[5];
    uStack_1c = (undefined1)uVar18;
    uStack_1b = (undefined1)((uint)uVar18 >> 8);
    uStack_1e = (ushort)((uint)uVar18 >> 0x10) | (ushort)*(byte *)(local_30 + 4) << 8;
    lVar24 = FUN_0041514c(&local_20);
    if (((DAT_00726428 != 0x1115) && (lVar24 != 0)) && (DAT_00726462 == 0x1115)) {
      if ((((*(byte *)(lVar24 + 0x18) & 7) == 1) && ((*(byte *)(lVar24 + 0x15) >> 6 & 1) == 0)) &&
         (*(char *)((long)puVar25 + 0xd) != '\0')) {
        *(byte *)(lVar24 + 0x18) = *(byte *)(lVar24 + 0x18) & 0xf8 | 10;
        L2CA_DisconnectReq(*(undefined2 *)(lVar24 + 0x10));
        puVar25 = local_30;
      }
    }
  }
switchD_0041671c_caseD_540:
  CsrPmemFree(puVar25);
  return;
}

