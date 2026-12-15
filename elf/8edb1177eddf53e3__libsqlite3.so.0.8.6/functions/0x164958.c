// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_00164958
// address: 0x164958
// body: available
// range: 0x164958-0x164aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00164958(long param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    if (param_3 == 0) {
      return param_2;
    }
    if (param_2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)sqlite3_malloc(0x60);
      if (puVar2 == (undefined8 *)0x0) {
LAB_00164994:
        *(undefined4 *)(param_1 + 0x10) = 7;
        goto LAB_0016499c;
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
    }
    else if ((*(uint *)(param_2 + 2) & 7) == 0) {
      puVar2 = (undefined8 *)sqlite3_realloc(param_2,*(uint *)(param_2 + 2) * 8 + 0x60);
      if (puVar2 == (undefined8 *)0x0) goto LAB_00164994;
    }
    else {
      puVar2 = param_2;
    }
    if (0 < *(int *)(puVar2 + 2)) {
      lVar3 = puVar2[(long)(*(int *)(puVar2 + 2) + -1) + 3];
      if (*(int *)(param_3 + 0x18) == 0) {
        FUN_001644c0(param_3);
        *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + -1;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
        param_3 = lVar3;
      }
      else if (*(int *)(lVar3 + 0x18) == 0) {
        FUN_001644c0(lVar3);
        iVar1 = *(int *)(param_1 + 0x14);
        *(long *)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8 + -0x10) = param_3;
        *(int *)(param_1 + 0x14) = iVar1 + -1;
        *(int *)(puVar2 + 2) = *(int *)(puVar2 + 2) + -1;
      }
    }
    iVar1 = *(int *)(puVar2 + 2);
    *(int *)(puVar2 + 2) = iVar1 + 1;
    puVar2[(long)iVar1 + 3] = param_3;
  }
  else {
LAB_0016499c:
    puVar2 = (undefined8 *)0x0;
    FUN_00164564(param_2);
    FUN_001644c0(param_3);
  }
  return puVar2;
}

