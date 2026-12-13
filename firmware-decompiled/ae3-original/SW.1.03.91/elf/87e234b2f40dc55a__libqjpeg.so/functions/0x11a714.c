// 功能：功能未能确认；可见将 0x18 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0011a714
// address: 0x11a714
// body: available
// range: 0x11a714-0x11a83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a714(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  if (param_2 == (long *)0x0 || param_3 == (long *)0x0) {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0x18;
    (*(code *)*puVar3)();
  }
  if (param_1[5] == 0) {
    lVar1 = (**(code **)param_1[1])(param_1,0,0x50);
    param_1[5] = lVar1;
  }
  else if (*(undefined **)(param_1[5] + 0x10) != &DAT_0011a4c0) {
    puVar3 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar3 + 5) = 0x18;
    (*(code *)*puVar3)(param_1);
  }
  plVar4 = (long *)param_1[5];
  plVar4[7] = 0;
  plVar4[2] = (long)&DAT_0011a4c0;
  plVar4[3] = (long)FUN_0011a5f0;
  plVar4[4] = (long)&LAB_0011a4c4;
  lVar1 = *param_2;
  plVar4[5] = (long)param_2;
  plVar4[6] = (long)param_3;
  if ((lVar1 == 0) || (*param_3 == 0)) {
    pvVar2 = malloc(0x1000);
    *param_2 = (long)pvVar2;
    plVar4[7] = (long)pvVar2;
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined8 *)*param_1;
      puVar3[5] = 0xa00000038;
      (*(code *)*puVar3)(param_1);
    }
    *param_3 = 0x1000;
  }
  lVar1 = *param_2;
  *plVar4 = lVar1;
  plVar4[8] = lVar1;
  lVar1 = *param_3;
  plVar4[1] = lVar1;
  plVar4[9] = lVar1;
  return;
}

