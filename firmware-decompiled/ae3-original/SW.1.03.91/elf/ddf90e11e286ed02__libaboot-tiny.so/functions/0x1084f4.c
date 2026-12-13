// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_001084f4
// address: 0x1084f4
// body: available
// range: 0x1084f4-0x1085cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001084f4(uint param_1)

{
  long lVar1;
  undefined4 *puVar2;
  size_t sVar3;
  
  lVar1 = DAT_001479b8;
  puVar2 = malloc(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00105fdc("[%-4s: %-10s] ",&DAT_00129970,"Ethos");
    FUN_00105fdc("out of memory\n");
    FUN_00104d88(0xffffffff,"FAILED");
  }
  else {
    *puVar2 = *(undefined4 *)(lVar1 + 0x838);
    sprintf((char *)(puVar2 + 1),"data-request:%08x",param_1);
    sVar3 = strlen((char *)(puVar2 + 1));
    FUN_001085cc(puVar2,sVar3 + 4,1);
  }
  return;
}

