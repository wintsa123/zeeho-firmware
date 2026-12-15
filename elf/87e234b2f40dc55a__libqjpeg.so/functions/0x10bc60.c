// 功能：功能未能确认；可见将 0x19 写入 puVar2 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0010bc60
// address: 0x10bc60
// body: available
// range: 0x10bc60-0x10bcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bc60(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long *local_8;
  
  lVar3 = param_1[0x46];
  local_38 = *(undefined8 *)param_1[5];
  local_30 = ((undefined8 *)param_1[5])[1];
  local_28 = *(undefined8 *)(lVar3 + 0x18);
  uStack_20 = *(undefined8 *)(lVar3 + 0x20);
  local_18 = *(undefined8 *)(lVar3 + 0x28);
  uStack_10 = *(undefined8 *)(lVar3 + 0x30);
  local_8 = param_1;
  iVar1 = FUN_0010bb54(&local_38);
  if (iVar1 == 0) {
    puVar2 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar2 + 5) = 0x19;
    (*(code *)*puVar2)(param_1);
  }
  puVar2 = (undefined8 *)param_1[5];
  *puVar2 = local_38;
  puVar2[1] = local_30;
  *(undefined8 *)(lVar3 + 0x18) = local_28;
  *(undefined8 *)(lVar3 + 0x20) = uStack_20;
  *(undefined8 *)(lVar3 + 0x28) = local_18;
  *(undefined8 *)(lVar3 + 0x30) = uStack_10;
  return;
}

