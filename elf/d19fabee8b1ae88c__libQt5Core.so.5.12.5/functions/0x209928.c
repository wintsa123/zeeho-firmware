// 功能：调用 QTimeLine::valueChanged 处理状态变化。
// rea decompile_all
// name: FUN_00209928
// address: 0x209928
// body: available
// range: 0x209928-0x209ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x209ac0 to 0x186b10 QTimeLine::finished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209928(long param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  QTimeLine *this;
  double dVar10;
  double dVar11;
  double dVar12;
  
  this = *(QTimeLine **)(param_1 + 8);
  dVar10 = (double)QTimeLine::currentValue(this);
  iVar8 = QTimeLine::currentFrame(this);
  iVar2 = *(int *)(param_1 + 0xac);
  iVar9 = *(int *)(param_1 + 0x8c);
  if (iVar2 == 1) {
    param_2 = iVar9 - param_2;
  }
  iVar5 = 0;
  if (iVar9 != 0) {
    iVar5 = param_2 / iVar9;
  }
  iVar3 = *(int *)(param_1 + 0xa0);
  if (iVar3 != iVar5) {
    *(int *)(param_1 + 0xa0) = iVar5;
  }
  param_2 = param_2 - iVar5 * iVar9;
  if (iVar2 == 1) {
    param_2 = iVar9 - param_2;
  }
  iVar4 = *(int *)(param_1 + 0x9c);
  *(int *)(param_1 + 0xa4) = param_2;
  if ((iVar4 == 0) || (*(int *)(param_1 + 0xa0) < iVar4)) {
    bVar7 = false;
  }
  else {
    if (iVar2 == 1) {
      iVar9 = 0;
    }
    bVar7 = true;
    *(int *)(param_1 + 0xa0) = iVar4 + -1;
    *(int *)(param_1 + 0xa4) = iVar9;
  }
  iVar9 = QTimeLine::frameForTime((int)this);
  dVar11 = (double)QTimeLine::currentValue(this);
  dVar12 = dVar10 - dVar11;
  if (dVar12 < 0.0) {
    dVar12 = -dVar12;
  }
  if (dVar10 < 0.0) {
    dVar10 = -dVar10;
  }
  if (dVar11 < 0.0) {
    dVar11 = -dVar11;
  }
  if (dVar10 < dVar11) {
    dVar11 = dVar10;
  }
  if (dVar11 < dVar12 * 1000000000000.0) {
    QTimeLine::currentValue(this);
    QTimeLine::valueChanged(this,0);
  }
  if (iVar8 != iVar9) {
    piVar6 = (int *)(param_1 + 0x94);
    if (*(int *)(param_1 + 0xac) != 0) {
      piVar6 = (int *)(param_1 + 0x90);
    }
    bVar1 = (bool)(bVar7 ^ 1);
    if (iVar3 == iVar5) {
      bVar1 = false;
    }
    if ((bVar1) && (*piVar6 != iVar9)) {
      QTimeLine::frameChanged(this,*piVar6,0);
    }
    QTimeLine::frameChanged(this,iVar9,0);
  }
  if ((bVar7) && (*(int *)(param_1 + 0xb0) == 2)) {
    QTimeLine::stop(this);
    QTimeLine::finished(this,0);
    return;
  }
  return;
}

