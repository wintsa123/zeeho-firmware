// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00446c24
// address: 0x446c24
// body: available
// range: 0x446c24-0x446cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00446c24(long *param_1)

{
  void *pvVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined1 local_100 [256];
  
  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '\0') {
    pcVar4 = (char *)0x0;
  }
  else {
    pvVar1 = memset(local_100,0,0x100);
    puVar2 = &DAT_0048d0e1;
    while( true ) {
      if ((byte)puVar2[-1] == 0) break;
      *(undefined1 *)((long)pvVar1 + (long)(int)(uint)(byte)puVar2[-1]) = 1;
      puVar2 = puVar2 + 1;
    }
    while( true ) {
      pbVar3 = (byte *)*param_1;
      if (*(char *)((long)pvVar1 + (long)(int)(uint)*pbVar3) != '\0') break;
      *param_1 = (long)(pbVar3 + 1);
    }
    if (*pbVar3 != 0) {
      *pbVar3 = 0;
      *param_1 = *param_1 + 1;
    }
  }
  return pcVar4;
}

