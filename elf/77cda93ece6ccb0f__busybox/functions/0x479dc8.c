// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00479dc8
// address: 0x479dc8
// body: available
// range: 0x479dc8-0x479e5b inclusive
// range: 0x479e60-0x47a22f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x47a22c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00479dc8(int param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  uint *puVar17;
  long *plVar18;
  byte *pbVar19;
  byte *pbVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  byte abStack_1d0 [128];
  long local_d0 [26];
  
  pbVar20 = (byte *)*param_2;
  FUN_004461e8(0x1e);
  for (plVar18 = DAT_00528de0; plVar18 != (long *)0x0; plVar18 = (long *)*plVar18) {
    pbVar19 = (byte *)plVar18[1];
    if ((pbVar20 == pbVar19) || (iVar3 = FUN_00400fc0(pbVar20,pbVar19), iVar3 == 0)) {
      *param_2 = (long)pbVar19;
      return plVar18[(long)param_1 + 2];
    }
  }
  lVar5 = FUN_00401f70(pbVar20,0x2e);
  pbVar19 = pbVar20;
  if ((lVar5 != 0) && ((*(byte *)(lVar5 + 1) & 0xbf) != 0)) {
    lVar5 = lVar5 + 1;
    lVar10 = FUN_00402160(lVar5,0x40);
    lVar22 = lVar10 - lVar5;
    lVar11 = FUN_00418a28(lVar5,lVar22);
    if (lVar11 == 0) {
      return 0;
    }
    iVar3 = FUN_0040141c(lVar11,lVar5,lVar22);
    if ((iVar3 != 0) || (*(char *)(lVar11 + lVar22) != '\0')) {
      lVar22 = FUN_00401240(lVar11);
      lVar12 = FUN_00401240(lVar10);
      lVar5 = -(lVar22 + (lVar5 - (long)pbVar20) + lVar12 + 1 + 0x1eU & 0xfffffffffffffff0);
      pbVar19 = abStack_1d0 + lVar5 + 0x80;
      uVar13 = FUN_0043b060(abStack_1d0 + lVar5 + 0x80,pbVar20);
      uVar13 = FUN_0043b060(uVar13,lVar11,lVar22);
      FUN_00401d00(uVar13,lVar10,lVar12 + 1);
    }
    FUN_00437fd0(lVar11);
  }
  if (DAT_00528de8 == (undefined8 *)0x0) {
    DAT_00528de8 = &DAT_00528df0;
    iVar3 = FUN_0045ea68("/usr/lib/locale/locale-archive",0x80000);
    if (iVar3 < 0) {
      return 0;
    }
    iVar4 = FUN_0045e800(0,iVar3,&DAT_00528e08);
    uVar6 = DAT_00528e38;
    if ((iVar4 != -1) && (lVar5 = FUN_00461770(0,DAT_00528e38,1,2,iVar3,0), lVar5 != -1)) {
      uVar15 = (ulong)*(uint *)(lVar5 + 8) + (ulong)*(uint *)(lVar5 + 0x10) * 0xc;
      uVar7 = (ulong)*(uint *)(lVar5 + 0x20) + (ulong)*(uint *)(lVar5 + 0x24) * 0x6c;
      if (uVar15 < uVar7) {
        uVar15 = uVar7;
      }
      uVar7 = (ulong)(uint)(*(int *)(lVar5 + 0x14) + *(int *)(lVar5 + 0x18));
      if (uVar7 < uVar15) {
        uVar7 = uVar15;
      }
      if (uVar7 <= uVar6) {
        CallSupervisor(0);
        DAT_00528dfc = (uint)uVar6;
        DAT_00528df0 = lVar5;
        goto LAB_00479e94;
      }
      FUN_004026b0(lVar5,uVar6);
    }
    CallSupervisor(0);
  }
  else {
    if (DAT_00528df0 == 0) {
      return 0;
    }
LAB_00479e94:
    lVar5 = DAT_00528df0;
    uVar6 = FUN_00401240(pbVar19);
    uVar15 = uVar6 & 0xffffffff;
    uVar14 = (uint)uVar6;
    if (uVar6 != 0) {
      pbVar20 = pbVar19;
      do {
        pbVar16 = pbVar20 + 1;
        uVar14 = (uint)*pbVar20 + ((uint)uVar15 >> 0x17 | (uint)uVar15 << 9);
        uVar15 = (ulong)uVar14;
        pbVar20 = pbVar16;
      } while (pbVar16 != pbVar19 + uVar6);
    }
    uVar1 = *(uint *)(lVar5 + 0x10);
    if (uVar14 == 0) {
      uVar14 = 0xffffffff;
    }
    uVar6 = (ulong)uVar14;
    if (uVar1 != 0) {
      uVar7 = (ulong)(uVar1 - 2);
      uVar23 = (ulong)uVar1;
      uVar15 = 0;
      if (uVar7 != 0) {
        uVar15 = uVar6 / uVar7;
      }
      uVar2 = 0;
      if (uVar23 != 0) {
        uVar2 = uVar6 / uVar23;
      }
      uVar14 = *(uint *)(lVar5 + 8);
      lVar10 = (uVar6 - uVar15 * uVar7) + 1;
      uVar15 = uVar6 - uVar2 * uVar23;
      do {
        puVar17 = (uint *)(lVar5 + (ulong)uVar14 + uVar15 * 0xc);
        do {
          if (puVar17[1] == 0) {
            return 0;
          }
          if ((*puVar17 == uVar6) &&
             (iVar3 = FUN_00400fc0(pbVar19,lVar5 + (ulong)puVar17[1]), iVar3 == 0)) {
            if (puVar17[2] == 0) {
              return 0;
            }
            if (DAT_00528e38 != DAT_00528dfc) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("headmap.len == archive_stat.st_size","loadarchive.c",0x137,
                           "_nl_load_locale_from_archive");
            }
            plVar18 = local_d0;
            puVar17 = (uint *)(lVar5 + (ulong)puVar17[2] + 4);
            iVar3 = 1;
            plVar8 = plVar18;
            do {
              if (iVar3 != 7) {
                uVar14 = puVar17[1];
                if (DAT_00528dfc < *puVar17 + uVar14) {
                  return 0;
                }
                *plVar8 = lVar5 + (ulong)*puVar17;
                plVar8[1] = (ulong)uVar14;
                if (iVar3 == 0xd) {
                  plVar8 = (long *)FUN_00437870(0x78);
                  if (plVar8 == (long *)0x0) {
                    return 0;
                  }
                  lVar5 = FUN_00439e78(*param_2);
                  plVar8[1] = lVar5;
                  if (lVar5 == 0) {
                    FUN_00437fd0(plVar8);
                    return 0;
                  }
                  plVar21 = plVar8 + 2;
                  iVar4 = 1;
                  iVar3 = 0;
                  plVar9 = plVar8;
                  *plVar8 = (long)DAT_00528de0;
                  DAT_00528de0 = plVar9;
                  do {
                    if (iVar3 != 6) {
                      plVar9 = (long *)FUN_00479728(iVar3,*plVar18,plVar18[1]);
                      *plVar21 = (long)plVar9;
                      if (plVar9 != (long *)0x0) {
                        lVar5 = plVar8[1];
                        *(undefined4 *)(plVar9 + 3) = 2;
                        *plVar9 = lVar5;
                        *(undefined4 *)(plVar9 + 6) = 0xffffffff;
                      }
                      if (iVar4 == 0xd) {
                        *param_2 = plVar8[1];
                        return plVar8[(long)param_1 + 2];
                      }
                    }
                    iVar3 = iVar3 + 1;
                    iVar4 = iVar4 + 1;
                    plVar18 = plVar18 + 2;
                    plVar21 = plVar21 + 1;
                  } while( true );
                }
              }
              iVar3 = iVar3 + 1;
              plVar8 = plVar8 + 2;
              puVar17 = puVar17 + 2;
            } while( true );
          }
          uVar15 = uVar15 + lVar10;
          puVar17 = puVar17 + lVar10 * 3;
        } while (uVar15 < uVar23);
        uVar15 = uVar15 - uVar23;
      } while( true );
    }
  }
  return 0;
}

