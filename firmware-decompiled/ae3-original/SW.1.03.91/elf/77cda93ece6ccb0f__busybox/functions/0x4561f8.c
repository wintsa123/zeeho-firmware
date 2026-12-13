// 功能：功能未能确认；根据 cVar11 分派处理分支。
// rea decompile_all
// name: FUN_004561f8
// address: 0x4561f8
// body: available
// range: 0x4561f8-0x45646b inclusive
// range: 0x456470-0x456573 inclusive
// range: 0x456578-0x4565c3 inclusive
// range: 0x4565c8-0x456b2b inclusive
// range: 0x456b30-0x456c4b inclusive
// range: 0x456c50-0x456ce3 inclusive
// range: 0x456ce8-0x456d8f inclusive
// range: 0x456ddc-0x456de7 inclusive
// range: 0x456e30-0x456e4b inclusive
// range: 0x456e80-0x456edb inclusive
// range: 0x457088-0x45712b inclusive
// range: 0x4571a4-0x45737b inclusive
// range: 0x457380-0x4573e7 inclusive
// range: 0x457458-0x457523 inclusive
// range: 0x4575b0-0x4575d3 inclusive
// range: 0x4575dc-0x457627 inclusive
// range: 0x457660-0x45766b inclusive
// range: 0x457680-0x4576a3 inclusive
// range: 0x4576b0-0x4576df inclusive
// range: 0x457700-0x457873 inclusive
// range: 0x457878-0x457973 inclusive
// range: 0x457978-0x457ab3 inclusive
// range: 0x457abc-0x457cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x456a74 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Exceeded maximum restarts with more pending */

long FUN_004561f8(long param_1,long *param_2,uint *param_3,ulong param_4,int param_5,int *param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  ulong **ppuVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong *puVar21;
  ulong *puVar22;
  uint uVar23;
  undefined8 uVar24;
  char *pcVar25;
  char *pcVar26;
  ulong uVar27;
  int extraout_w14;
  int *piVar28;
  ulong uVar29;
  int iVar30;
  uint uVar31;
  long lVar32;
  long unaff_x22;
  uint local_c4;
  uint local_bc;
  int *local_b8;
  undefined8 local_b0;
  int local_a8;
  long local_90;
  int local_70 [2];
  ulong **local_68;
  int local_60 [2];
  byte *local_58;
  undefined1 auStack_50 [8];
  char local_48;
  ulong *local_40;
  undefined1 local_38;
  byte local_20 [8];
  char local_18;
  
  lVar32 = *param_2;
  cVar11 = (char)param_3[2];
  uVar23 = (uint)param_4;
  switch(cVar11) {
  case '\x01':
    lVar18 = lVar32 + 0x70;
    lVar20 = lVar32 + 0x80;
    local_90 = FUN_0044e260(lVar18,lVar20,0,0,param_3);
    if (local_90 != 0) {
      if (*(int *)(lVar32 + 0xa4) < 2) goto LAB_004562c0;
      do {
        iVar12 = *(int *)(param_1 + 0x38);
        if (((*(int *)(param_1 + 0x48) <= iVar12) || (iVar12 == *(int *)(param_1 + 0x2c))) ||
           (*(int *)(*(long *)(param_1 + 0x10) + (long)iVar12 * 4) != -1)) goto LAB_004562c0;
        iVar12 = FUN_00455ab8(param_3,param_1,param_4);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
        lVar19 = FUN_0044e260(lVar18,lVar20,0,0,param_3);
        local_18 = '\x10';
        local_90 = FUN_0044e260(lVar18,lVar20,local_90,lVar19,local_20);
      } while (lVar19 != 0 && local_90 != 0);
    }
    break;
  default:
    goto LAB_0045622c;
  case '\x04':
    uVar29 = (ulong)(1 << (ulong)(*param_3 & 0x1f));
    if ((uVar29 & *(ulong *)(lVar32 + 0x98)) == 0) {
      *param_6 = 6;
      return 0;
    }
    *(ulong *)(lVar32 + 0x90) = *(ulong *)(lVar32 + 0x90) | uVar29;
    local_90 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
    if (local_90 == 0) break;
    *(byte *)(lVar32 + 0xa0) = *(byte *)(lVar32 + 0xa0) | 2;
    *(int *)(lVar32 + 0x8c) = *(int *)(lVar32 + 0x8c) + 1;
    goto LAB_004562c0;
  case '\x05':
    local_90 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
    if (local_90 != 0) {
      if (1 < *(int *)(lVar32 + 0xa4)) {
        *(byte *)(lVar32 + 0xa0) = *(byte *)(lVar32 + 0xa0) | 2;
      }
      goto LAB_004562c0;
    }
    break;
  case '\b':
    uVar29 = param_2[6];
    param_2[6] = uVar29 + 1;
    iVar12 = FUN_00455ab8(param_3,param_1,param_4 | 0x800000);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
    if ((char)param_3[2] == '\t') {
      lVar18 = 0;
    }
    else {
      lVar18 = FUN_00457e88(param_1,param_2,param_3,param_4,param_5 + 1,param_6);
      if (*param_6 != 0) {
        return 0;
      }
      if ((char)param_3[2] != '\t') {
        if (lVar18 != 0) {
          FUN_0044bf80(lVar18,FUN_0044d8a0,0);
        }
        *param_6 = 8;
        return 0;
      }
    }
    if (uVar29 < 9) {
      *(ulong *)(lVar32 + 0x98) =
           *(ulong *)(lVar32 + 0x98) | (long)(1 << (ulong)((uint)uVar29 & 0x1f));
    }
    local_18 = '\x11';
    local_90 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,lVar18,0,local_20);
    if (local_90 != 0) {
      *(uint *)(local_90 + 0x28) = (uint)uVar29;
      goto LAB_004562c0;
    }
    break;
  case '\t':
    goto switchD_00456274_caseD_9;
  case '\f':
    uVar23 = *param_3;
    if (((uVar23 & 0x30f) != 0) && (bVar5 = *(byte *)(lVar32 + 0xa0), (bVar5 >> 4 & 1) == 0)) {
      *(byte *)(lVar32 + 0xa0) = bVar5 | 0x10;
      if ((bVar5 & 8) == 0) {
        *(undefined8 *)(lVar32 + 0xa8) = 0x3ff000000000000;
        *(undefined8 *)(lVar32 + 0xb0) = 0x7fffffe87fffffe;
        if ((bVar5 & 4) != 0) {
          *(undefined8 *)(lVar32 + 0xb8) = 0;
          *(undefined8 *)(lVar32 + 0xc0) = 0;
          uVar23 = *param_3;
          goto LAB_0045677c;
        }
        iVar14 = 0x80;
        iVar12 = 2;
      }
      else {
        iVar14 = 0;
        iVar12 = 0;
      }
      lVar18 = tpidr_el0;
      lVar18 = *(long *)((undefined *)0x60 + lVar18) + (long)iVar14 * 2;
      do {
        lVar20 = lVar32 + (long)iVar12 * 8;
        uVar29 = 0;
        do {
          if ((*(ushort *)(lVar18 + uVar29 * 2) & 8) != 0 || iVar14 + (int)uVar29 == 0x5f) {
            *(ulong *)(lVar20 + 0xa8) = *(ulong *)(lVar20 + 0xa8) | 1L << (uVar29 & 0x3f);
          }
          uVar29 = uVar29 + 1;
        } while (uVar29 != 0x40);
        iVar12 = iVar12 + 1;
        iVar14 = iVar14 + 0x40;
        lVar18 = lVar18 + 0x80;
      } while (iVar12 != 4);
      uVar23 = *param_3;
    }
LAB_0045677c:
    if ((uVar23 - 0x100 & 0xfffffeff) == 0) {
      if (uVar23 == 0x100) {
        *param_3 = 6;
        lVar18 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
        *param_3 = 9;
      }
      else {
        *param_3 = 5;
        lVar18 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
        *param_3 = 10;
      }
      lVar20 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
      local_18 = '\n';
      lVar32 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,lVar18,lVar20,local_20);
      if ((lVar18 != 0 && lVar20 != 0) && lVar32 != 0) goto LAB_00456818;
    }
    else {
      lVar32 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
      if (lVar32 != 0) {
LAB_00456818:
        iVar12 = FUN_00455ab8(param_3,param_1,param_4);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
        return lVar32;
      }
    }
    break;
  case '\x14':
    lVar18 = tpidr_el0;
    lVar18 = **(long **)((undefined *)0x30 + lVar18);
    iVar12 = *(int *)(lVar18 + 0x40);
    lVar20 = *(long *)(lVar18 + 0xc0);
    if (iVar12 != 0) {
      local_b0 = *(undefined8 *)(lVar18 + 200);
      unaff_x22 = *(long *)(lVar18 + 0xb8);
      local_a8 = *(int *)(lVar18 + 0xa8);
      local_b8 = *(int **)(lVar18 + 0xb0);
    }
    puVar21 = (ulong *)FUN_00438368(0x20,1);
    puVar22 = (ulong *)FUN_00438368(0x48,1);
    if (puVar21 == (ulong *)0x0 || puVar22 == (ulong *)0x0) {
      FUN_00437fd0(puVar21);
      FUN_00437fd0(puVar22);
      *param_6 = 0xc;
      return 0;
    }
    iVar14 = FUN_0044c0b0(param_3,param_1,param_4);
    cVar11 = (char)param_3[2];
    if (cVar11 == '\x02') {
LAB_00457800:
      *param_6 = 2;
    }
    else {
      bVar9 = false;
      if (cVar11 == '\x19') {
        *(byte *)(puVar22 + 6) = (byte)puVar22[6] | 1;
        if ((uVar23 >> 8 & 1) != 0) {
          *puVar21 = *puVar21 | 0x400;
        }
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar14;
        iVar14 = FUN_0044c0b0(param_3,param_1,param_4);
        cVar11 = (char)param_3[2];
        if (cVar11 == '\x02') goto LAB_00457800;
        bVar9 = true;
      }
      if (cVar11 == '\x15') {
        *(undefined1 *)(param_3 + 2) = 1;
      }
      uVar24 = 1;
      local_c4 = 0;
      local_bc = 0;
LAB_004569ec:
      local_68 = &local_40;
      local_70[0] = 3;
      iVar14 = FUN_004557c8(local_70,param_1,param_3,iVar14,param_4,uVar24);
      if (iVar14 == 0) {
        iVar14 = FUN_0044c0b0(param_3,param_1,param_4);
        if ((local_70[0] - 2U & 0xfffffffd) == 0) {
LAB_00456a50:
          ppuVar7 = local_68;
          switch(local_70[0]) {
          case 0x456c88:
            goto switchD_00456c84_caseD_456c88;
          default:
                    /* WARNING: Subroutine does not return */
            FUN_004154f0(&LAB_005089c0,"regcomp.c",0xca9,"parse_bracket_exp");
          }
        }
        if ((char)param_3[2] == '\x02') goto LAB_00457abc;
        if ((char)param_3[2] != '\x16') goto LAB_00456a50;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar14;
        uVar15 = FUN_0044c0b0(auStack_50,param_1,param_4);
        if (local_48 == '\x02') goto LAB_00457abc;
        if (local_48 == '\x15') {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar14;
          *(undefined1 *)(param_3 + 2) = 1;
          goto LAB_00456a50;
        }
        local_58 = local_20;
        local_60[0] = extraout_w14;
        iVar14 = FUN_004557c8(local_60,param_1,auStack_50,uVar15,param_4,1);
        if (iVar14 == 0) {
          iVar14 = FUN_0044c0b0(param_3,param_1,param_4);
          ppuVar7 = local_68;
          if (((local_70[0] - 2U & 0xfffffffd) != 0) && ((local_60[0] - 2U & 0xfffffffd) != 0)) {
            if (local_70[0] == 0) {
              if (iVar12 == 0) {
                uVar31 = (uint)*(byte *)(lVar20 + ((ulong)local_68 & 0xff));
                goto LAB_004572dc;
              }
              uVar15 = FUN_0048b718((ulong)local_68 & 0xff);
              uVar31 = FUN_0047a328(local_b0,uVar15);
LAB_004578bc:
              if (local_60[0] != 0) goto LAB_0045787c;
              bVar10 = uVar31 == 0xffffffff;
LAB_004578c8:
              uVar15 = FUN_0048b718((ulong)local_58 & 0xff);
              uVar13 = FUN_0047a328(local_b0,uVar15);
              goto LAB_004572f0;
            }
            if (local_70[0] == 1) {
              uVar31 = 0xffffffff;
              if (iVar12 != 0) {
                uVar31 = FUN_0047a328(local_b0,(ulong)local_68 & 0xffffffff);
                goto LAB_004578bc;
              }
LAB_004572dc:
              if (local_60[0] == 0) {
                bVar10 = uVar31 == 0xffffffff;
                goto LAB_004572e8;
              }
LAB_0045787c:
              pbVar8 = local_58;
              if (local_60[0] != 1) {
                if (local_60[0] == 3) {
                  uVar29 = FUN_00401240(local_58);
                  if ((iVar12 != 0) && (0 < local_a8)) {
                    iVar30 = 0;
                    piVar28 = local_b8;
                    do {
                      if (*piVar28 != 0) {
                        iVar3 = piVar28[1] + *(byte *)(unaff_x22 + piVar28[1]) + 1;
                        bVar5 = *(byte *)(unaff_x22 + iVar3);
                        if ((uVar29 == bVar5) &&
                           (iVar17 = FUN_00401540(pbVar8,unaff_x22 + (long)iVar3 + 1,uVar29),
                           iVar17 == 0)) {
                          if (iVar30 != -1) {
                            bVar10 = uVar31 == 0xffffffff;
                            iVar30 = (iVar3 + (uint)bVar5 + 4 & 0xfffffffc) + 4;
                            uVar13 = *(uint *)(unaff_x22 +
                                              (iVar30 + (*(int *)(unaff_x22 + iVar30) + 1) * 4));
                            goto LAB_004572f0;
                          }
                          break;
                        }
                      }
                      iVar30 = iVar30 + 1;
                      piVar28 = piVar28 + 2;
                    } while (local_a8 != iVar30);
                  }
                  if (uVar29 == 1) {
                    bVar10 = uVar31 == 0xffffffff;
                    uVar13 = (uint)*(byte *)(lVar20 + (ulong)*pbVar8);
                    goto LAB_004572f0;
                  }
                }
LAB_0045788c:
                *param_6 = 3;
                goto LAB_00456eb8;
              }
              if (iVar12 == 0) goto LAB_0045788c;
              uVar13 = FUN_0047a328(local_b0,(ulong)local_58 & 0xffffffff);
              bVar10 = uVar31 == 0xffffffff;
            }
            else {
              if (local_70[0] == 3) {
                uVar29 = FUN_00401240(local_68);
                if (iVar12 != 0) {
                  if (0 < local_a8) {
                    iVar30 = 0;
                    piVar28 = local_b8;
                    do {
                      if (*piVar28 != 0) {
                        iVar3 = piVar28[1] + *(byte *)(unaff_x22 + piVar28[1]) + 1;
                        bVar5 = *(byte *)(unaff_x22 + iVar3);
                        if ((uVar29 == bVar5) &&
                           (iVar17 = FUN_00401540(ppuVar7,unaff_x22 + (long)iVar3 + 1,uVar29),
                           iVar17 == 0)) {
                          if (iVar30 != -1) {
                            iVar30 = (iVar3 + (uint)bVar5 + 4 & 0xfffffffc) + 4;
                            uVar31 = *(uint *)(unaff_x22 +
                                              (iVar30 + (*(int *)(unaff_x22 + iVar30) + 1) * 4));
                            goto LAB_004578bc;
                          }
                          break;
                        }
                      }
                      iVar30 = iVar30 + 1;
                      piVar28 = piVar28 + 2;
                    } while (iVar30 != local_a8);
                  }
                  uVar31 = 0xffffffff;
                  if (uVar29 == 1) {
                    uVar31 = (uint)*(byte *)(lVar20 + (ulong)*(byte *)ppuVar7);
                  }
                  goto LAB_004578bc;
                }
                uVar31 = 0xffffffff;
                if (uVar29 == 1) {
                  uVar31 = (uint)*(byte *)(lVar20 + (ulong)*(byte *)ppuVar7);
                }
                goto LAB_004572dc;
              }
              if (local_60[0] != 0) {
                uVar31 = 0xffffffff;
                goto LAB_0045787c;
              }
              bVar10 = true;
              uVar31 = 0xffffffff;
              if (iVar12 != 0) goto LAB_004578c8;
LAB_004572e8:
              uVar13 = (uint)*(byte *)(lVar20 + ((ulong)local_58 & 0xff));
            }
LAB_004572f0:
            if (bVar10 || uVar13 == 0xffffffff) goto LAB_00456ea8;
            if ((param_4 & 0x10000) != 0 && uVar13 < uVar31) goto LAB_004573dc;
            if ((iVar12 != 0) || (1 < *(int *)(lVar32 + 0xa4))) {
              uVar16 = (uint)puVar22[8];
              if (uVar16 == local_bc) {
                local_bc = local_bc * 2 + 1;
                uVar27 = -(ulong)(local_bc >> 0x1f) & 0xfffffffc00000000 | (ulong)local_bc << 2;
                uVar29 = FUN_00438090(puVar22[3],uVar27);
                uVar27 = FUN_00438090(puVar22[4],uVar27);
                if (uVar29 == 0 || uVar27 == 0) goto LAB_00457664;
                uVar16 = (uint)puVar22[8];
                puVar22[3] = uVar29;
                puVar22[4] = uVar27;
              }
              else {
                uVar29 = puVar22[3];
                uVar27 = puVar22[4];
              }
              *(uint *)(uVar29 + (long)(int)uVar16 * 4) = uVar31;
              uVar29 = puVar22[8];
              *(int *)(puVar22 + 8) = (int)uVar29 + 1;
              *(uint *)(uVar27 + (long)(int)uVar29 * 4) = uVar13;
            }
            uVar29 = 0;
            do {
              if (iVar12 == 0) {
                uVar16 = (uint)*(byte *)(lVar20 + uVar29);
              }
              else {
                uVar15 = FUN_0048b718(uVar29 & 0xffffffff);
                uVar16 = FUN_0047a328(local_b0,uVar15);
              }
              if (uVar31 <= uVar16 && uVar16 <= uVar13) {
                uVar16 = (uint)uVar29 >> 6;
                puVar21[uVar16] = puVar21[uVar16] | 1L << ((uint)uVar29 & 0x3f);
              }
              uVar29 = uVar29 + 1;
            } while (uVar29 != 0x100);
            *param_6 = 0;
            goto LAB_00456e30;
          }
LAB_004573dc:
          iVar12 = 0xb;
          goto LAB_00456eb0;
        }
      }
      *param_6 = iVar14;
    }
    goto LAB_00456eb8;
  case '\x17':
    if ((uVar23 >> 0x18 & 1) != 0) goto LAB_00456544;
  case '\v':
  case '\x12':
  case '\x13':
    if ((uVar23 >> 5 & 1) != 0) {
LAB_00456544:
      *param_6 = 0xd;
      return 0;
    }
    if ((uVar23 >> 4 & 1) != 0) {
      iVar12 = FUN_00455ab8(param_3,param_1,param_4);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
      lVar32 = FUN_004561f8(param_1,param_2,param_3,param_4,param_5,param_6);
      return lVar32;
    }
    if (cVar11 == '\t') {
switchD_00456274_caseD_9:
      if ((uVar23 >> 0x11 & 1) == 0) {
        *param_6 = 0x10;
        return 0;
      }
    }
switchD_00456274_caseD_18:
    *(undefined1 *)(param_3 + 2) = 1;
    local_90 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,param_3);
    if (local_90 != 0) {
LAB_004562c0:
      iVar12 = FUN_00455ab8(param_3,param_1,param_4);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
      cVar11 = (char)param_3[2];
LAB_004562f0:
      if (((cVar11 != '\v' && cVar11 != '\x17') && cVar11 != '\x12') &&
          ((cVar11 == '\v' || cVar11 == '\x17') || cVar11 != '\x13')) {
        return local_90;
      }
      do {
        uVar31 = (uint)(cVar11 == '\x12');
        uVar15 = *(undefined4 *)(param_1 + 0x38);
        uVar24 = *(undefined8 *)param_3;
        uVar4 = *(undefined8 *)(param_3 + 2);
        if (cVar11 == '\x17') {
          uVar13 = FUN_00456110(param_1,param_3,param_4);
          if (uVar13 == 0xffffffff) {
            if (((char)param_3[2] == '\x01') && ((char)*param_3 == ',')) {
              uVar31 = 0;
LAB_0045668c:
              uVar13 = FUN_00456110(param_1,param_3,param_4);
              if (uVar13 == 0xfffffffe) goto LAB_00456640;
              if ((uVar13 == 0xffffffff || (int)uVar31 <= (int)uVar13) &&
                 ((char)param_3[2] == '\x18')) goto LAB_004566c4;
            }
LAB_00456658:
            *param_6 = 10;
            goto LAB_004563d4;
          }
          if (uVar13 == 0xfffffffe) {
LAB_00456640:
            if ((uVar23 >> 0x15 & 1) == 0) {
              if ((char)param_3[2] == '\x02') {
                *param_6 = 9;
                goto LAB_004563d4;
              }
              goto LAB_00456658;
            }
          }
          else {
            uVar31 = uVar13;
            if ((char)param_3[2] == '\x18') {
LAB_004566c4:
              iVar12 = FUN_00455ab8(param_3,param_1,param_4);
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
              if (local_90 == 0) goto LAB_00456754;
              if (uVar31 != 0 || uVar13 != 0) goto LAB_00456354;
              FUN_0044bf80(local_90,FUN_0044d8a0,0);
              iVar12 = *param_6;
              goto LAB_0045670c;
            }
            if ((char)param_3[2] != '\x01') goto LAB_00456640;
            if ((char)*param_3 == ',') goto LAB_0045668c;
            if ((uVar23 >> 0x15 & 1) == 0) goto LAB_00456658;
          }
          *(undefined4 *)(param_1 + 0x38) = uVar15;
          *(undefined8 *)param_3 = uVar24;
          *(undefined8 *)(param_3 + 2) = uVar4;
          *(undefined1 *)(param_3 + 2) = 1;
          lVar18 = local_90;
LAB_004565ec:
          if (*param_6 != 0 && lVar18 == 0) goto LAB_004563d4;
          local_90 = lVar18;
        }
        else {
          uVar13 = -(uint)(cVar11 != '\x13') | 1;
          iVar12 = FUN_00455ab8(param_3,param_1,param_4);
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
          if (local_90 != 0) {
LAB_00456354:
            if ((int)uVar31 < 1) {
              cVar11 = *(char *)(local_90 + 0x30);
              lVar18 = 0;
              lVar20 = local_90;
joined_r0x004564f0:
              if (cVar11 == '\x11') {
                FUN_0044bf80(lVar20,&LAB_0044c248,(long)*(int *)(lVar20 + 0x28));
              }
              lVar1 = lVar32 + 0x70;
              lVar2 = lVar32 + 0x80;
              local_18 = (uVar13 == 0xffffffff) + '\n';
              lVar19 = FUN_0044e260(lVar1,lVar2,lVar20,0,local_20);
              if (lVar19 != 0) {
                for (iVar12 = uVar31 + 2; iVar12 <= (int)uVar13; iVar12 = iVar12 + 1) {
                  lVar20 = FUN_0044e318(lVar20,lVar32);
                  local_18 = '\x10';
                  lVar19 = FUN_0044e260(lVar1,lVar2,lVar19,lVar20,local_20);
                  if (lVar20 == 0 || lVar19 == 0) goto LAB_004563c8;
                  local_18 = '\n';
                  lVar19 = FUN_0044e260(lVar1,lVar2,lVar19,0,local_20);
                  if (lVar19 == 0) goto LAB_004563c8;
                }
                if (lVar18 == 0) goto LAB_0045650c;
                local_18 = '\x10';
                lVar18 = FUN_0044e260(lVar1,lVar2,lVar18,lVar19,local_20);
                goto LAB_004565ec;
              }
            }
            else {
              lVar19 = local_90;
              lVar18 = local_90;
              if (uVar31 != 1) {
                iVar12 = 2;
                do {
                  lVar18 = FUN_0044e318(lVar18,lVar32);
                  local_18 = '\x10';
                  lVar19 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,lVar19,lVar18,local_20);
                  if (lVar18 == 0 || lVar19 == 0) goto LAB_004563c8;
                  iVar12 = iVar12 + 1;
                } while (iVar12 <= (int)uVar31);
              }
              if (uVar13 == uVar31) {
LAB_0045650c:
                local_90 = lVar19;
                goto LAB_00456510;
              }
              lVar20 = FUN_0044e318(lVar18,lVar32);
              if (lVar20 != 0) {
                cVar11 = *(char *)(lVar20 + 0x30);
                lVar18 = lVar19;
                goto joined_r0x004564f0;
              }
            }
LAB_004563c8:
            *param_6 = 0xc;
LAB_004563d4:
            if (local_90 == 0) {
              return 0;
            }
            FUN_0044bf80(local_90,FUN_0044d8a0,0);
            return 0;
          }
LAB_00456754:
          iVar12 = *param_6;
LAB_0045670c:
          if (iVar12 != 0) goto LAB_004563d4;
          local_90 = 0;
        }
LAB_00456510:
        if ((uVar23 >> 0x18 & 1) != 0) goto code_r0x00456518;
        cVar11 = (char)param_3[2];
        if (((cVar11 != '\v' && cVar11 != '\x17') && cVar11 != '\x12') &&
            ((cVar11 == '\v' || cVar11 == '\x17') || cVar11 != '\x13')) {
          return local_90;
        }
      } while( true );
    }
    break;
  case '\x18':
    goto switchD_00456274_caseD_18;
  case ' ':
  case '!':
    bVar9 = cVar11 == '!';
    uVar24 = *(undefined8 *)(param_1 + 0x50);
    pcVar26 = "_";
    pcVar25 = "alnum";
    goto LAB_00456a9c;
  case '\"':
  case '#':
    bVar9 = cVar11 == '#';
    pcVar26 = "";
    pcVar25 = "space";
    uVar24 = *(undefined8 *)(param_1 + 0x50);
LAB_00456a9c:
    local_90 = FUN_004519f8(lVar32,uVar24,pcVar25,pcVar26,bVar9,param_6);
    if (*param_6 != 0 && local_90 == 0) {
LAB_0045622c:
      return 0;
    }
    goto LAB_004562c0;
  case '$':
    *param_6 = 5;
    return 0;
  }
  *param_6 = 0xc;
  return 0;
switchD_00456c84_caseD_456c88:
                    /* WARNING: This code block may not be properly labeled as switch case */
  uVar29 = FUN_00401240(local_68);
  if ((iVar12 != 0) && (0 < local_a8)) {
    iVar30 = 0;
    piVar28 = local_b8;
    do {
      if (*piVar28 != 0) {
        iVar3 = piVar28[1] + *(byte *)(unaff_x22 + piVar28[1]) + 1;
        if ((uVar29 == *(byte *)(unaff_x22 + iVar3)) &&
           (iVar17 = FUN_00401540(ppuVar7,unaff_x22 + (long)iVar3 + 1,uVar29), iVar17 == 0)) {
          if (iVar30 != -1) {
            uVar31 = (uint)puVar22[7];
            if (uVar31 == local_c4) {
              local_c4 = local_c4 * 2 + 1;
              uVar29 = FUN_00438090(puVar22[1],
                                    -(ulong)(local_c4 >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)local_c4 << 2);
              if (uVar29 == 0) goto LAB_00457664;
              uVar31 = (uint)puVar22[7];
              puVar22[1] = uVar29;
            }
            else {
              uVar29 = puVar22[1];
            }
            *(uint *)(puVar22 + 7) = uVar31 + 1;
            *(int *)(uVar29 + (long)(int)uVar31 * 4) = iVar3;
            goto LAB_00456ddc;
          }
          break;
        }
      }
      iVar30 = iVar30 + 1;
      piVar28 = piVar28 + 2;
    } while (local_a8 != iVar30);
  }
  if (uVar29 != 1) {
LAB_00456ea8:
    iVar12 = 3;
    goto LAB_00456eb0;
  }
  bVar5 = *(byte *)ppuVar7;
  bVar6 = bVar5 >> 6;
  puVar21[bVar6] = puVar21[bVar6] | 1L << (bVar5 & 0x3f);
LAB_00456ddc:
  *param_6 = 0;
LAB_00456e30:
  if ((char)param_3[2] == '\x02') {
LAB_00457abc:
    *param_6 = 7;
    goto LAB_00456eb8;
  }
  if ((char)param_3[2] != '\x15') {
    uVar24 = 0;
    goto LAB_004569ec;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar14;
  if (bVar9) {
    lVar18 = 0;
    do {
      *(ulong *)((long)puVar21 + lVar18) = ~*(ulong *)((long)puVar21 + lVar18);
      lVar18 = lVar18 + 8;
    } while (lVar18 != 0x20);
  }
  iVar12 = *(int *)(lVar32 + 0xa4);
  if (1 < iVar12) {
    lVar20 = *(long *)(lVar32 + 0x78);
    lVar18 = 0;
    do {
      *(ulong *)((long)puVar21 + lVar18) =
           *(ulong *)((long)puVar21 + lVar18) & *(ulong *)(lVar20 + lVar18);
      lVar18 = lVar18 + 8;
    } while (lVar18 != 0x20);
  }
  if ((((*(int *)((long)puVar22 + 0x34) == 0) && (puVar22[7] == 0)) && ((int)puVar22[8] == 0)) &&
     ((iVar12 < 2 || ((*(int *)((long)puVar22 + 0x44) == 0 && ((puVar22[6] & 1) == 0)))))) {
    FUN_0044d818(puVar22);
    local_38 = 3;
    local_40 = puVar21;
    local_90 = FUN_0044e260(lVar32 + 0x70,lVar32 + 0x80,0,0,&local_40);
joined_r0x00457ce8:
    if (local_90 != 0) goto LAB_004562c0;
  }
  else {
    lVar18 = lVar32 + 0x70;
    lVar20 = lVar32 + 0x80;
    *(byte *)(lVar32 + 0xa0) = *(byte *)(lVar32 + 0xa0) | 2;
    local_38 = 6;
    local_40 = puVar22;
    local_90 = FUN_0044e260(lVar18,lVar20,0,0,&local_40);
    if (local_90 != 0) {
      if (((*puVar21 == 0) && (puVar21[1] == 0)) && ((puVar21[2] == 0 && (puVar21[3] == 0)))) {
        FUN_00437fd0(puVar21);
        goto LAB_004562c0;
      }
      local_38 = 3;
      local_40 = puVar21;
      lVar19 = FUN_0044e260(lVar18,lVar20,0,0,&local_40);
      if (lVar19 != 0) {
        local_18 = '\n';
        local_90 = FUN_0044e260(lVar18,lVar20,lVar19,local_90,local_20);
        goto joined_r0x00457ce8;
      }
    }
  }
LAB_00457664:
  iVar12 = 0xc;
LAB_00456eb0:
  *param_6 = iVar12;
LAB_00456eb8:
  FUN_00437fd0(puVar21);
  FUN_0044d818(puVar22);
  if (*param_6 != 0) {
    return 0;
  }
  local_90 = 0;
  goto LAB_004562c0;
code_r0x00456518:
  cVar11 = (char)param_3[2];
  if (cVar11 == '\v' || cVar11 == '\x17') goto code_r0x0045652c;
  goto LAB_004562f0;
code_r0x0045652c:
  if (local_90 != 0) {
    FUN_0044bf80(local_90,FUN_0044d8a0,0);
  }
  goto LAB_00456544;
}

