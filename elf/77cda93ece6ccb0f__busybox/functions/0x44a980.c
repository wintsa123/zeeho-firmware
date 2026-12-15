// 功能：功能未能确认；根据 uVar32 分派处理分支。
// rea decompile_all
// name: FUN_0044a980
// address: 0x44a980
// body: available
// range: 0x44a980-0x44ab23 inclusive
// range: 0x44ab28-0x44ac13 inclusive
// range: 0x44ac18-0x44ac73 inclusive
// range: 0x44ac78-0x44acb3 inclusive
// range: 0x44acb8-0x44ae43 inclusive
// range: 0x44ae48-0x44ae63 inclusive
// range: 0x44ae68-0x44ae8b inclusive
// range: 0x44ae90-0x44af3b inclusive
// range: 0x44af40-0x44b00b inclusive
// range: 0x44b010-0x44b093 inclusive
// range: 0x44b098-0x44b283 inclusive
// range: 0x44b288-0x44b2ab inclusive
// range: 0x44b2b0-0x44b2db inclusive
// range: 0x44b2e0-0x44b2eb inclusive
// range: 0x44b2f0-0x44b33b inclusive
// range: 0x44b340-0x44b3c3 inclusive
// range: 0x44b3c8-0x44b40b inclusive
// range: 0x44b410-0x44b463 inclusive
// range: 0x44b468-0x44b483 inclusive
// range: 0x44b488-0x44b4cb inclusive
// range: 0x44b4d0-0x44b52b inclusive
// range: 0x44b530-0x44b573 inclusive
// range: 0x44b578-0x44b5bb inclusive
// range: 0x44b5c0-0x44b96b inclusive
// range: 0x44b970-0x44ba23 inclusive
// range: 0x44ba28-0x44bc27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_0044a980(byte *param_1,byte *param_2,byte *param_3,int param_4,ulong param_5,
                 undefined8 *param_6,undefined8 param_7)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  bool bVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  byte *pbVar17;
  long lVar18;
  uint *puVar19;
  ulong uVar20;
  byte *pbVar22;
  byte *pbVar21;
  long lVar23;
  ulong uVar24;
  char *pcVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  ulong uVar33;
  byte *pbVar34;
  long lVar35;
  byte *pbVar36;
  ulong uVar37;
  byte *pbVar38;
  uint local_820;
  byte *local_808 [2];
  int local_7f8;
  
  lVar18 = tpidr_el0;
  uVar37 = param_5 & 0xffffffff;
  lVar15 = *(long *)(**(long **)((undefined *)0x30 + lVar18) + 0xc0);
  uVar28 = (uint)param_5;
  uVar10 = 0x2f;
  if ((param_5 & 1) == 0) {
    uVar10 = 0;
  }
  local_820 = (uint)((uVar37 ^ 2) >> 1) & 1;
  uVar7 = uVar28;
  if ((param_5 & 1) == 0) {
    uVar7 = uVar28 & 0xfffffffb;
  }
LAB_0044aa18:
  bVar9 = *param_1;
joined_r0x0044aa20:
  if (bVar9 == 0) {
    if (param_2 == param_3) {
      return 0;
    }
    if (((uVar28 >> 3 & 1) == 0) || (*param_2 != 0x2f)) {
      return 1;
    }
    return 0;
  }
  pbVar38 = (byte *)((long)param_1 + 1);
  uVar33 = (ulong)bVar9;
  if ((uVar28 >> 4 & 1) != 0) {
    uVar33 = (ulong)(byte)*(undefined4 *)(*(long *)((undefined *)0x70 + lVar18) + uVar33 * 4);
  }
  uVar32 = (uint)uVar33;
  switch(uVar32) {
  case 0x21:
  case 0x2b:
  case 0x40:
    if ((((uVar28 >> 5 & 1) != 0) && (*(byte *)((long)param_1 + 1) == 0x28)) &&
       (uVar11 = FUN_0044a2f8(uVar33,pbVar38,param_2,param_3,param_4,uVar37,param_7),
       uVar11 != 0xffffffff)) {
      return uVar11;
    }
  default:
switchD_0044aae4_caseD_22:
    if (param_2 == param_3) {
      return 1;
    }
LAB_0044aa54:
    if ((param_5 & 0x10) == 0) {
      uVar11 = (uint)*param_2;
    }
    else {
      uVar11 = *(uint *)(*(long *)((undefined *)0x70 + lVar18) + (ulong)*param_2 * 4);
    }
    if (uVar11 != uVar32) {
      return 1;
    }
    break;
  case 0x2a:
    goto switchD_0044aae4_caseD_2a;
  case 0x2f:
    if ((uVar28 & 5) != 5) goto switchD_0044aae4_caseD_22;
    if (param_2 == param_3) {
      return 1;
    }
    if (*param_2 != 0x2f) {
      return 1;
    }
    param_4 = 1;
    goto LAB_0044aa78;
  case 0x3f:
    if ((((uVar28 >> 5 & 1) != 0) && (*(byte *)((long)param_1 + 1) == 0x28)) &&
       (uVar32 = FUN_0044a2f8(0x3f,pbVar38,param_2,param_3,param_4,uVar37,param_7),
       uVar32 != 0xffffffff)) {
      return uVar32;
    }
    if (param_2 == param_3) {
      return 1;
    }
    if (*param_2 == 0x2f) {
      if ((param_5 & 1) != 0) {
        return 1;
      }
    }
    else if (param_4 != 0 && *param_2 == 0x2e) {
      return 1;
    }
    break;
  case 0x5b:
    if (DAT_00529314 == 0) {
      lVar23 = FUN_0041a800("POSIXLY_CORRECT");
      DAT_00529314 = -(uint)(lVar23 == 0) | 1;
    }
    if (param_2 == param_3) {
      return 1;
    }
    bVar9 = *param_2;
    uVar33 = (ulong)bVar9;
    if (bVar9 == 0x2e) {
      if (param_4 != 0) {
        return 1;
      }
    }
    else if ((bVar9 == 0x2f) && ((param_5 & 1) != 0)) {
      return 1;
    }
    bVar9 = *(byte *)((long)param_1 + 1);
    if ((bVar9 == 0x21) || ((int)DAT_00529314 < 0 && bVar9 == 0x5e)) {
      pbVar34 = (byte *)((long)param_1 + 2);
      bVar9 = *(byte *)((long)param_1 + 2);
      bVar6 = true;
    }
    else {
      bVar6 = false;
      pbVar34 = pbVar38;
    }
    uVar32 = (uint)bVar9;
    if ((param_5 & 0x10) != 0) {
      uVar33 = (ulong)(byte)*(undefined4 *)(*(long *)((undefined *)0x70 + lVar18) + uVar33 * 4);
    }
    lVar23 = (long)param_3 - (long)param_2;
    pbVar34 = pbVar34 + 1;
    uVar29 = lVar23 - 1;
LAB_0044ab9c:
    if ((local_820 & uVar32 == 0x5c) == 0) {
      if (uVar32 != 0x5b) {
        if (uVar32 != 0) {
          bVar9 = *pbVar34;
LAB_0044abc0:
          if ((param_5 & 0x10) == 0) {
            uVar16 = (ulong)uVar32;
            uVar32 = (uint)bVar9;
          }
          else {
            uVar16 = (ulong)(byte)*(undefined4 *)
                                   (*(long *)((undefined *)0x70 + lVar18) + (ulong)uVar32 * 4);
            uVar32 = (uint)bVar9;
          }
          goto joined_r0x0044afb4;
        }
        uVar32 = 0x5b;
        goto LAB_0044aa54;
      }
      bVar9 = *pbVar34;
      if (bVar9 == 0x3a) {
        lVar30 = 0;
        pbVar22 = pbVar34;
        while( true ) {
          bVar9 = pbVar22[1];
          if (bVar9 == 0x3a) break;
          if (0x18 < (byte)(bVar9 + 0x9f)) goto LAB_0044b330;
          *(byte *)((long)local_808 + lVar30) = bVar9;
          lVar30 = lVar30 + 1;
          pbVar22 = pbVar22 + 1;
          if (lVar30 == 0x800) {
            return 1;
          }
        }
        if (pbVar22[2] != 0x5d) {
LAB_0044b330:
          uVar16 = 0x5b;
          uVar32 = (uint)*pbVar34;
          goto joined_r0x0044afb4;
        }
        *(undefined1 *)((long)local_808 + lVar30) = 0;
        lVar30 = FUN_004631a8(local_808);
        if (lVar30 == 0) {
          return 1;
        }
        if ((*(uint *)((ulong)(*param_2 >> 5) * 4 + -0x20 + lVar30) >> (ulong)(*param_2 & 0x1f) & 1)
            != 0) {
          pbVar36 = pbVar22 + 3;
          uVar32 = (uint)pbVar22[3];
          goto LAB_0044afd4;
        }
        pbVar34 = pbVar22 + 4;
        uVar32 = (uint)pbVar22[3];
        goto LAB_0044abfc;
      }
      if (bVar9 != 0x3d) {
        if (bVar9 == 0x2e) {
          bVar9 = pbVar34[1];
          uVar16 = 0;
          pbVar22 = pbVar34 + 1;
          pbVar21 = pbVar34;
          if (bVar9 == 0x2e) goto LAB_0044b0e8;
          do {
            pbVar36 = pbVar22;
            if (bVar9 == 0) {
              return 1;
            }
            while( true ) {
              uVar16 = (long)pbVar36 - (long)pbVar34;
              pbVar22 = pbVar36 + 1;
              bVar9 = pbVar36[1];
              pbVar21 = pbVar36;
              if (bVar9 != 0x2e) break;
LAB_0044b0e8:
              pbVar36 = pbVar22;
              if (pbVar22[1] == 0x5d) {
                uVar32 = (uint)pbVar21[3];
                pbVar36 = pbVar21 + 3;
                bVar8 = false;
                if (uVar32 == 0x2d) {
                  bVar8 = pbVar21[4] != 0;
                }
                lVar30 = **(long **)((undefined *)0x30 + lVar18);
                if (*(int *)(lVar30 + 0x40) != 0) {
                  uVar24 = uVar16 & 0xffffffff;
                  uVar11 = (uint)uVar16;
                  iVar12 = *(int *)(lVar30 + 0xa8);
                  if (0 < (long)uVar16) {
                    pbVar22 = pbVar34 + 1;
                    do {
                      pbVar17 = pbVar22 + 1;
                      uVar11 = (uint)*pbVar22 + (int)uVar24 * 8;
                      uVar24 = (ulong)uVar11;
                      pbVar22 = pbVar17;
                    } while (pbVar34 + uVar16 + 1 != pbVar17);
                  }
                  iVar4 = 0;
                  if (iVar12 != 0) {
                    iVar4 = (int)uVar11 / iVar12;
                  }
                  iVar4 = uVar11 - iVar4 * iVar12;
                  lVar35 = (long)(iVar4 * 2);
                  lVar31 = *(long *)(lVar30 + 0xb0) + lVar35 * 4;
                  uVar13 = *(uint *)(*(long *)(lVar30 + 0xb0) + lVar35 * 4);
                  if (uVar13 != 0) {
                    iVar12 = iVar12 + -2;
                    lVar30 = *(long *)(lVar30 + 0xb8);
                    iVar5 = 0;
                    if (iVar12 != 0) {
                      iVar5 = (int)uVar11 / iVar12;
                    }
                    iVar12 = (uVar11 - iVar5 * iVar12) + 1;
                    iVar5 = iVar12 * 2;
                    while (uVar11 != uVar13) {
LAB_0044b1d8:
                      lVar31 = lVar31 + (long)iVar5 * 4;
                      uVar13 = *(uint *)(lVar31 + (((iVar12 + iVar4) * 2 - lVar35) - (long)iVar5) *
                                                  4);
                      if (uVar13 == 0) goto LAB_0044b6f8;
                    }
                    iVar1 = *(int *)(lVar31 + 4);
                    bVar9 = *(byte *)(lVar30 + iVar1);
                    if ((uVar16 != bVar9) ||
                       (iVar14 = FUN_00401540(pbVar34 + 1,lVar30 + (long)iVar1 + 1,uVar16),
                       iVar14 != 0)) goto LAB_0044b1d8;
                    iVar1 = bVar9 + 1 + iVar1;
                    if (bVar8) {
                      bVar9 = *(byte *)(lVar30 + iVar1);
LAB_0044b930:
                      pbVar34 = pbVar21 + 4;
                      bVar8 = true;
                      uVar16 = (ulong)*(byte *)(lVar30 + (int)(iVar1 + (uint)bVar9 + 4 & 0xfffffffb)
                                               );
                      goto LAB_0044abf4;
                    }
                    bVar9 = *(byte *)(lVar30 + iVar1);
                    uVar16 = 0;
                    while (uVar16 != bVar9) {
                      pbVar34 = (byte *)((long)param_2 + uVar16);
                      uVar16 = uVar16 + 1;
                      if (*(byte *)(lVar30 + uVar16) != *pbVar34) goto LAB_0044b930;
                    }
                    goto LAB_0044afd4;
                  }
                }
LAB_0044b6f8:
                if (uVar16 != 1) {
                  return 1;
                }
                uVar16 = (ulong)pbVar34[1];
                if ((!bVar8) && (*param_2 == pbVar34[1])) goto LAB_0044afd4;
                pbVar34 = pbVar21 + 4;
                bVar8 = false;
                goto LAB_0044abf4;
              }
            }
          } while( true );
        }
        goto LAB_0044abc0;
      }
      bVar9 = pbVar34[1];
      if ((bVar9 != 0) && (pbVar34[2] == 0x3d)) {
        if (pbVar34[3] != 0x5d) {
          uVar16 = 0x5b;
          uVar32 = 0x3d;
          goto LAB_0044abe4;
        }
        pbVar36 = pbVar34 + 4;
        lVar30 = **(long **)((undefined *)0x30 + lVar18);
        if (*(int *)(lVar30 + 0x40) == 0) {
          if (*param_2 == bVar9) {
LAB_0044b824:
            uVar32 = (uint)pbVar34[4];
            goto LAB_0044afd4;
          }
        }
        else {
          uVar32 = *(uint *)(*(long *)(lVar30 + 0x50) + (ulong)bVar9 * 4);
          if ((long)(int)uVar32 < 0) {
            puVar19 = (uint *)(*(long *)(lVar30 + 0x60) - (long)(int)uVar32);
LAB_0044b8d0:
            bVar9 = (byte)puVar19[1];
            uVar32 = *puVar19;
            while (uVar16 = (ulong)bVar9, -1 < (int)uVar32) {
              if (uVar16 == 0) goto LAB_0044b78c;
              puVar19 = (uint *)((long)puVar19 + uVar16 + 5);
              uVar16 = uVar16 + 1 & 3;
              if (uVar16 == 0) goto LAB_0044b8d0;
              puVar19 = (uint *)((long)puVar19 + (4 - uVar16));
              bVar9 = (byte)puVar19[1];
              uVar32 = *puVar19;
            }
            if (uVar16 != 0) {
              puVar19 = (uint *)((long)puVar19 + ((ulong)bVar9 * 2 - ((ulong)bVar9 * 2 + 1 & 3)) + 9
                                );
              goto LAB_0044b8d0;
            }
            uVar32 = *(uint *)(*(long *)(lVar30 + 0x68) + (long)(int)uVar32 * -4);
          }
LAB_0044b78c:
          if (uVar32 != 0) {
            uVar11 = *(uint *)(*(long *)(lVar30 + 0x50) + (ulong)*param_2 * 4);
            if ((long)(int)uVar11 < 0) {
              puVar19 = (uint *)(*(long *)(lVar30 + 0x60) - (long)(int)uVar11);
LAB_0044b844:
              while( true ) {
                uVar11 = *puVar19;
                uVar16 = (ulong)(byte)puVar19[1];
                if ((int)uVar11 < 0) break;
                if (lVar23 == 1 || uVar16 == 0) {
                  uVar24 = 0;
LAB_0044b8a4:
                  if (uVar16 == uVar24) goto LAB_0044b7a0;
                }
                else if (*(byte *)((long)param_2 + 1) == *(byte *)((long)puVar19 + 5)) {
                  uVar20 = 0;
                  do {
                    uVar24 = uVar20 + 1;
                    if (uVar16 <= uVar24 || uVar29 <= uVar24) break;
                    lVar31 = uVar20 + 6;
                    lVar35 = uVar20 + 2;
                    uVar20 = uVar24;
                  } while (*(byte *)((long)puVar19 + lVar31) == *(byte *)((long)param_2 + lVar35));
                  goto LAB_0044b8a4;
                }
                puVar19 = (uint *)((long)puVar19 + uVar16 + 5);
                uVar16 = uVar16 + 1 & 3;
                if (uVar16 != 0) {
                  puVar19 = (uint *)((long)puVar19 + (4 - uVar16));
                }
              }
              if (lVar23 == 1 || uVar16 == 0) {
                uVar24 = 0;
LAB_0044b994:
                if (uVar16 == uVar24) {
                  lVar31 = 0;
                  goto LAB_0044bc10;
                }
              }
              else {
                uVar24 = 0;
                uVar20 = uVar24;
                if (*(byte *)((long)param_2 + 1) == *(byte *)((long)puVar19 + 5)) {
                  do {
                    uVar24 = uVar20 + 1;
                    if (uVar16 <= uVar24 || uVar29 <= uVar24) break;
                    lVar31 = uVar20 + 6;
                    lVar35 = uVar20 + 2;
                    uVar20 = uVar24;
                  } while (*(byte *)((long)puVar19 + lVar31) == *(byte *)((long)param_2 + lVar35));
                  goto LAB_0044b994;
                }
              }
              if ((uVar29 == uVar24) ||
                 (*(byte *)((long)param_2 + uVar24 + 1) < *(byte *)((long)puVar19 + uVar24 + 5))) {
LAB_0044bbbc:
                lVar31 = (ulong)(byte)puVar19[1] * 2;
                puVar19 = (uint *)((long)puVar19 + (lVar31 - (lVar31 + 1U & 3)) + 9);
                goto LAB_0044b844;
              }
              if (uVar16 != 0) {
                bVar3 = *(byte *)((long)puVar19 + uVar16 + 5);
                bVar9 = *(byte *)((long)param_2 + 1);
                uVar13 = (uint)bVar9;
                if (bVar9 == bVar3) {
                  uVar24 = 0;
                  do {
                    uVar20 = uVar24 + 1;
                    if (uVar16 == uVar20) goto LAB_0044b9f4;
                    bVar9 = *(byte *)((long)param_2 + uVar24 + 2);
                    bVar3 = *(byte *)((long)puVar19 + uVar20 + uVar16 + 5);
                    uVar24 = uVar20;
                  } while (bVar3 == bVar9);
                }
                if (bVar9 <= bVar3) goto LAB_0044b9f4;
                goto LAB_0044bbbc;
              }
              uVar13 = (uint)*(byte *)((long)param_2 + 1);
LAB_0044b9f4:
              uVar24 = 0;
              uVar27 = (uint)*(byte *)((long)puVar19 + 5);
              uVar20 = uVar24;
              if (uVar27 == uVar13) {
                do {
                  uVar24 = uVar20 + 1;
                  bVar3 = *(byte *)((long)puVar19 + uVar20 + 6);
                  uVar27 = (uint)bVar3;
                  bVar9 = *(byte *)((long)param_2 + uVar20 + 2);
                  uVar13 = (uint)bVar9;
                  uVar20 = uVar24;
                } while (bVar3 == bVar9);
              }
              lVar31 = 0;
              while( true ) {
                lVar31 = (long)(int)(uVar13 - uVar27) + lVar31 * 0x100;
                if (uVar16 <= uVar24 + 1) break;
                uVar27 = (uint)*(byte *)((long)puVar19 + uVar24 + 6);
                uVar13 = (uint)*(byte *)((long)param_2 + uVar24 + 2);
                uVar24 = uVar24 + 1;
              }
LAB_0044bc10:
              uVar11 = *(uint *)(*(long *)(lVar30 + 0x68) + (lVar31 - (int)uVar11) * 4);
            }
LAB_0044b7a0:
            if ((uVar11 != 0) && ((int)uVar11 >> 0x18 == (int)uVar32 >> 0x18)) {
              lVar30 = *(long *)(lVar30 + 0x58);
              bVar9 = *(byte *)(lVar30 + (ulong)(uVar32 & 0xffffff));
              if (bVar9 == *(byte *)(lVar30 + (ulong)(uVar11 & 0xffffff))) {
                if (bVar9 == 0) goto LAB_0044b824;
                iVar12 = (uVar32 & 0xffffff) + 1;
                iVar4 = (uVar11 & 0xffffff) + 1;
                if (*(char *)(lVar30 + iVar12) == *(char *)(lVar30 + iVar4)) {
                  uVar32 = 0;
                  pcVar26 = (char *)(lVar30 + (long)iVar12 + 1);
                  do {
                    uVar32 = uVar32 + 1;
                    if (bVar9 == uVar32) goto LAB_0044b824;
                    pcVar25 = pcVar26 + 1;
                    cVar2 = *pcVar26;
                    pcVar26 = pcVar25;
                  } while (pcVar25[((long)iVar4 - (long)iVar12) + -1] == cVar2);
                }
              }
            }
          }
        }
        uVar32 = (uint)pbVar34[4];
        pbVar34 = pbVar34 + 5;
        goto LAB_0044abfc;
      }
      uVar16 = 0x5b;
      uVar32 = 0x3d;
LAB_0044abe4:
      iVar12 = (int)uVar16;
      pbVar36 = pbVar34;
joined_r0x0044afcc:
      pbVar34 = pbVar36;
      if ((int)uVar33 == iVar12) {
        uVar32 = (uint)*pbVar36;
        goto LAB_0044afd4;
      }
    }
    else {
      uVar16 = (ulong)*pbVar34;
      if (*pbVar34 == 0) {
        return 1;
      }
      if ((param_5 & 0x10) != 0) {
        uVar16 = (ulong)(byte)*(undefined4 *)(*(long *)((undefined *)0x70 + lVar18) + uVar16 * 4);
      }
      uVar32 = (uint)pbVar34[1];
      pbVar34 = pbVar34 + 1;
joined_r0x0044afb4:
      if (uVar32 != 0x2d) goto LAB_0044abe4;
      if (pbVar34[1] == 0x5d || pbVar34[1] == 0) {
        iVar12 = (int)uVar16;
        pbVar36 = pbVar34;
        goto joined_r0x0044afcc;
      }
    }
    pbVar34 = pbVar34 + 1;
    bVar8 = false;
LAB_0044abf4:
    uVar11 = (uint)uVar16;
    if (uVar32 == 0x2d) {
      bVar9 = *pbVar34;
      uVar24 = (ulong)bVar9;
      if (bVar9 == 0x5d) goto LAB_0044ab9c;
      pbVar36 = pbVar34 + 1;
      bVar3 = *(byte *)(lVar15 + uVar33);
      if (!bVar8) {
        uVar11 = (uint)*(byte *)(lVar15 + uVar16);
      }
      if (bVar9 == 0x5b) {
        if (pbVar34[1] == 0x2e) {
          pbVar36 = pbVar34 + 2;
          bVar9 = *pbVar36;
          uVar16 = 0;
          if (bVar9 == 0x2e) goto LAB_0044b390;
          do {
            if (bVar9 == 0) {
              return 1;
            }
            while( true ) {
              pbVar36 = pbVar36 + 1;
              bVar9 = *pbVar36;
              uVar16 = uVar16 + 1;
              if (bVar9 != 0x2e) break;
LAB_0044b390:
              if (pbVar36[1] == 0x5d) {
                pbVar36 = pbVar36 + 2;
                lVar30 = **(long **)((undefined *)0x30 + lVar18);
                if (*(int *)(lVar30 + 0x40) != 0) {
                  pbVar34 = pbVar34 + 2;
                  uVar24 = uVar16 & 0xffffffff;
                  uVar32 = (uint)uVar16;
                  iVar12 = *(int *)(lVar30 + 0xa8);
                  if (0 < (long)uVar16) {
                    pbVar22 = pbVar34;
                    do {
                      pbVar21 = pbVar22 + 1;
                      uVar32 = (uint)*pbVar22 + (int)uVar24 * 8;
                      uVar24 = (ulong)uVar32;
                      pbVar22 = pbVar21;
                    } while (pbVar34 + uVar16 != pbVar21);
                  }
                  iVar4 = 0;
                  if (iVar12 != 0) {
                    iVar4 = (int)uVar32 / iVar12;
                  }
                  iVar4 = uVar32 - iVar4 * iVar12;
                  lVar35 = (long)(iVar4 * 2);
                  lVar31 = *(long *)(lVar30 + 0xb0) + lVar35 * 4;
                  uVar13 = *(uint *)(*(long *)(lVar30 + 0xb0) + lVar35 * 4);
                  if (uVar13 == 0) {
                    return 1;
                  }
                  iVar12 = iVar12 + -2;
                  lVar30 = *(long *)(lVar30 + 0xb8);
                  iVar5 = 0;
                  if (iVar12 != 0) {
                    iVar5 = (int)uVar32 / iVar12;
                  }
                  iVar12 = (uVar32 - iVar5 * iVar12) + 1;
                  iVar5 = iVar12 * 2;
                  while (uVar32 != uVar13) {
LAB_0044bb00:
                    lVar31 = lVar31 + (long)iVar5 * 4;
                    uVar13 = *(uint *)(lVar31 + (((iVar4 + iVar12) * 2 - lVar35) - (long)iVar5) * 4)
                    ;
                    if (uVar13 == 0) {
                      return 1;
                    }
                  }
                  iVar1 = *(int *)(lVar31 + 4);
                  bVar9 = *(byte *)(lVar30 + iVar1);
                  if ((uVar16 != bVar9) ||
                     (iVar14 = FUN_00401540(pbVar34,lVar30 + (long)iVar1 + 1,uVar16), iVar14 != 0))
                  goto LAB_0044bb00;
                  iVar1 = bVar9 + 1 + iVar1;
                  bVar9 = *(byte *)(lVar30 + (int)(iVar1 + (uint)*(byte *)(lVar30 + iVar1) + 4 &
                                                  0xfffffffb));
                  if (uVar11 <= bVar3) goto LAB_0044b3e4;
                  goto LAB_0044b088;
                }
                if (uVar16 != 1) {
                  return 1;
                }
                uVar24 = (ulong)pbVar34[2];
                goto LAB_0044b080;
              }
            }
          } while( true );
        }
      }
      else {
        if ((local_820 & bVar9 == 0x5c) != 0) {
          uVar24 = (ulong)pbVar34[1];
          pbVar36 = pbVar34 + 2;
        }
        if ((int)uVar24 == 0) {
          return 1;
        }
      }
      if ((param_5 & 0x10) != 0) {
        uVar24 = (ulong)(byte)*(undefined4 *)(*(long *)((undefined *)0x70 + lVar18) + uVar24 * 4);
      }
LAB_0044b080:
      if (uVar11 <= bVar3) {
        bVar9 = *(byte *)(lVar15 + uVar24);
LAB_0044b3e4:
        if (uVar11 <= bVar9 && (uint)bVar3 <= (uint)bVar9) {
          uVar32 = (uint)*pbVar36;
          goto LAB_0044afd4;
        }
      }
LAB_0044b088:
      uVar32 = (uint)*pbVar36;
      pbVar34 = pbVar36 + 1;
    }
LAB_0044abfc:
    if (uVar32 == 0x5d) goto code_r0x0044ac04;
    goto LAB_0044ab9c;
  case 0x5c:
    if ((uVar28 >> 1 & 1) == 0) {
      uVar33 = (ulong)*(byte *)((long)param_1 + 1);
      pbVar38 = (byte *)((long)param_1 + 2);
      if (*(byte *)((long)param_1 + 1) == 0) {
        return 1;
      }
      if ((param_5 & 0x10) != 0) {
        lVar23 = *(long *)((undefined *)0x70 + lVar18);
        if (param_2 == param_3) {
          return 1;
        }
        uVar32 = *(uint *)(lVar23 + uVar33 * 4) & 0xff;
        goto LAB_0044ab18;
      }
      if (param_2 == param_3) {
        return 1;
      }
LAB_0044af28:
      uVar32 = (uint)uVar33;
      uVar11 = (uint)*param_2;
    }
    else {
      if (param_2 == param_3) {
        return 1;
      }
      uVar33 = 0x5c;
      uVar32 = 0x5c;
      if ((param_5 & 0x10) == 0) goto LAB_0044af28;
      lVar23 = *(long *)((undefined *)0x70 + lVar18);
LAB_0044ab18:
      uVar11 = *(uint *)(lVar23 + (ulong)*param_2 * 4);
    }
    if (uVar11 != uVar32) {
      return 1;
    }
  }
  param_4 = 0;
  goto LAB_0044aa78;
LAB_0044afd4:
  pbVar38 = pbVar36 + 1;
  if (uVar32 != 0x5d) {
    if (uVar32 == 0) {
      return 1;
    }
    if ((local_820 & uVar32 == 0x5c) == 0) {
      bVar8 = uVar32 == 0x5b;
      uVar32 = (uint)pbVar36[1];
      if (bVar8) {
        if (uVar32 == 0x3a) {
          pbVar38 = pbVar36 + 2;
          bVar9 = pbVar36[2];
          while (bVar9 != 0x3a) {
            if (0x18 < (byte)(bVar9 + 0x9f)) goto LAB_0044b5f0;
            pbVar38 = pbVar38 + 1;
            bVar9 = *pbVar38;
            if (pbVar38 == pbVar36 + 0x801) {
              return 1;
            }
          }
          if (pbVar38[1] == 0x5d) {
            uVar32 = (uint)pbVar38[2];
            pbVar36 = pbVar38 + 2;
          }
          else {
LAB_0044b5f0:
            uVar32 = 0x3a;
            pbVar36 = pbVar36 + 1;
          }
        }
        else if (uVar32 == 0x3d) {
          if (pbVar36[2] == 0) {
            return 1;
          }
          if (pbVar36[3] != 0x3d) {
            return 1;
          }
          if (pbVar36[4] != 0x5d) {
            return 1;
          }
          uVar32 = (uint)pbVar36[5];
          pbVar36 = pbVar36 + 5;
        }
        else {
          if (uVar32 != 0x2e) goto LAB_0044b004;
          while( true ) {
            if (pbVar38[1] == 0) {
              return 1;
            }
            if ((pbVar38[1] == 0x2e) && (pbVar38[2] == 0x5d)) break;
            pbVar38 = pbVar38 + 1;
          }
          pbVar36 = pbVar38 + 3;
          uVar32 = (uint)pbVar38[3];
        }
      }
      else {
LAB_0044b004:
        pbVar36 = pbVar38;
      }
    }
    else {
      if (pbVar36[1] == 0) {
        return 1;
      }
      uVar32 = (uint)pbVar36[2];
      pbVar36 = pbVar36 + 2;
    }
    goto LAB_0044afd4;
  }
  param_4 = 0;
  if (bVar6) {
    return 1;
  }
LAB_0044aa78:
  param_2 = (byte *)((long)param_2 + 1);
  bVar9 = *pbVar38;
  param_1 = pbVar38;
  goto joined_r0x0044aa20;
code_r0x0044ac04:
  if (!bVar6) {
    return 1;
  }
  param_4 = 0;
  pbVar38 = pbVar34;
  goto LAB_0044aa78;
switchD_0044aae4_caseD_2a:
  if (((uVar28 >> 5 & 1) == 0) || (*(byte *)((long)param_1 + 1) != 0x28)) {
    if (param_6 != (undefined8 *)0x0) {
      *param_6 = param_1;
      param_6[1] = param_2;
      *(int *)(param_6 + 2) = param_4;
      return 0;
    }
  }
  else {
    uVar32 = FUN_0044a2f8(0x2a,pbVar38,param_2,param_3,param_4,uVar37,param_7);
    if (uVar32 != 0xffffffff) {
      return uVar32;
    }
  }
  if ((param_2 != param_3) && (*param_2 == 0x2e && param_4 != 0)) {
    return 1;
  }
  bVar9 = *(byte *)((long)param_1 + 1);
  uVar33 = (ulong)bVar9;
  param_1 = (byte *)((long)param_1 + 2);
  if (bVar9 == 0x3f || bVar9 == 0x2a) {
    do {
      if (((param_5 & 0x20) == 0 || *param_1 != 0x28) ||
         (pbVar38 = (byte *)FUN_00448838(param_1), pbVar38 == param_1)) {
        if ((int)uVar33 == 0x3f) {
          if (param_3 == param_2) {
            return 1;
          }
          if (*param_2 == 0x2f) {
            if ((param_5 & 1) != 0) {
              return 1;
            }
            param_2 = param_2 + 1;
          }
          else {
            param_2 = param_2 + 1;
          }
        }
        pbVar38 = param_1;
      }
      bVar9 = *pbVar38;
      uVar33 = (ulong)bVar9;
      param_1 = pbVar38 + 1;
    } while (bVar9 == 0x3f || bVar9 == 0x2a);
  }
  iVar12 = (int)uVar33;
  if (iVar12 == 0) {
    if ((param_5 & 1) == 0) {
      return uVar28 & 1;
    }
    if ((uVar28 >> 3 & 1) == 0) {
      lVar18 = FUN_0043af78(param_2,0x2f,(long)param_3 - (long)param_2);
      return (uint)(lVar18 != 0);
    }
    return 0;
  }
  local_808[0] = (byte *)0x0;
  pbVar38 = (byte *)FUN_0043af78(param_2,uVar10,(long)param_3 - (long)param_2);
  if (pbVar38 == (byte *)0x0) {
    pbVar38 = param_3;
  }
  if ((iVar12 == 0x5b) ||
     ((((param_5 & 0x20) != 0 && ((iVar12 == 0x40 || iVar12 == 0x2b) || iVar12 == 0x21)) &&
      (*param_1 == 0x28)))) {
    if (pbVar38 <= param_2) {
      return 1;
    }
    while (iVar12 = FUN_0044a980(param_1 + -1,param_2,param_3,param_4,uVar7,local_808,param_7),
          iVar12 != 0) {
      param_2 = param_2 + 1;
      param_4 = 0;
      if (pbVar38 == param_2) {
        return 1;
      }
    }
LAB_0044af98:
    if (local_808[0] == (byte *)0x0) {
      return 0;
    }
  }
  else {
    if (iVar12 == 0x2f) {
      if ((param_5 & 1) != 0) {
        if (param_3 <= param_2) {
          return 1;
        }
        do {
          if (*param_2 == 0x2f) {
            iVar12 = FUN_0044a980(param_1,param_2 + 1,param_3,uVar28 & 4,uVar37,0,param_7);
            if (iVar12 == 0) {
              return 0;
            }
            return 1;
          }
          param_2 = param_2 + 1;
        } while (param_3 != param_2);
        return 1;
      }
      uVar32 = uVar28 & 0xfffffffb;
    }
    else {
      uVar32 = uVar28 & 0xfffffffb;
      if ((param_5 & 1) != 0) {
        uVar32 = uVar28;
      }
      if ((iVar12 == 0x5c) && ((uVar28 >> 1 & 1) == 0)) {
        uVar33 = (ulong)*param_1;
      }
    }
    if ((param_5 & 0x10) != 0) {
      uVar33 = (ulong)(byte)*(undefined4 *)(*(long *)((undefined *)0x70 + lVar18) + uVar33 * 4);
    }
    if (pbVar38 <= param_2) {
      return 1;
    }
    do {
      if ((param_5 & 0x10) == 0) {
        uVar11 = (uint)*param_2;
      }
      else {
        uVar11 = *(uint *)(*(long *)((undefined *)0x70 + lVar18) + (ulong)*param_2 * 4);
      }
      if ((uVar11 == (uint)uVar33) &&
         (iVar12 = FUN_0044a980(param_1 + -1,param_2,param_3,param_4,uVar32,local_808,param_7),
         iVar12 == 0)) goto LAB_0044af98;
      param_2 = param_2 + 1;
      param_4 = 0;
    } while (pbVar38 != param_2);
    if (local_808[0] == (byte *)0x0) {
      return 1;
    }
  }
  param_2 = local_808[1];
  param_1 = local_808[0];
  param_4 = local_7f8;
  goto LAB_0044aa18;
}

