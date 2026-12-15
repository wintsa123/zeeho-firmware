// 功能：功能未能确认；可见对 memcpy、random 的调用。
// rea decompile_all
// name: FUN_00418d00
// address: 0x418d00
// body: available
// range: 0x418d00-0x4196af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418d00(long param_1,undefined8 param_2,undefined4 *param_3,undefined1 *param_4,
                 ulong param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  void *pvVar14;
  char *pcVar15;
  char *pcVar16;
  long lVar17;
  void **ppvVar18;
  ushort uVar19;
  long lVar20;
  byte *pbVar21;
  long lVar22;
  uint uVar23;
  ulong __n;
  ulong local_38;
  char local_29;
  void *local_28;
  long local_20;
  long local_18;
  void *local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x268) == 9) {
    if ((*(byte *)(param_1 + 0xfe8) & 1) == 0) {
      pcVar15 = "RRM: Ignoring radio measurement request: Not RRM network";
    }
    else {
      if (2 < param_5) {
        lVar22 = param_5 - 3;
        pcVar15 = param_4 + 3;
        *(undefined1 *)(param_1 + 0x1001) = *param_4;
        local_20 = 0;
        *(undefined4 *)(param_1 + 0x1002) = *param_3;
        *(undefined4 *)(param_1 + 0x1004) = *(undefined4 *)((long)param_3 + 2);
        do {
          lVar20 = local_20;
          if (lVar22 == 0) {
            if (local_20 == 0) {
              return;
            }
            FUN_004183f4(param_1,local_20);
LAB_00418e1c:
            FUN_0041711c(lVar20);
            return;
          }
          if (lVar22 == 1) {
            pcVar15 = "RRM: Truncated element";
            goto LAB_00418df0;
          }
          if (*pcVar15 != '&') {
            FUN_004161dc(2,"RRM: Expected Measurement Request element, but EID is %u");
            goto LAB_00418e18;
          }
          if ((byte)pcVar15[1] < 3) {
            pcVar15 = "RRM: Element length too short";
LAB_00418df0:
            FUN_004161dc(2,pcVar15);
LAB_00418e18:
            lVar20 = local_20;
            goto LAB_00418e1c;
          }
          if (lVar22 - 2U < (ulong)(byte)pcVar15[1]) {
            pcVar15 = "RRM: Element length too long";
            goto LAB_00418df0;
          }
          FUN_004161dc(2,"Measurement request type %d token %d",pcVar15[4],pcVar15[2]);
          bVar3 = pcVar15[3];
          if ((bVar3 >> 1 & 1) == 0) {
            bVar4 = pcVar15[4];
            if ((bVar3 & 1) != 0) {
              if (bVar4 < 3) {
LAB_0041969c:
                FUN_004161dc(3,"RRM: Unsupported radio measurement type %u");
              }
              else {
                pcVar16 = "RRM: Parallel measurements are not supported, reject";
LAB_00418eb8:
                FUN_004161dc(2,pcVar16);
              }
LAB_00418ec0:
              if (((*(byte *)(param_1 + 0x1002) & 1) == 0) &&
                 (iVar10 = FUN_00417f28(&local_20,pcVar15[2],2,pcVar15[4],0,0), iVar10 < 0)) {
                pcVar15 = "RRM: Failed to add report element";
                goto LAB_00418df0;
              }
              goto LAB_00418e84;
            }
            if (bVar4 == 5) {
              if (((bVar3 >> 4 & 1) != 0) && ((*(uint *)(param_1 + 0x3c0) >> 5 & 1) == 0)) {
                pcVar16 = 
                "RRM: Driver does not support dwell time configuration - reject beacon report with mandatory duration"
                ;
                goto LAB_00418eb8;
              }
              bVar4 = pcVar15[1];
              if ((ulong)(long)(int)(bVar4 - 3) < 0xd) goto LAB_00418e18;
              if (2 < (byte)pcVar15[0xb]) goto LAB_00418e84;
              uVar19 = *(ushort *)(pcVar15 + 7);
              pbVar1 = (byte *)(pcVar15 + 0x12);
              cVar5 = pcVar15[2];
              free(*(void **)(param_1 + 0x1128));
              memset((void *)(param_1 + 0x1010),0,0x178);
              *(char *)(param_1 + 0x1008) = cVar5;
              *(undefined4 *)(param_1 + 0x11b8) = 2;
              *(undefined4 *)(param_1 + 0x11b0) = *(undefined4 *)(pcVar15 + 0xc);
              *(undefined4 *)(param_1 + 0x11b2) = *(undefined4 *)(pcVar15 + 0xe);
              uVar12 = (long)(int)(bVar4 - 3) - 0xd;
              pbVar21 = pbVar1;
              for (local_38 = uVar12; 1 < local_38; local_38 = local_38 - ((ulong)*pbVar2 + 2)) {
                __n = (ulong)pbVar21[1];
                if (local_38 - 2 < __n) {
                  pcVar16 = "Beacon Request: Truncated subelement";
                  goto LAB_00419128;
                }
                bVar4 = *pbVar21;
                uVar23 = (uint)pbVar21[1];
                if (bVar4 == 2) {
                  if (uVar23 == 1) {
                    bVar4 = pbVar21[2];
                    *(uint *)(param_1 + 0x11b8) = (uint)bVar4;
                    if (bVar4 < 3) goto LAB_00419178;
                    pcVar16 = "Invalid reporting detail: %u";
                    __n = (ulong)pbVar21[2];
                  }
                  else {
                    pcVar16 = "Invalid reporting detail subelement length: %u";
                  }
                  goto LAB_0041924c;
                }
                if (bVar4 < 3) {
                  if (bVar4 == 0) {
                    if (uVar23 == 0) {
                      FUN_004161dc(2,"SSID subelement with zero length - wildcard SSID");
                    }
                    else {
                      if (0x20 < uVar23) {
                        pcVar16 = "Invalid SSID subelement length: %u";
                        goto LAB_0041924c;
                      }
                      *(ulong *)(param_1 + 0x11a8) = __n;
                      memcpy((void *)(param_1 + 0x1188),pbVar21 + 2,__n);
                    }
                  }
                  else {
                    if (bVar4 != 1) goto LAB_00419154;
                    if (uVar23 != 2) {
                      pcVar16 = "Invalid reporting information subelement length: %u";
                      goto LAB_0041924c;
                    }
                    if (pbVar21[2] != 0) {
                      FUN_004161dc(__n,"reporting information=%u is not supported");
                      goto LAB_00419204;
                    }
                  }
                }
                else {
                  if (bVar4 == 10) {
                    __n = (ulong)*(uint *)(param_1 + 0x11b8);
                    if (*(uint *)(param_1 + 0x11b8) == 1) {
                      if (uVar23 != 0) {
                        if (*(long *)(param_1 + 0x11c0) == 0) {
                          lVar20 = FUN_004174e0(0xff);
                          *(long *)(param_1 + 0x11c0) = lVar20;
                          if (lVar20 != 0) {
                            for (lVar20 = 0; ((uint)lVar20 & 0xff) < uVar23; lVar20 = lVar20 + 1) {
                              FUN_0041751c(*(undefined8 *)(param_1 + 0x11c0),pbVar21[lVar20 + 2]);
                            }
                            goto LAB_00419178;
                          }
                          pcVar16 = "Failed to allocate EIDs bitmap";
                        }
                        else {
                          pcVar16 = "Beacon Request: Request subelement appears more than once";
                        }
                        goto LAB_00419128;
                      }
                      pcVar16 = "Invalid request subelement length: %u";
                      __n = 0;
                    }
                    else {
                      pcVar16 = 
                      "Beacon request: request subelement is present but report detail is %u";
                    }
LAB_0041924c:
                    FUN_004161dc(2,pcVar16,__n);
                    goto LAB_00419250;
                  }
                  if (bVar4 != 0x33) {
LAB_00419154:
                    FUN_004161dc(2,"Beacon request: Unknown subelement id %u",bVar4);
                  }
                }
LAB_00419178:
                pbVar2 = pbVar21 + 1;
                pbVar21 = pbVar21 + (ulong)*pbVar2 + 2;
              }
              cVar6 = pcVar15[0xb];
              if (cVar6 == '\x02') {
                uVar12 = 0;
                while ((uVar12 < *(uint *)(param_1 + 0x228) &&
                       (iVar10 = FUN_00417fdc(param_1,&local_20,
                                              *(undefined8 *)
                                               (*(long *)(param_1 + 0x220) + uVar12 * 8),0,0),
                       -1 < iVar10))) {
                  uVar12 = uVar12 + 1;
                }
                if (local_20 == 0) {
                  FUN_00417f28(&local_20,*(undefined1 *)(param_1 + 0x1008),0,5,0,0);
                }
                FUN_00417ce4("RRM: Radio Measurement report",local_20);
LAB_00419374:
                iVar10 = 0;
              }
              else {
                local_29 = pcVar15[6];
                local_18 = 0;
                cVar7 = pcVar15[5];
                if (*(long *)(param_1 + 0x128) == 0) {
LAB_004193a8:
                  *(undefined8 *)(param_1 + 0x1128) = 0;
LAB_004193ac:
                  __n = 4;
                  FUN_004161dc(2,"Beacon request: No valid channels");
LAB_00419204:
                  if (((*(byte *)(param_1 + 0x1002) & 1) != 0) ||
                     (iVar10 = FUN_00417f28(&local_20,cVar5,__n,5,0,0), -1 < iVar10))
                  goto LAB_00419374;
                  pcVar16 = "RRM: Failed to add report element";
                }
                else {
                  lVar20 = FUN_00413710(*(long *)(param_1 + 0x128),7);
                  if (lVar20 == 0) {
                    local_38 = 0;
                  }
                  else {
                    local_38 = lVar20 + 2;
                    if (*(byte *)(lVar20 + 1) < 2) {
                      local_38 = 0;
                    }
                  }
                  puVar13 = (undefined4 *)FUN_00493cd0(local_38,cVar7);
                  if (puVar13 == (undefined4 *)0x0) {
                    FUN_004161dc(2,"Beacon request: invalid operating class %d",cVar7);
                    goto LAB_004193a8;
                  }
                  lVar20 = FUN_0049f7ec(*(undefined8 *)(param_1 + 0xe60),
                                        *(undefined2 *)(param_1 + 0xe68),*puVar13);
                  if (lVar20 == 0) goto LAB_004193a8;
                  if (local_29 == '\0') {
                    local_10 = (void *)CONCAT26(local_10._6_2_,0x9b8a7a6a3a2a);
                    local_28._0_2_ = 0x7232;
                    iVar10 = puVar13[2];
                    if (iVar10 == 3 || iVar10 == 6) {
                      ppvVar18 = &local_10;
                      uVar11 = 6;
                    }
                    else if (iVar10 == 5) {
                      uVar11 = 2;
                      ppvVar18 = &local_28;
                    }
                    else {
                      uVar11 = 0;
                      ppvVar18 = (void **)0x0;
                    }
LAB_00419488:
                    local_18 = FUN_00417d04(puVar13,lVar20,cVar6 == '\x01',ppvVar18,uVar11);
                    if (local_18 == 0) goto LAB_004193a8;
                  }
                  else if (local_29 != -1) {
                    uVar11 = 1;
                    ppvVar18 = (void **)&local_29;
                    goto LAB_00419488;
                  }
                  local_10 = (void *)0x0;
                  pbVar21 = pbVar1;
                  while ((2 < (long)(pbVar1 + (uVar12 - (long)pbVar21)) &&
                         (lVar20 = FUN_00493b14(pbVar21,pbVar1 + (uVar12 - (long)pbVar21),0x33),
                         lVar20 != 0))) {
                    bVar4 = *(byte *)(lVar20 + 1);
                    if (bVar4 == 0) break;
                    pbVar21 = (byte *)(lVar20 + (ulong)bVar4 + 2);
                    puVar13 = (undefined4 *)FUN_00493cd0(local_38,*(undefined1 *)(lVar20 + 2));
                    if (puVar13 == (undefined4 *)0x0) {
                      FUN_004161dc(2,
                                   "Beacon request: unknown operating class in AP Channel Report subelement %u"
                                   ,*(undefined1 *)(lVar20 + 2));
                      free(local_10);
                      goto LAB_004194dc;
                    }
                    lVar17 = FUN_0049f7ec(*(undefined8 *)(param_1 + 0xe60),
                                          *(undefined2 *)(param_1 + 0xe68),*puVar13);
                    if (lVar17 != 0) {
                      pvVar14 = (void *)FUN_00417d04(puVar13,lVar17,cVar6 == '\x01',lVar20 + 3,
                                                     bVar4 - 1);
                      if (pvVar14 != (void *)0x0) {
                        FUN_00415780(&local_10,pvVar14);
                      }
                      free(pvVar14);
                    }
                  }
                  pvVar14 = local_10;
                  if (local_10 != (void *)0x0) {
                    FUN_00415780(&local_18,local_10);
                    free(pvVar14);
                    FUN_0041581c(local_18);
                  }
LAB_004194dc:
                  *(long *)(param_1 + 0x1128) = local_18;
                  if (local_18 == 0) goto LAB_004193ac;
                  sVar8 = *(short *)(pcVar15 + 9);
                  *(short *)(param_1 + 0x1178) = sVar8;
                  *(byte *)(param_1 + 0x117a) =
                       *(byte *)(param_1 + 0x117a) & 0xfe | (bVar3 & 0x10) != 0;
                  if (sVar8 != 0) {
                    *(byte *)(param_1 + 0x1144) = *(byte *)(param_1 + 0x1144) | 2;
                    if (pcVar15[0xb] == '\x01') {
                      lVar17 = *(long *)(param_1 + 0x1110);
                      lVar20 = param_1 + lVar17 * 0x10;
                      *(void **)(lVar20 + 0x1010) = (void *)(param_1 + 0x1188);
                      *(long *)(param_1 + 0x1110) = lVar17 + 1;
                      *(undefined8 *)(lVar20 + 0x1018) = *(undefined8 *)(param_1 + 0x11a8);
                    }
                    iVar10 = FUN_0041b158(&local_10,4);
                    if (iVar10 < 0) {
                      lVar20 = random();
                      local_10 = (void *)CONCAT44(local_10._4_4_,(int)lVar20);
                    }
                    uVar23 = uVar19 + 1;
                    uVar9 = 0;
                    if (uVar23 != 0) {
                      uVar9 = (uint)local_10 / uVar23;
                    }
                    FUN_0041bba8(0,((uint)local_10 - uVar9 * uVar23) * 0x400,&LAB_00418c64,param_1,0
                                );
                    goto LAB_00418e84;
                  }
                  pcVar16 = "Beacon request: Duration is 0";
                }
LAB_00419128:
                FUN_004161dc(2,pcVar16);
LAB_00419250:
                iVar10 = -1;
              }
              FUN_00418b28(param_1);
              if (iVar10 == 0) goto LAB_00418e84;
            }
            else {
              if (bVar4 != 8) goto LAB_0041969c;
              bVar3 = pcVar15[1];
              if ((long)(int)(bVar3 - 3) != 0) {
                if (*(long *)(param_1 + 0x11d8) != 0) {
                  cVar5 = pcVar15[5];
                  FUN_004161dc(2,"Measurement request location subject=%u",cVar5);
                  if (cVar5 != '\x01') {
                    pcVar16 = "Not building LCI report - bad location subject";
                    uVar11 = 3;
                    goto LAB_00418e80;
                  }
                  lVar20 = (long)(int)(bVar3 - 3) + -1;
                  FUN_004162a8(2,"LCI request subelements",pcVar15 + 6,lVar20);
                  lVar20 = FUN_00493b14(pcVar15 + 6,lVar20,4);
                  if ((lVar20 == 0) || (*(char *)(lVar20 + 1) != '\x02')) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = *(ushort *)(lVar20 + 2);
                  }
                  iVar10 = FUN_0041af0c(&local_10);
                  if (iVar10 == 0) {
                    lVar17 = (long)local_10 - *(long *)(param_1 + 0x11e0);
                    lVar20 = local_8 - *(long *)(param_1 + 0x11e8);
                    if (lVar20 < 0) {
                      lVar17 = lVar17 + -1;
                      lVar20 = lVar20 + 1000000;
                    }
                    if ((uVar19 == 0xffff) ||
                       ((ulong)(lVar20 / 100000 + lVar17 * 10) <= (ulong)uVar19)) {
                      iVar10 = FUN_00417f28(&local_20,pcVar15[2],0,pcVar15[4],
                                            *(undefined8 *)(*(long *)(param_1 + 0x11d8) + 0x10),
                                            *(undefined8 *)(*(long *)(param_1 + 0x11d8) + 8));
                      if (iVar10 < 0) {
                        pcVar15 = "Failed to add LCI report element";
                        goto LAB_00418df0;
                      }
                      goto LAB_00418e84;
                    }
                  }
                }
                goto LAB_00418ec0;
              }
            }
            goto LAB_00418e18;
          }
          pcVar16 = "RRM: Enable bit not supported, ignore";
          uVar11 = 2;
LAB_00418e80:
          FUN_004161dc(uVar11,pcVar16);
LAB_00418e84:
          pbVar1 = (byte *)(pcVar15 + 1);
          pcVar15 = pcVar15 + (ulong)*pbVar1 + 2;
          lVar22 = lVar22 - (int)(*pbVar1 + 2);
        } while( true );
      }
      pcVar15 = "RRM: Ignoring too short radio measurement request";
    }
  }
  else {
    pcVar15 = "RRM: Ignoring radio measurement request: Not associated";
  }
  FUN_004161dc(3,pcVar15);
  return;
}

