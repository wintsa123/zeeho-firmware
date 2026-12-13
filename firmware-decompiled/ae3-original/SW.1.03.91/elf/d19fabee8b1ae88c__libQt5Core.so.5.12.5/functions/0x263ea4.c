// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00263ea4
// address: 0x263ea4
// body: available
// range: 0x263ea4-0x263f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00263ea4(long *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  long lVar3;
  void *pvVar4;
  
  puVar2 = operator_new(0x50);
  lVar3 = *param_1;
  *puVar2 = 0;
  *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(lVar3 + 8);
  FUN_001945ac();
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(lVar3 + 0x10);
  FUN_001945ac();
  *(undefined8 *)(puVar2 + 6) = *(undefined8 *)(lVar3 + 0x18);
  FUN_001945ac();
  *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(lVar3 + 0x20);
  FUN_001945ac();
  *(undefined8 *)(puVar2 + 10) = *(undefined8 *)(lVar3 + 0x28);
  FUN_001945ac();
  *(undefined8 *)(puVar2 + 0xc) = *(undefined8 *)(lVar3 + 0x30);
  *(undefined8 *)(puVar2 + 0xe) = *(undefined8 *)(lVar3 + 0x38);
  *(undefined8 *)(puVar2 + 0x10) = *(undefined8 *)(lVar3 + 0x40);
  puVar2[0x12] = *(undefined4 *)(lVar3 + 0x48);
  *(undefined1 *)(puVar2 + 0x13) = *(undefined1 *)(lVar3 + 0x4c);
  *(undefined1 *)((long)puVar2 + 0x4d) = *(undefined1 *)(lVar3 + 0x4d);
  *(undefined1 *)((long)puVar2 + 0x4e) = *(undefined1 *)(lVar3 + 0x4e);
  FUN_001aa82c(puVar2);
  cVar1 = FUN_001b4998(*param_1);
  if ((cVar1 == '\0') && (pvVar4 = (void *)*param_1, pvVar4 != (void *)0x0)) {
    FUN_00263e0c(pvVar4);
    operator_delete(pvVar4);
  }
  *param_1 = (long)puVar2;
  return;
}

