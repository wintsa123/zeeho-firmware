// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100f60
// address: 0x100f60
// body: available
// range: 0x100f60-0x10107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9ccb61f3a3581aef30d9ac54d0db6655eb662d9e2eaf0bdfa94a88b0460d6cdb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100f60(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_2 + 8);
  uVar2 = *(uint *)(lVar5 + 0x20);
  if ((uVar2 & 1) == 0) {
    pcVar3 = "";
    uVar4 = 0;
  }
  else {
    xt_xlate_add(param_1,"iifgroup ");
    uVar4 = uVar2 >> 1 & 1;
    if (*(int *)(lVar5 + 0x28) == -1) {
      FUN_00100ec4(*(undefined4 *)(lVar5 + 0x24),uVar4,param_1);
    }
    else {
      puVar1 = &DAT_001011af;
      if ((uVar2 & 2) == 0) {
        puVar1 = &DAT_001011ac;
      }
      xt_xlate_add(param_1,"and 0x%x %s 0x%x",*(int *)(lVar5 + 0x28),puVar1,
                   *(undefined4 *)(lVar5 + 0x24));
    }
    pcVar3 = " ";
  }
  if ((*(uint *)(lVar5 + 0x20) >> 2 & 1) != 0) {
    if ((*(uint *)(lVar5 + 0x20) & 8) != 0) {
      uVar4 = 1;
    }
    xt_xlate_add(param_1,"%soifgroup ",pcVar3);
    if (*(int *)(lVar5 + 0x30) == -1) {
      FUN_00100ec4(*(undefined4 *)(lVar5 + 0x2c),uVar4,param_1);
    }
    else {
      puVar1 = &DAT_001011ac;
      if (uVar4 != 0) {
        puVar1 = &DAT_001011af;
      }
      xt_xlate_add(param_1,"and 0x%x %s 0x%x",*(int *)(lVar5 + 0x30),puVar1,
                   *(undefined4 *)(lVar5 + 0x2c));
    }
  }
  return 1;
}

