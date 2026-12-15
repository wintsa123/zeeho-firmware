// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00192b0c
// address: 0x192b0c
// body: available
// range: 0x192b0c-0x192c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00192b0c(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  pvVar1 = (void *)param_1[8];
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[7];
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  puVar3 = (undefined8 *)param_1[6];
  if ((puVar3 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) {
    puVar2 = puVar3 + puVar3[-1];
    while (puVar3 != puVar2) {
      puVar2 = puVar2 + -1;
      pvVar1 = (void *)*puVar2;
      if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
        operator_delete__(pvVar1);
      }
    }
    operator_delete__(puVar3 + -1);
  }
  puVar3 = (undefined8 *)param_1[5];
  if ((puVar3 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) {
    puVar2 = puVar3 + puVar3[-1];
    while (puVar3 != puVar2) {
      puVar2 = puVar2 + -1;
      pvVar1 = (void *)*puVar2;
      if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
        operator_delete__(pvVar1);
      }
    }
    operator_delete__(puVar3 + -1);
  }
  puVar3 = (undefined8 *)param_1[4];
  if ((puVar3 != (undefined8 *)0x0) && (puVar3 != (undefined8 *)0x0)) {
    puVar2 = puVar3 + puVar3[-1];
    while (puVar3 != puVar2) {
      puVar2 = puVar2 + -1;
      pvVar1 = (void *)*puVar2;
      if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
        operator_delete__(pvVar1);
      }
    }
    operator_delete__(puVar3 + -1);
  }
  pvVar1 = (void *)param_1[3];
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[1];
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
    operator_delete__(pvVar1);
  }
  return;
}

