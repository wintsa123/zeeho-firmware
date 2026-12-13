// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_0025528c
// address: 0x25528c
// body: available
// range: 0x25528c-0x2553e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0025528c(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  Key *this;
  Node *pNVar7;
  long lVar8;
  Node *pNVar9;
  
  iVar2 = QListData::shared_null._4_4_;
  iVar1 = *(int *)(*param_2 + 0x14);
  *param_1 = (long)&QListData::shared_null;
  if (iVar2 < iVar1) {
    cVar3 = FUN_001f4c20();
    if (cVar3 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      lVar4 = *param_1;
      iVar1 = *(int *)(lVar4 + 8);
      uVar5 = QListData::detach((int)param_1);
      lVar8 = *param_1;
      FUN_00253598(lVar8 + 0x10 + (long)*(int *)(lVar8 + 8) * 8,
                   lVar8 + 0x10 + (long)*(int *)(lVar8 + 0xc) * 8,lVar4 + 0x10 + (long)iVar1 * 8);
      cVar3 = FUN_001f3758(uVar5);
      if (cVar3 == '\0') {
        FUN_00253618(uVar5);
      }
    }
  }
  pNVar7 = (Node *)*param_2;
  lVar4 = *(long *)(pNVar7 + 8) + 8;
  do {
    if (lVar4 == *(long *)(pNVar7 + 8) + 8 + (ulong)*(uint *)(pNVar7 + 0x20) * 8) {
      return param_1;
    }
    pNVar9 = *(Node **)(lVar4 + -8);
    lVar4 = lVar4 + 8;
  } while (pNVar7 == pNVar9);
  for (; (Node *)*param_2 != pNVar9; pNVar9 = (Node *)QHashData::nextNode(pNVar9)) {
    cVar3 = FUN_001f4c20(*param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)QListData::append();
    }
    else {
      puVar6 = (undefined8 *)FUN_002551c0(param_1,0x7fffffff,1);
    }
    this = operator_new(8);
    QPixmapCache::Key::Key(this,(Key *)(pNVar9 + 0x10));
    *puVar6 = this;
  }
  return param_1;
}

