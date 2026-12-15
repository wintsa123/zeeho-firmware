// 功能：功能未能确认；可见对 celt_rsqrt_norm、LZCOUNT 的调用。
// rea decompile_all
// name: renormalise_vector
// address: 0x114850
// body: available
// range: 0x114850-0x11491b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114918 to 0x1064e0 celt_rsqrt_norm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void renormalise_vector(long param_1,int param_2,short param_3)

{
  long lVar1;
  short sVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 < 1) {
    celt_rsqrt_norm(0x4000);
    return;
  }
  lVar3 = 0;
  iVar5 = 1;
  do {
    lVar1 = lVar3 * 2;
    lVar3 = lVar3 + 1;
    iVar4 = (int)*(short *)(param_1 + lVar1);
    iVar5 = iVar5 + iVar4 * iVar4;
  } while ((int)lVar3 < param_2);
  iVar4 = 0x1f - (int)LZCOUNT(iVar5) >> 1;
  if (iVar4 < 8) {
    iVar5 = iVar5 << (ulong)((iVar4 + -7) * -2 & 0x1f);
  }
  else {
    iVar5 = iVar5 >> ((iVar4 + -7) * 2 & 0x1fU);
  }
  sVar2 = celt_rsqrt_norm(iVar5);
  lVar3 = 0;
  do {
    *(short *)(param_1 + lVar3 * 2) =
         (short)(((1 << (ulong)(iVar4 + 1U & 0x1f)) >> 1) +
                 (int)*(short *)(param_1 + lVar3 * 2) *
                 (int)(short)(((ulong)((int)param_3 * (int)sVar2 + 0x4000) << 0x21) >> 0x30) >>
                (iVar4 + 1U & 0x1f));
    lVar3 = lVar3 + 1;
  } while ((int)lVar3 < param_2);
  return;
}

