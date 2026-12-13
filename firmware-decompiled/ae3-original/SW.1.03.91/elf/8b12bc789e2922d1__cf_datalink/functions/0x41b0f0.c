// 功能：功能未能确认；可见对 strtoull 的调用。
// rea decompile_all
// name: FUN_0041b0f0
// address: 0x41b0f0
// body: available
// range: 0x41b0f0-0x41b1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0041b0f0(long param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  cVar2 = FUN_0041a8e8(param_1 + 0x90);
  if (cVar2 == '\0') {
    FUN_0040cdd8(local_20,"Content-Length");
    auVar6 = FUN_00419ce0(param_1 + 0x90,local_20);
    lVar3 = auVar6._0_8_;
                    /* try { // try from 0041b16c to 0041b16f has its CatchHandler @ 0041b1c4 */
    if (((lVar3 != auVar6._8_8_) && (*(long *)(lVar3 + 0x30) != 0)) &&
       (lVar1 = *(long *)(lVar3 + 0x28) + *(long *)(lVar3 + 0x30),
       lVar4 = FUN_00419620(*(long *)(lVar3 + 0x28),lVar1,&LAB_0040a090,0), lVar1 == lVar4)) {
      uVar5 = strtoull(*(char **)(lVar3 + 0x28),(char **)0x0,10);
      cVar2 = uVar5 != 0;
    }
    if (local_20[0] != auStack_10) {
      operator_delete(local_20[0]);
      return cVar2;
    }
  }
  return cVar2;
}

