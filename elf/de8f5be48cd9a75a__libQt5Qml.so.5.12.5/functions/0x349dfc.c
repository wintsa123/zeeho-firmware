// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_00349dfc
// address: 0x349dfc
// body: available
// range: 0x349dfc-0x349f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x349f28 to 0x348ed0 FUN_00348ed0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00349dfc(QObject *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  QObject *pQVar4;
  QMetaObject *pQVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar3 = *(uint *)(*(long *)(param_1 + 0x10) + 100);
  iVar7 = *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x18) + 0x20);
  pQVar4 = param_1 + 0x4c;
  *(uint *)(param_1 + 0x18) = uVar3;
  for (uVar6 = 1; (int)uVar6 < iVar7; uVar6 = uVar6 + 1) {
    if (*(int *)pQVar4 != *(int *)(pQVar4 + -0x2c)) {
      *(int *)pQVar4 = *(int *)(pQVar4 + -0x2c);
      uVar8 = uVar8 | 1 << (ulong)(uVar6 & 0x1f);
    }
    pQVar4 = pQVar4 + 4;
  }
  pQVar5 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)(param_1);
  uVar6 = 0;
  while (uVar1 = uVar6 + 1,
        (int)uVar1 < *(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x18) + 0x20)) {
    if (((int)(uVar2 ^ uVar3) >> (uVar1 & 0x1f) & 1U) != 0) {
      QMetaObject::activate(param_1,pQVar5,uVar6,(void **)0x0);
    }
    uVar6 = uVar1;
  }
  iVar7 = 0;
  while( true ) {
    if (*(int *)(*(long *)(*(long *)(param_1 + 0x10) + 0x18) + 0x20) <= (int)(iVar7 + 1U)) break;
    if (((int)uVar8 >> (iVar7 + 1U & 0x1f) & 1U) != 0) {
      QMetaObject::activate(param_1,pQVar5,uVar6 + iVar7,(void **)0x0);
    }
    iVar7 = iVar7 + 1;
  }
  if (uVar2 == uVar3) {
    return;
  }
  FUN_00348ed0(param_1);
  return;
}

