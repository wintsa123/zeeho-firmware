// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: expand_string_assignment
// address: 0x44919c
// body: available
// range: 0x44919c-0x44925f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long expand_string_assignment(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char *__dest;
  long lVar2;
  char *local_10;
  undefined4 local_8;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    DAT_004b2118 = 1;
    local_8 = 0x800;
    sVar1 = strlen(param_1);
    __dest = (char *)xmalloc(sVar1 + 1);
    local_10 = strcpy(__dest,param_1);
    lVar2 = FUN_00449064(&local_10,param_2,0,0);
    if (local_10 != (char *)0x0) {
      free(local_10);
    }
    DAT_004b2118 = 0;
    if (lVar2 != 0) {
      if (*(undefined8 **)(lVar2 + 8) != (undefined8 *)0x0) {
        remove_quoted_nulls(**(undefined8 **)(lVar2 + 8));
        *(uint *)(*(long *)(lVar2 + 8) + 8) = *(uint *)(*(long *)(lVar2 + 8) + 8) & 0xfffbffff;
      }
      dequote_list(lVar2);
      return lVar2;
    }
  }
  return 0;
}

