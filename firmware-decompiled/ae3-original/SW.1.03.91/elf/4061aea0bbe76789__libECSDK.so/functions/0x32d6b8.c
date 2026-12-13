// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0032d6b8
// address: 0x32d6b8
// body: available
// range: 0x32d6b8-0x32d7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032d6b8(long *param_1,long *param_2,int param_3)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  if (param_1 == (long *)0x0) {
    return 0x2b;
  }
  if (((int)param_1[3] == 4) && ((long *)param_1[8] == param_2)) {
    return 0;
  }
  if ((code *)param_1[7] != (code *)0x0) {
    (*(code *)param_1[7])(param_1[8]);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = (long)param_1;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_2 != (long *)0x0) {
    lVar2 = *param_1;
    if (((lVar2 != 0) && (*param_2 != 0 && lVar2 != *param_2)) || (param_2[1] != 0)) {
      return 0x2b;
    }
    plVar5 = (long *)param_1[1];
    if (plVar5 != (long *)0x0) {
      lVar3 = plVar5[1];
      while ((lVar3 != 0 && (plVar4 = *(long **)(lVar3 + 8), plVar4 != (long *)0x0))) {
        plVar5 = plVar4;
        lVar3 = plVar4[1];
      }
      if (param_2 == plVar5) {
        if (lVar2 == 0) {
          return 0x2b;
        }
        FUN_0033cde0(lVar2,"Can\'t add itself as a subpart!");
        return 0x2b;
      }
    }
    param_2[1] = (long)param_1;
    puVar1 = &LAB_0032cf28;
    if (param_3 == 0) {
      puVar1 = &LAB_0032c0a0;
    }
    *(undefined4 *)(param_1 + 3) = 4;
    param_1[5] = (long)FUN_0032cb68;
    param_1[6] = (long)FUN_0032c470;
    param_1[7] = (long)puVar1;
    param_1[8] = (long)param_2;
    param_1[0xf] = -1;
  }
  return 0;
}

