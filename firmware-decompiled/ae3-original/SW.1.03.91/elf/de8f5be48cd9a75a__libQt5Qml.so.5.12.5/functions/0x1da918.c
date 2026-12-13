// 功能：功能未能确认；可见对 QListData::detach_grow、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_001da918
// address: 0x1da918
// body: available
// range: 0x1da918-0x1daa53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001da918(int *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  Data *pDVar4;
  long lVar5;
  undefined4 *puVar6;
  Data *pDVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int local_4;
  
  local_4 = param_2;
  lVar3 = FUN_001b99a4();
  pDVar4 = (Data *)QListData::detach_grow(param_1,(int)&local_4);
  lVar5 = FUN_001b99a4(param_1);
  lVar10 = (long)local_4;
  for (lVar8 = 0; lVar10 * 8 != lVar8; lVar8 = lVar8 + 8) {
    puVar6 = operator_new(4);
    *puVar6 = **(undefined4 **)(lVar3 + lVar8);
    *(undefined4 **)(lVar5 + lVar8) = puVar6;
  }
  lVar5 = FUN_001b99a4(param_1);
  lVar9 = (long)local_4;
  lVar5 = lVar5 + (lVar9 + param_3) * 8;
  lVar10 = FUN_001b9ac0(param_1);
  for (lVar8 = 0; lVar10 - lVar5 != lVar8; lVar8 = lVar8 + 8) {
    puVar6 = operator_new(4);
    *puVar6 = **(undefined4 **)(lVar3 + lVar9 * 8 + lVar8);
    *(undefined4 **)(lVar5 + lVar8) = puVar6;
  }
  cVar2 = FUN_001b88e8(pDVar4);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(pDVar4 + 8);
    pDVar7 = pDVar4 + (long)*(int *)(pDVar4 + 0xc) * 8 + 0x10;
    while (pDVar4 + (long)iVar1 * 8 + 0x10 != pDVar7) {
      pDVar7 = pDVar7 + -8;
      operator_delete(*(void **)pDVar7);
    }
    QListData::dispose(pDVar4);
  }
  lVar8 = FUN_001b99a4(param_1);
  return lVar8 + (long)local_4 * 8;
}

