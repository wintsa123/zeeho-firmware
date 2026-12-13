// 功能：功能未能确认；可见对 yywarning、Mem_calloc 的调用。
// rea decompile_all
// name: FUN_0040cd1c
// address: 0x40cd1c
// body: available
// range: 0x40cd1c-0x40cdc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cd1c(void)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  if ((DAT_004a5c92 >> 7 & 1) == 0) {
    yywarning(
             "Cannot activate service check. The process status engine was disabled. On certain systems you must run monit as root to utilize this feature)\n"
             );
  }
  else {
    puVar2 = (undefined1 *)Mem_calloc(1,0x20,"addresource","src/p.y",0xd76);
    *puVar2 = DAT_004a2768;
    lVar1 = DAT_004a23e8;
    puVar2[1] = DAT_004a2769;
    uVar3 = *(undefined8 *)(lVar1 + 0xa0);
    *(undefined8 *)(puVar2 + 8) = DAT_004a2770;
    *(undefined8 *)(puVar2 + 0x10) = DAT_004a2778;
    *(undefined8 *)(puVar2 + 0x18) = uVar3;
    *(undefined1 **)(lVar1 + 0xa0) = puVar2;
  }
  DAT_004a2768 = 0;
  DAT_004a2769 = 4;
  DAT_004a2770 = 0;
  DAT_004a2778 = 0;
  return;
}

