// 功能：功能未能确认；可见对 QHashData::nextNode、QDateTime 的调用。
// rea decompile_all
// name: FUN_0022e904
// address: 0x22e904
// body: available
// range: 0x22e904-0x22eab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22eaa0 to 0x1b13b0 <EXTERNAL>::QHashData::free_helper (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e904(long *param_1)

{
  int iVar1;
  char cVar2;
  Node *pNVar3;
  long lVar4;
  QArrayData *pQVar5;
  Node *pNVar6;
  QArrayData *pQVar7;
  void *pvVar8;
  
  pNVar6 = (Node *)*param_1;
  lVar4 = *(long *)(pNVar6 + 8) + 8;
  do {
    if (*(long *)(pNVar6 + 8) + 8 + (ulong)*(uint *)(pNVar6 + 0x20) * 8 == lVar4) goto LAB_0022e970;
    pNVar3 = *(Node **)(lVar4 + -8);
    lVar4 = lVar4 + 8;
  } while (pNVar6 == pNVar3);
  do {
    pvVar8 = *(void **)(pNVar3 + 0x18);
    if (pvVar8 != (void *)0x0) {
      FUN_0022e2ac(pvVar8);
      operator_delete(pvVar8);
    }
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  } while (pNVar6 != pNVar3);
LAB_0022e970:
  FUN_001b9f7c(param_1 + 0xe);
  FUN_0022e11c(param_1 + 0xd);
  FUN_0022e080(param_1 + 0xc);
  FUN_0022e080(param_1 + 0xb);
  FUN_0022e080(param_1 + 10);
  QDateTime::~QDateTime((QDateTime *)(param_1 + 8));
  FUN_001be5ec(param_1 + 7);
  FUN_001be5ec(param_1 + 6);
  cVar2 = FUN_001b88e8(param_1[4]);
  if (cVar2 == '\0') {
    pQVar7 = (QArrayData *)param_1[4];
    lVar4 = *(long *)(pQVar7 + 0x10);
    iVar1 = *(int *)(pQVar7 + 4);
    for (pQVar5 = pQVar7 + lVar4; pQVar5 != pQVar7 + lVar4 + (long)iVar1 * 0x10;
        pQVar5 = pQVar5 + 0x10) {
      FUN_001ec430(pQVar5 + 8);
      FUN_001ec430(pQVar5);
    }
    QArrayData::deallocate(pQVar7,0x10,8);
  }
  cVar2 = FUN_001b88e8(param_1[3]);
  if (cVar2 == '\0') {
    pQVar7 = (QArrayData *)param_1[3];
    lVar4 = *(long *)(pQVar7 + 0x10);
    iVar1 = *(int *)(pQVar7 + 4);
    for (pQVar5 = pQVar7 + lVar4; pQVar5 != pQVar7 + lVar4 + (long)iVar1 * 0x18;
        pQVar5 = pQVar5 + 0x18) {
      FUN_001d9c70(pQVar5 + 0x10);
      FUN_001d9c70(pQVar5 + 8);
    }
    QArrayData::deallocate(pQVar7,0x18,8);
  }
  FUN_0022e044(param_1 + 2);
  FUN_0022e044(param_1 + 1);
  cVar2 = FUN_001b88e8(*param_1 + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    return;
  }
  return;
}

