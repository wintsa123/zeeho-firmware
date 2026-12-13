// 功能：功能未能确认；可见对 QQuickItem::isVisible 的调用。
// rea decompile_all
// name: FUN_0018e104
// address: 0x18e104
// body: available
// range: 0x18e104-0x18e20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e1b0 to 0x18def0 FUN_0018def0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e104(long param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  long lVar6;
  
  cVar2 = FUN_0018d2e8();
  if (cVar2 == '\0') {
    return;
  }
  puVar3 = operator_new(0x10);
  *puVar3 = 0;
  *(undefined8 *)(puVar3 + 2) = param_2;
  cVar2 = QQuickItem::isVisible();
  if (cVar2 != '\0') {
    FUN_0018d120(puVar3,param_1 + 0x90,*(undefined1 *)(param_1 + 0x79));
  }
  puVar5 = *(uint **)(param_1 + 0xb0);
  uVar4 = puVar5[1] + 1;
  uVar1 = puVar5[2] & 0x7fffffff;
  if (*puVar5 < 2) {
    if (uVar4 <= uVar1) {
      *(undefined4 **)((long)puVar5 + *(long *)(puVar5 + 4) + (long)(int)puVar5[1] * 8) = puVar3;
      goto LAB_0018e190;
    }
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar1 < uVar4) << 3;
  }
  if (uVar1 < uVar4) {
    uVar4 = puVar5[1] + 1;
  }
  else {
    uVar4 = puVar5[2] & 0x7fffffff;
  }
  FUN_0018f4a8(param_1 + 0xb0,puVar5[1],uVar4,lVar6);
  lVar6 = *(long *)(param_1 + 0xb0);
  *(undefined4 **)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8) = puVar3;
LAB_0018e190:
  *(int *)(*(long *)(param_1 + 0xb0) + 4) = *(int *)(*(long *)(param_1 + 0xb0) + 4) + 1;
  FUN_0018def0(param_1);
  return;
}

