// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x478 处的操作。
// rea decompile_all
// name: FUN_0017f3e8
// address: 0x17f3e8
// body: available
// range: 0x17f3e8-0x17faf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f4ac to 0x17a828 FUN_0017a828 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017f3e8(long param_1,byte *param_2,uint param_3,uint param_4,long param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  void *pvVar13;
  long lVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  long *plVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  long lVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  long *plVar28;
  
  iVar10 = FUN_0017ee88(param_1,0);
  if (iVar10 != 0) {
    *(uint *)(param_1 + 0x1a4) = *(uint *)(param_1 + 0x1a4) | 0x40;
    if (param_6 == 0) {
      uVar12 = FUN_0017a70c(param_1,param_3);
      *(undefined8 *)(param_1 + 0x3f0) = uVar12;
      for (lVar24 = 0; (int)lVar24 < (int)param_3; lVar24 = lVar24 + 1) {
        *(char *)(*(long *)(param_1 + 0x3f0) + lVar24) = (char)lVar24;
      }
    }
    if ((int)param_4 < (int)param_3) {
      if (param_5 == 0) {
        uVar12 = FUN_0017a70c(param_1,param_3);
        *(undefined8 *)(param_1 + 0x478) = uVar12;
        uVar12 = FUN_0017a70c(param_1,param_3);
        *(undefined8 *)(param_1 + 0x480) = uVar12;
        for (lVar24 = 0; (int)lVar24 < (int)param_3; lVar24 = lVar24 + 1) {
          *(char *)(*(long *)(param_1 + 0x478) + lVar24) = (char)lVar24;
          *(char *)(*(long *)(param_1 + 0x480) + lVar24) = (char)lVar24;
        }
        lVar24 = FUN_0017a74c(param_1,0x1808);
        plVar28 = (long *)0x0;
        iVar10 = 0x60;
        uVar15 = param_3;
        do {
          uVar20 = 0;
          pbVar16 = param_2;
          while ((int)uVar20 < (int)(uVar15 - 1)) {
            pbVar23 = pbVar16 + 3;
            uVar26 = uVar20;
            while (uVar26 = uVar26 + 1, uVar26 != uVar15) {
              iVar7 = (uint)*pbVar16 - (uint)*pbVar23;
              iVar17 = -iVar7;
              if (-1 < iVar7) {
                iVar17 = iVar7;
              }
              iVar19 = (uint)pbVar16[1] - (uint)pbVar23[1];
              iVar7 = -iVar19;
              if (-1 < iVar19) {
                iVar7 = iVar19;
              }
              iVar11 = (uint)pbVar16[2] - (uint)pbVar23[2];
              iVar19 = -iVar11;
              if (-1 < iVar11) {
                iVar19 = iVar11;
              }
              uVar1 = iVar17 + iVar7 + iVar19;
              if ((int)uVar1 <= iVar10) {
                plVar28 = (long *)FUN_0017a7c8(param_1,0x10);
                if (plVar28 == (long *)0x0) goto LAB_0017f9b0;
                uVar27 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
                *plVar28 = *(long *)(lVar24 + uVar27);
                *(char *)(plVar28 + 1) = (char)uVar20;
                *(char *)((long)plVar28 + 9) = (char)uVar26;
                *(long **)(lVar24 + uVar27) = plVar28;
              }
              pbVar23 = pbVar23 + 3;
            }
            uVar20 = uVar20 + 1;
            pbVar16 = pbVar16 + 3;
            if (plVar28 == (long *)0x0) goto LAB_0017f9b0;
          }
          if (plVar28 != (long *)0x0) {
            lVar14 = 0;
            do {
              for (plVar18 = *(long **)(lVar24 + lVar14 * 8); plVar18 != (long *)0x0;
                  plVar18 = (long *)*plVar18) {
                bVar5 = *(byte *)(plVar18 + 1);
                lVar21 = *(long *)(param_1 + 0x478);
                if ((int)(uint)*(byte *)(lVar21 + (ulong)bVar5) < (int)uVar15) {
                  bVar4 = *(byte *)((long)plVar18 + 9);
                  if ((int)(uint)*(byte *)(lVar21 + (ulong)bVar4) < (int)uVar15) {
                    uVar20 = uVar15 & 1;
                    uVar26 = uVar15 & 1;
                    uVar15 = uVar15 - 1;
                    bVar6 = bVar4;
                    if (uVar20 != 0) {
                      bVar6 = bVar5;
                    }
                    uVar27 = (ulong)bVar5;
                    if (uVar26 != 0) {
                      uVar27 = (ulong)bVar4;
                    }
                    lVar22 = (long)(int)(uint)bVar6;
                    lVar25 = (long)(int)uVar15;
                    lVar21 = (ulong)*(byte *)(lVar21 + lVar22) * 3;
                    *(undefined2 *)(param_2 + lVar21) =
                         *(undefined2 *)(param_2 + (long)(int)uVar15 * 3);
                    param_2[lVar21 + 2] = param_2[(long)(int)uVar15 * 3 + 2];
                    if (param_6 == 0) {
                      lVar21 = 0;
                      while( true ) {
                        if ((int)param_3 <= (int)lVar21) break;
                        if (*(char *)(*(long *)(param_1 + 0x3f0) + lVar21) ==
                            *(char *)(*(long *)(param_1 + 0x478) + lVar22)) {
                          *(undefined1 *)(*(long *)(param_1 + 0x3f0) + lVar21) =
                               *(undefined1 *)(*(long *)(param_1 + 0x478) + uVar27);
                        }
                        if (*(byte *)(*(long *)(param_1 + 0x3f0) + lVar21) == uVar15) {
                          *(undefined1 *)(*(long *)(param_1 + 0x3f0) + lVar21) =
                               *(undefined1 *)(*(long *)(param_1 + 0x478) + lVar22);
                        }
                        lVar21 = lVar21 + 1;
                      }
                    }
                    *(undefined1 *)
                     (*(long *)(param_1 + 0x478) +
                     (ulong)*(byte *)(*(long *)(param_1 + 0x480) + lVar25)) =
                         *(undefined1 *)(*(long *)(param_1 + 0x478) + lVar22);
                    *(undefined1 *)
                     (*(long *)(param_1 + 0x480) +
                     (ulong)*(byte *)(*(long *)(param_1 + 0x478) + lVar22)) =
                         *(undefined1 *)(*(long *)(param_1 + 0x480) + lVar25);
                    *(char *)(*(long *)(param_1 + 0x478) + lVar22) = (char)uVar15;
                    *(byte *)(*(long *)(param_1 + 0x480) + lVar25) = bVar6;
                  }
                }
                if ((int)uVar15 <= (int)param_4) goto LAB_0017f9b0;
              }
              lVar14 = lVar14 + 1;
            } while ((int)lVar14 <= iVar10);
          }
LAB_0017f9b0:
          lVar14 = 0;
          do {
            plVar18 = *(long **)(lVar24 + lVar14 * 8);
            while (plVar18 != (long *)0x0) {
              plVar18 = (long *)*plVar18;
              FUN_0017a828(param_1);
              plVar28 = plVar18;
            }
            *(undefined8 *)(lVar24 + lVar14 * 8) = 0;
            lVar14 = lVar14 + 1;
          } while (lVar14 != 0x301);
          iVar10 = iVar10 + 0x60;
        } while ((int)param_4 < (int)uVar15);
        FUN_0017a828(param_1,lVar24);
        FUN_0017a828(param_1,*(undefined8 *)(param_1 + 0x480));
        FUN_0017a828(param_1,*(undefined8 *)(param_1 + 0x478));
        *(undefined8 *)(param_1 + 0x478) = 0;
        *(undefined8 *)(param_1 + 0x480) = 0;
        param_3 = param_4;
      }
      else {
        uVar12 = FUN_0017a70c(param_1,param_3);
        *(undefined8 *)(param_1 + 0x470) = uVar12;
        for (lVar24 = 0; uVar15 = param_3, (int)lVar24 < (int)param_3; lVar24 = lVar24 + 1) {
          *(char *)(*(long *)(param_1 + 0x470) + lVar24) = (char)lVar24;
        }
        do {
          uVar15 = uVar15 - 1;
          if ((int)uVar15 < (int)param_4) break;
          lVar24 = 0;
          bVar9 = true;
          while ((int)lVar24 < (int)uVar15) {
            lVar14 = *(long *)(param_1 + 0x470);
            pbVar16 = (byte *)(lVar14 + lVar24);
            bVar5 = *(byte *)(lVar14 + lVar24);
            lVar24 = lVar24 + 1;
            if (*(ushort *)(param_5 + (ulong)bVar5 * 2) <
                *(ushort *)(param_5 + (ulong)*(byte *)(lVar14 + lVar24) * 2)) {
              *pbVar16 = *(byte *)(lVar14 + lVar24);
              bVar9 = false;
              *(byte *)(*(long *)(param_1 + 0x470) + lVar24) = bVar5;
            }
          }
        } while (!bVar9);
        if (param_6 == 0) {
          pbVar16 = param_2;
          uVar15 = param_3;
          for (lVar24 = 0; (int)lVar24 < (int)param_4; lVar24 = lVar24 + 1) {
            if ((int)param_4 <= (int)(uint)*(byte *)(*(long *)(param_1 + 0x470) + lVar24)) {
              lVar14 = (long)(int)uVar15;
              do {
                lVar14 = lVar14 + -1;
                uVar15 = uVar15 - 1;
              } while ((int)param_4 <= (int)(uint)*(byte *)(*(long *)(param_1 + 0x470) + lVar14));
              lVar21 = lVar14 * 3;
              bVar6 = param_2[lVar21];
              bVar5 = param_2[lVar21 + 2];
              bVar4 = param_2[lVar21 + 1];
              *(undefined2 *)(param_2 + lVar21) = *(undefined2 *)pbVar16;
              param_2[lVar21 + 2] = pbVar16[2];
              lVar21 = *(long *)(param_1 + 0x3f0);
              *pbVar16 = bVar6;
              pbVar16[1] = bVar4;
              pbVar16[2] = bVar5;
              *(char *)(lVar21 + lVar14) = (char)lVar24;
              *(char *)(*(long *)(param_1 + 0x3f0) + lVar24) = (char)uVar15;
            }
            pbVar16 = pbVar16 + 3;
          }
          for (lVar24 = 0; (int)lVar24 < (int)param_3; lVar24 = lVar24 + 1) {
            bVar5 = *(byte *)(*(long *)(param_1 + 0x3f0) + lVar24);
            if ((int)param_4 <= (int)(uint)bVar5) {
              lVar14 = (ulong)bVar5 * 3;
              iVar19 = 0;
              iVar10 = 1;
              iVar7 = (uint)param_2[lVar14] - (uint)*param_2;
              iVar17 = -iVar7;
              if (-1 < iVar7) {
                iVar17 = iVar7;
              }
              iVar11 = (uint)param_2[lVar14 + 1] - (uint)param_2[1];
              iVar7 = -iVar11;
              if (-1 < iVar11) {
                iVar7 = iVar11;
              }
              iVar8 = (uint)param_2[lVar14 + 2] - (uint)param_2[2];
              iVar11 = -iVar8;
              if (-1 < iVar8) {
                iVar11 = iVar8;
              }
              iVar11 = iVar17 + iVar7 + iVar11;
              pbVar16 = param_2;
              for (; iVar10 < (int)param_4; iVar10 = iVar10 + 1) {
                iVar7 = (uint)param_2[lVar14] - (uint)pbVar16[3];
                iVar17 = -iVar7;
                if (-1 < iVar7) {
                  iVar17 = iVar7;
                }
                iVar8 = (uint)param_2[lVar14 + 1] - (uint)pbVar16[4];
                iVar7 = -iVar8;
                if (-1 < iVar8) {
                  iVar7 = iVar8;
                }
                iVar2 = (uint)param_2[lVar14 + 2] - (uint)pbVar16[5];
                iVar8 = -iVar2;
                if (-1 < iVar2) {
                  iVar8 = iVar2;
                }
                iVar8 = iVar17 + iVar7 + iVar8;
                if (iVar8 < iVar11) {
                  iVar11 = iVar8;
                  iVar19 = iVar10;
                }
                else {
                }
                pbVar16 = pbVar16 + 3;
              }
              *(char *)(*(long *)(param_1 + 0x3f0) + lVar24) = (char)iVar19;
            }
          }
        }
        else {
          for (lVar24 = 0; (int)lVar24 < (int)param_4; lVar24 = lVar24 + 1) {
            if ((int)param_4 <= (int)(uint)*(byte *)(*(long *)(param_1 + 0x470) + lVar24)) {
              lVar14 = (long)(int)param_3;
              do {
                lVar14 = lVar14 + -1;
                param_3 = param_3 - 1;
              } while ((int)param_4 <= (int)(uint)*(byte *)(*(long *)(param_1 + 0x470) + lVar14));
              *(undefined2 *)(param_2 + lVar24 * 3) = *(undefined2 *)(param_2 + lVar14 * 3);
              param_2[lVar24 * 3 + 2] = param_2[lVar14 * 3 + 2];
            }
          }
        }
        FUN_0017a828(param_1,*(undefined8 *)(param_1 + 0x470));
        *(undefined8 *)(param_1 + 0x470) = 0;
        param_3 = param_4;
      }
    }
    if (*(long *)(param_1 + 0x2c0) == 0) {
      *(byte **)(param_1 + 0x2c0) = param_2;
    }
    *(short *)(param_1 + 0x2c8) = (short)param_3;
    if (param_6 != 0) {
      uVar12 = FUN_0017a74c(param_1,0x8000);
      *(undefined8 *)(param_1 + 1000) = uVar12;
      pvVar13 = (void *)FUN_0017a70c(param_1,0x8000);
      pvVar13 = memset(pvVar13,0xff,0x8000);
      for (iVar10 = 0; iVar10 < (int)param_3; iVar10 = iVar10 + 1) {
        bVar5 = *param_2;
        iVar17 = 0;
        uVar15 = (uint)(param_2[1] >> 3);
        uVar20 = (uint)(param_2[2] >> 3);
        do {
          uVar26 = (uint)(bVar5 >> 3);
          iVar7 = uVar26 - iVar17;
          if ((int)uVar26 < iVar17) {
            iVar7 = iVar17 - uVar26;
          }
          iVar19 = 0;
          do {
            iVar11 = uVar15 - iVar19;
            if ((int)uVar15 < iVar19) {
              iVar11 = iVar19 - uVar15;
            }
            iVar8 = iVar7;
            if (iVar7 < iVar11) {
              iVar8 = iVar11;
            }
            uVar26 = 0;
            do {
              iVar2 = uVar20 - uVar26;
              if ((int)uVar20 < (int)uVar26) {
                iVar2 = uVar26 - uVar20;
              }
              lVar24 = (long)(int)(iVar17 << 10 | iVar19 << 5 | uVar26);
              iVar3 = iVar2;
              if (iVar2 < iVar8) {
                iVar3 = iVar8;
              }
              iVar2 = iVar3 + iVar7 + iVar11 + iVar2;
              if (iVar2 < (int)(uint)*(byte *)((long)pvVar13 + lVar24)) {
                *(char *)((long)pvVar13 + lVar24) = (char)iVar2;
                *(char *)(*(long *)(param_1 + 1000) + lVar24) = (char)iVar10;
              }
              uVar26 = uVar26 + 1;
            } while (uVar26 != 0x20);
            iVar19 = iVar19 + 1;
          } while (iVar19 != 0x20);
          iVar17 = iVar17 + 1;
        } while (iVar17 != 0x20);
        param_2 = param_2 + 3;
      }
      FUN_0017a828(param_1,pvVar13);
      return;
    }
  }
  return;
}

