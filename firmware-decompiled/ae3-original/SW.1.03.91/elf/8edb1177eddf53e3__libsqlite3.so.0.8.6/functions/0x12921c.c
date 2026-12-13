// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0012921c
// address: 0x12921c
// body: available
// range: 0x12921c-0x12938b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012921c(long param_1,undefined8 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  int iVar5;
  
  iVar5 = 0;
  for (plVar4 = *(long **)(param_1 + 0x178); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    iVar5 = iVar5 + 1;
  }
  iVar1 = 0;
  for (plVar4 = *(long **)(param_1 + 0x180); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    iVar1 = iVar1 + 1;
  }
  if (0 < (*(int *)(param_1 + 0x168) - iVar5) - iVar1) {
    return 5;
  }
  if (*(char *)(param_1 + 0x166) != '\0') {
    sqlite3_free(*(undefined8 *)(param_1 + 0x188));
  }
  param_3 = param_3 & 0xfffffff8;
  if ((int)param_3 < 9) {
    param_3 = 0;
  }
  iVar5 = param_4;
  if (param_4 < 0) {
    iVar5 = 0;
  }
  if (param_3 == 0 || param_4 < 1) {
    puVar2 = (undefined8 *)0x0;
    param_3 = 0;
  }
  else if (param_2 == (undefined8 *)0x0) {
    FUN_00112c90();
    puVar2 = (undefined8 *)FUN_00124b0c((long)(int)(iVar5 * param_3));
    FUN_00112ca4();
    if (puVar2 != (undefined8 *)0x0) {
      iVar1 = FUN_00112d60(puVar2);
      iVar5 = 0;
      if (param_3 != 0) {
        iVar5 = iVar1 / (int)param_3;
      }
    }
  }
  else {
    puVar2 = param_2;
  }
  *(short *)(param_1 + 0x164) = (short)param_3;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 **)(param_1 + 0x188) = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(undefined1 *)(param_1 + 0x166) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(long *)(param_1 + 0x188) = param_1;
    *(long *)(param_1 + 400) = param_1;
  }
  else {
    *(int *)(param_1 + 0x168) = iVar5;
    puVar3 = puVar2;
    iVar1 = iVar5;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      *puVar3 = *(undefined8 *)(param_1 + 0x178);
      *(undefined8 **)(param_1 + 0x178) = puVar3;
      puVar3 = (undefined8 *)((long)puVar3 + (long)(int)param_3);
    }
    *(undefined4 *)(param_1 + 0x160) = 0;
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    *(bool *)(param_1 + 0x166) = param_2 == (undefined8 *)0x0;
    *(undefined8 **)(param_1 + 400) =
         (undefined8 *)((long)puVar2 + (long)iVar5 * (long)(int)param_3);
  }
  return 0;
}

