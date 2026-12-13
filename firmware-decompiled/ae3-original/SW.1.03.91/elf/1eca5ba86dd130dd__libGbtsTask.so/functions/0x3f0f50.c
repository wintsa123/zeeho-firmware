// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrUtf8StrTruncate 的调用。
// rea decompile_all
// name: FUN_003f0f50
// address: 0x3f0f50
// body: available
// range: 0x3f0f50-0x3f102f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f0fd0 to 0x239690 CsrUtf8StrTruncate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f0f50(long param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  
  lVar9 = *param_2;
  plVar4 = (long *)(param_1 + 8);
  if (lVar9 == 0) {
    uVar3 = 0;
    plVar10 = plVar4;
    do {
      pcVar6 = (char *)*plVar10;
      if (pcVar6 == (char *)0x0) break;
      uVar1 = uVar3 + 0x20;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        if ((cVar2 == '\0') || (0x31 < uVar3)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar1);
      plVar10 = plVar10 + 1;
    } while (plVar10 != (long *)(param_1 + 0x48));
    lVar9 = CsrPmemAlloc(uVar3 + 1);
    *param_2 = lVar9;
  }
  uVar7 = 0;
  do {
    lVar8 = *plVar4;
    if (lVar8 == 0) break;
    lVar5 = 0;
    while( true ) {
      pcVar6 = (char *)(lVar8 + lVar5);
      lVar5 = lVar5 + 1;
      if ((*pcVar6 == '\0') || (0x31 < (uint)uVar7)) goto LAB_003f0fb4;
      *(char *)(lVar9 + uVar7) = *pcVar6;
      uVar7 = (ulong)((uint)uVar7 + 1);
      if (lVar5 == 0x20) break;
      lVar8 = *plVar4;
      lVar9 = *param_2;
    }
    lVar9 = *param_2;
LAB_003f0fb4:
    plVar4 = plVar4 + 1;
  } while (plVar4 != (long *)(param_1 + 0x48));
  CsrUtf8StrTruncate(lVar9,uVar7);
  return;
}

