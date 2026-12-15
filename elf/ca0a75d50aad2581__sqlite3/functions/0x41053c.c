// 功能：功能未能确认；可见对 sqlite3_bind_parameter_index、sqlite3_bind_text 的调用。
// rea decompile_all
// name: FUN_0041053c
// address: 0x41053c
// body: available
// range: 0x41053c-0x410683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041053c(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  char *param2;
  long lVar4;
  int local_c;
  long local_8;
  
  local_c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    local_8 = 0;
    FUN_0040a904(*(undefined8 *)(param_1 + 0x38),&local_c,&local_8,
                 "SELECT name FROM %s WHERE name=$name",*(undefined8 *)(param_1 + 0x10));
    lVar4 = 0;
    uVar1 = sqlite3_bind_parameter_index(local_8,"$name");
    while (((int)lVar4 < *(int *)(param_1 + 8) && (local_c == 0))) {
      param2 = *(char **)(*(long *)(param_1 + 0x28) + lVar4 * 8);
      iVar2 = FUN_0040602c(param2);
      lVar3 = (long)iVar2;
      while ((0 < (int)lVar3 && (param2[lVar3 + -1] == '/'))) {
        lVar3 = lVar3 + -1;
      }
      param2[lVar3] = '\0';
      sqlite3_bind_text(local_8,uVar1,param2,0xffffffff,0);
      iVar2 = sqlite3_step(local_8);
      FUN_0040aa28(&local_c,local_8);
      if (iVar2 != 100 && local_c == 0) {
        fprintf(stderr,"not found in archive: %s\n",param2);
        local_c = 1;
      }
      lVar4 = lVar4 + 1;
    }
    if (local_8 != 0) {
      FUN_0040ed10(&local_c);
    }
  }
  return local_c;
}

