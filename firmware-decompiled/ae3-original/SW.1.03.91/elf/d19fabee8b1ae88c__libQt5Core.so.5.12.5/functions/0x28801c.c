// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb0 处的操作。
// rea decompile_all
// name: FUN_0028801c
// address: 0x28801c
// body: available
// range: 0x28801c-0x28811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028801c(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_0019e71c(&local_30,".conf");
  }
  else {
    FUN_0019e71c(&local_20,&DAT_00420f5d);
    local_30 = local_20;
    uStack_28 = local_18;
  }
  QString::operator=((QString *)(param_1 + 0xc0),local_30,uStack_28);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 200) = 1;
  if (1 < *(int *)(param_1 + 0x70)) {
    FUN_0019d4a4(&local_30,&DAT_00504458);
    plVar2 = (long *)FUN_00287f74();
    iVar1 = *(int *)(param_1 + 0x70) + -0x11;
    if ((-1 < iVar1) && (lVar3 = *plVar2, iVar1 < *(int *)(lVar3 + 4))) {
      FUN_0028dc7c((QString *)&local_20,lVar3 + *(long *)(lVar3 + 0x10) + (long)iVar1 * 0x20);
      QString::operator=((QString *)(param_1 + 0xc0),(QString *)&local_20);
      *(undefined8 *)(param_1 + 0xb0) = local_18;
      *(undefined8 *)(param_1 + 0xb8) = local_10;
      *(undefined4 *)(param_1 + 200) = local_8;
      FUN_00198570((QString *)&local_20);
    }
    FUN_0019663c(&local_30);
  }
  return;
}

