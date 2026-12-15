// 功能：功能未能确认；可见对 QListData::realloc、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_001f5180
// address: 0x1f5180
// body: available
// range: 0x1f5180-0x1f5273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001f5180(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong *puVar6;
  Node *pNVar7;
  Node *pNVar8;
  ulong unaff_x22;
  
  iVar2 = QListData::shared_null._4_4_;
  iVar1 = *(int *)(*param_2 + 0x14);
  *param_1 = &QListData::shared_null;
  if (iVar2 < iVar1) {
    cVar3 = FUN_001f4c20();
    if (cVar3 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_001f5000(param_1,iVar1);
    }
  }
  pNVar7 = (Node *)*param_2;
  lVar4 = *(long *)(pNVar7 + 8) + 8;
  do {
    if (lVar4 == *(long *)(pNVar7 + 8) + 8 + (ulong)*(uint *)(pNVar7 + 0x20) * 8) {
      return param_1;
    }
    pNVar8 = *(Node **)(lVar4 + -8);
    lVar4 = lVar4 + 8;
  } while (pNVar7 == pNVar8);
  for (; (Node *)*param_2 != pNVar8; pNVar8 = (Node *)QHashData::nextNode(pNVar8)) {
    cVar3 = FUN_001f4c20(*param_1);
    if (cVar3 == '\0') {
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | (ulong)*(uint *)(pNVar8 + 0xc);
      puVar6 = (ulong *)QListData::append();
      *puVar6 = unaff_x22;
    }
    else {
      puVar5 = (undefined4 *)FUN_001f50c8(param_1,0x7fffffff,1);
      *puVar5 = *(undefined4 *)(pNVar8 + 0xc);
    }
  }
  return param_1;
}

