// 功能：功能未能确认；可见对 png_chunk_error、png_set_oFFs 的调用。
// rea decompile_all
// name: FUN_00116b04
// address: 0x116b04
// body: available
// range: 0x116b04-0x116c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116b28 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116b04(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 local_d;
  byte local_c;
  byte local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  if ((*(uint *)(param_1 + 0x19c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
    if ((param_2 == 0) || ((*(uint *)(param_2 + 8) >> 8 & 1) == 0)) {
      if (param_3 == 9) {
        FUN_00114d7c(param_1,&local_10,9);
        iVar2 = FUN_00114e50(param_1,0);
        if (iVar2 != 0) {
          return;
        }
        iVar2 = (uint)local_10 * 0x1000000 + (uint)local_f * 0x10000 +
                (uint)CONCAT11(local_e,local_d);
        if ((local_10 & 0x80) != 0) {
          iVar2 = -(-iVar2 & 0x7fffffffU);
        }
        iVar1 = (uint)local_c * 0x1000000 + (uint)local_b * 0x10000 +
                (uint)CONCAT11(local_a,local_9);
        if ((local_c & 0x80) != 0) {
          iVar1 = -(-iVar1 & 0x7fffffffU);
        }
        png_set_oFFs(param_1,param_2,iVar2,iVar1,local_8);
        return;
      }
      FUN_00114e50(param_1);
      pcVar3 = "invalid";
    }
    else {
      FUN_00114e50();
      pcVar3 = "duplicate";
    }
  }
  else {
    FUN_00114e50();
    pcVar3 = "out of place";
  }
  png_chunk_benign_error(param_1,pcVar3);
  return;
}

