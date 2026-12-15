// 功能：功能未能确认；可见对 QQmlInstanceModel::initItem 的调用。
// rea decompile_all
// name: FUN_0034b8b0
// address: 0x34b8b0
// body: available
// range: 0x34b8b0-0x34b9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34b9a8 to 0x1b0e90 QQmlInstanceModel::initItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034b8b0(QQmlInstanceModel *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QObject *pQVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  
  if (param_1[0x5d] == (QQmlInstanceModel)0x0) {
    pQVar4 = (QObject *)FUN_00337f48(param_3,param_1 + 0x38);
    QQmlInstanceModel::initItem(param_1,param_2,pQVar4);
    return;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 4);
  uVar7 = *(uint *)(*(long *)(param_1 + 0x50) + 8);
  cVar2 = FUN_001bd1f8();
  lVar3 = *(long *)(param_1 + 0x50);
  uVar5 = iVar1 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar5 <= uVar7) {
      lVar6 = *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 4;
      goto LAB_0034b90c;
    }
    lVar6 = 8;
  }
  else {
    lVar6 = (ulong)(uVar7 < uVar5) << 3;
  }
  if (uVar7 < uVar5) {
    uVar5 = *(int *)(lVar3 + 4) + 1;
  }
  else {
    uVar5 = *(uint *)(lVar3 + 8) & 0x7fffffff;
  }
  FUN_001c12a0(param_1 + 0x50,*(int *)(lVar3 + 4),uVar5,lVar6);
  lVar6 = *(long *)(param_1 + 0x50);
  lVar3 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 4;
LAB_0034b90c:
  *(int *)(lVar6 + lVar3) = param_2;
  *(int *)(*(long *)(param_1 + 0x50) + 4) = *(int *)(*(long *)(param_1 + 0x50) + 4) + 1;
  return;
}

