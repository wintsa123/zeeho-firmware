// 功能：功能未能确认；检查 param_3 与掩码 0x20000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004c8fdc
// address: 0x4c8fdc
// body: available
// range: 0x4c8fdc-0x4c92ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4c9280 to 0x4a5298 FUN_004a5298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004c8fdc(undefined8 *param_1,undefined8 *param_2,uint param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  char *pcVar14;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  cVar3 = '\0';
  if ((param_3 >> 0x17 & 1) != 0) {
    cVar3 = *param_4;
    param_4 = param_4 + 1;
  }
  uVar1 = param_3 & 0xff;
  uVar4 = param_3 >> 8 & 0xff;
  do {
    FUN_00401980(param_2,0,(ulong)uVar1 << 3);
    lVar5 = FUN_004298c0(param_1 + 2,param_1 + 4,*param_1);
    lVar11 = lVar5;
    if (0 < lVar5) {
      lVar12 = param_1[2];
      while (((*(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1, lVar11 = lVar5,
              *(char *)(lVar12 + lVar5 + -1) != '\n' || (lVar11 = lVar5 + -1, lVar11 != 0)) &&
             (*(char *)(lVar12 + lVar11 + -1) == '\\'))) {
        lVar11 = lVar11 + -1;
        lVar6 = FUN_004298c0(param_1 + 3,param_1 + 5,*param_1);
        if (lVar6 < 1) break;
        lVar5 = lVar11 + lVar6;
        if ((ulong)param_1[4] < lVar5 + 1U) {
          param_1[4] = lVar5 + 1U;
          lVar12 = FUN_004a5960(lVar12);
          param_1[2] = lVar12;
        }
        FUN_00401d00(lVar12 + lVar11,param_1[3],lVar6);
      }
      *(undefined1 *)(lVar12 + lVar11) = 0;
    }
    if ((int)lVar11 < 0) {
      return 0;
    }
    pcVar14 = (char *)param_1[2];
    if ((param_3 >> 0x11 & 1) != 0) {
      lVar5 = FUN_0043a560(pcVar14,param_4 + 1);
      pcVar14 = pcVar14 + lVar5;
    }
    pcVar7 = pcVar14;
    if ((param_3 >> 0x18 & 1) != 0) {
      pcVar7 = (char *)FUN_004a4e44();
    }
    cVar8 = *pcVar7;
    if ((cVar8 != '\0') && (*param_4 != cVar8 && cVar3 != cVar8)) {
      uVar2 = param_3 & 0x400000;
      pcVar7 = param_4 + 1;
      uVar13 = 0;
      puVar10 = param_2;
      do {
        *puVar10 = pcVar14;
        if ((uVar13 == uVar1 - 1) && ((param_3 & 0x40000) != 0)) {
          cVar8 = '\0';
          if (uVar2 != 0) {
            cVar8 = *param_4;
          }
          pcVar14 = (char *)FUN_00402160(pcVar14,cVar8);
          if ((param_3 & 0x20000) != 0) {
            while (lVar5 = FUN_00401f70(pcVar7,pcVar14[-1]), lVar5 != 0) {
              pcVar14 = pcVar14 + -1;
            }
          }
        }
        else {
          if ((*param_4 == '\0') || (pcVar9 = param_4, uVar2 == 0)) {
            pcVar9 = pcVar7;
          }
          lVar5 = FUN_00439e18(pcVar14,pcVar9);
          pcVar14 = pcVar14 + lVar5;
        }
        if ((uVar2 == 0) || (*pcVar14 != *param_4)) {
          if (*pcVar14 != '\0') {
            *pcVar14 = '\0';
            pcVar14 = pcVar14 + 1;
          }
        }
        else {
          *pcVar14 = '\0';
        }
        if ((param_3 & 0x10000) != 0) {
          lVar5 = FUN_0043a560(pcVar14,pcVar7);
          pcVar14 = pcVar14 + lVar5;
        }
        cVar8 = *pcVar14;
        uVar13 = uVar13 + 1;
      } while ((cVar8 != '\0') &&
              (puVar10 = puVar10 + 1,
              (*param_4 != cVar8 && uVar1 != uVar13) &&
              (*param_4 == cVar8 || (int)uVar13 <= (int)uVar1)));
      if ((int)uVar4 <= (int)uVar13) {
        return uVar13;
      }
      FUN_004a516c("bad line %u: %d tokens found, %d needed",*(undefined4 *)(param_1 + 6),uVar13,
                   uVar4);
      if ((param_3 >> 0x14 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004a5298();
      }
    }
  } while( true );
}

