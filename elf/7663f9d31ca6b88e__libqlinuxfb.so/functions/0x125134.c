// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_00125134
// address: 0x125134
// body: available
// range: 0x125134-0x125217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125134(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  Node *pNVar3;
  void *pvVar4;
  Node *pNVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (0 < *(int *)(param_1 + 0x838)) {
    puVar2 = (undefined8 *)(param_1 + 0x38);
    do {
      pvVar4 = (void *)*puVar2;
      if (pvVar4 != (void *)0x0) {
        FUN_0012828c(pvVar4);
        operator_delete(pvVar4);
        *puVar2 = 0;
      }
      puVar2 = puVar2 + 1;
    } while ((undefined8 *)(param_1 + 0x838) != puVar2);
    *(undefined4 *)(param_1 + 0x838) = 0;
  }
  pNVar5 = *(Node **)(param_1 + 0x28);
  lVar1 = *(long *)(pNVar5 + 8) + 8;
  do {
    if (lVar1 == *(long *)(pNVar5 + 8) + 8 + (ulong)*(uint *)(pNVar5 + 0x20) * 8) goto LAB_001251e0;
    pNVar3 = *(Node **)(lVar1 + -8);
    lVar1 = lVar1 + 8;
  } while (pNVar5 == pNVar3);
  do {
    pvVar4 = *(void **)(pNVar3 + 0x18);
    if (pvVar4 != (void *)0x0) {
      FUN_0012828c(pvVar4);
      operator_delete(pvVar4);
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar5 != pNVar3);
LAB_001251e0:
  local_8 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 **)(param_1 + 0x28) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_001286e4();
  FUN_001286e4(&local_10);
  return;
}

