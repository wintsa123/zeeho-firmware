// 功能：功能未能确认；可见对 QHashData::nextNode、QObject 的调用。
// rea decompile_all
// name: FUN_0023ee28
// address: 0x23ee28
// body: available
// range: 0x23ee28-0x23ef2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023ee28(QObject *param_1)

{
  Node *pNVar1;
  long lVar2;
  Node *pNVar3;
  int iVar4;
  int *piVar5;
  Node *local_8;
  
  *(undefined ***)param_1 = &PTR_LAB_00427be8;
  param_1[0x30] = (QObject)0x1;
  *(undefined4 *)(param_1 + 0x2c) = 0xfffffffe;
  local_8 = *(Node **)(param_1 + 0x10);
  FUN_0021a4f0(local_8 + 0x10);
  if (((byte)local_8[0x28] & 1) == 0) {
    FUN_002420dc(&local_8);
  }
  pNVar1 = local_8;
  lVar2 = *(long *)(local_8 + 8) + 8;
  do {
    if (lVar2 == *(long *)(local_8 + 8) + 8 + (ulong)*(uint *)(local_8 + 0x20) * 8)
    goto LAB_0023eee8;
    pNVar3 = *(Node **)(lVar2 + -8);
    lVar2 = lVar2 + 8;
  } while (local_8 == pNVar3);
  do {
    piVar5 = *(int **)(pNVar3 + 0x28);
    iVar4 = *piVar5;
    if (iVar4 != 0) {
      for (; 0 < iVar4; iVar4 = iVar4 + -1) {
        FUN_0023ed70(piVar5);
      }
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar1 != pNVar3);
LAB_0023eee8:
  while (*(long *)(param_1 + 0x20) != 0) {
    FUN_0023e984(param_1,0x14);
  }
  FUN_00241a28(&local_8);
  FUN_00241a28(param_1 + 0x10);
  QObject::~QObject(param_1);
  return;
}

