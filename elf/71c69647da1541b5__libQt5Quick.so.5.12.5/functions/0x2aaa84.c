// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_002aaa84
// address: 0x2aaa84
// body: available
// range: 0x2aaa84-0x2aabc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002aaa84(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  Data *pDVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  Node *pNVar9;
  Node *pNVar10;
  
  iVar2 = QListData::shared_null._4_4_;
  iVar1 = *(int *)(*param_2 + 0x14);
  *param_1 = (long)&QListData::shared_null;
  if (iVar2 < iVar1) {
    cVar3 = FUN_00229bf8();
    if (cVar3 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      uVar4 = FUN_00229d14(param_1);
      pDVar5 = (Data *)QListData::detach((int)param_1);
      uVar6 = FUN_00229d14(param_1);
      FUN_002a5f54(uVar6,*param_1 + 0x10 + (long)*(int *)(*param_1 + 0xc) * 8,uVar4);
      cVar3 = FUN_00217750(pDVar5);
      if (cVar3 == '\0') {
        QListData::dispose(pDVar5);
      }
    }
  }
  pNVar9 = (Node *)*param_2;
  lVar7 = *(long *)(pNVar9 + 8) + 8;
  do {
    if (lVar7 == *(long *)(pNVar9 + 8) + 8 + (ulong)*(uint *)(pNVar9 + 0x20) * 8) {
      return param_1;
    }
    pNVar10 = *(Node **)(lVar7 + -8);
    lVar7 = lVar7 + 8;
  } while (pNVar9 == pNVar10);
  for (; (Node *)*param_2 != pNVar10; pNVar10 = (Node *)QHashData::nextNode(pNVar10)) {
    cVar3 = FUN_00229bf8(*param_1);
    if (cVar3 == '\0') {
      uVar4 = *(undefined8 *)(pNVar10 + 0x18);
      puVar8 = (undefined8 *)QListData::append();
      *puVar8 = uVar4;
    }
    else {
      puVar8 = (undefined8 *)FUN_002aa9cc(param_1,0x7fffffff,1);
      *puVar8 = *(undefined8 *)(pNVar10 + 0x18);
    }
  }
  return param_1;
}

