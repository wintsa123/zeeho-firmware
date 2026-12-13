// 功能：功能未能确认；可见对 sub、add 的调用。
// rea decompile_all
// name: reorder_isf
// address: 0x10be70
// body: available
// range: 0x10be70-0x10bfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void reorder_isf(short *param_1,short param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  short *psVar8;
  long lVar9;
  
  iVar4 = (int)param_3;
  iVar3 = iVar4 + -1;
  if (1 < iVar3) {
    psVar8 = param_1;
    do {
      while (lVar5 = sub((long)psVar8[1],(long)*psVar8), -1 < lVar5) {
        psVar8 = psVar8 + 1;
        if (param_1 + (long)iVar3 + -1 == psVar8) goto LAB_0010bef0;
      }
      psVar1 = psVar8 + 1;
      sVar2 = *psVar8;
      *psVar8 = psVar8[1];
      *psVar1 = sVar2;
      psVar8 = psVar1;
    } while (param_1 + (long)iVar3 + -1 != psVar1);
  }
LAB_0010bef0:
  lVar9 = (long)param_2;
  lVar5 = 0;
  lVar7 = lVar9;
  if (0 < iVar3) {
    do {
      while (lVar6 = sub((long)param_1[lVar5],lVar7), -1 < lVar6) {
        psVar8 = param_1 + lVar5;
        lVar5 = lVar5 + 1;
        lVar7 = add((long)*psVar8,lVar9);
        if (iVar3 <= lVar5) goto LAB_0010bf5c;
      }
      param_1[lVar5] = (short)lVar7;
      lVar5 = lVar5 + 1;
      lVar7 = add((long)(short)lVar7,lVar9);
    } while (lVar5 < iVar3);
  }
LAB_0010bf5c:
  lVar5 = sub((long)param_1[(long)iVar4 + -1],0xfffffffffffffacd);
  if (lVar5 < 0) {
    lVar5 = -0x533;
    param_1[(long)iVar4 + -1] = -0x533;
  }
  else {
    lVar5 = (long)param_1[(long)iVar4 + -1];
  }
  lVar5 = sub(lVar5,0x852);
  if (0 < lVar5) {
    param_1[(long)iVar4 + -1] = 0x852;
  }
  return;
}

