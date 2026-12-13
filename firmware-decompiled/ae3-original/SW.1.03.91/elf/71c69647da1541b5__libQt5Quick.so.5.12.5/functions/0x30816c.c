// 功能：功能未能确认；可见对 QBasicTimer::start、QQuickTextInputPrivate::addCommand 的调用。
// rea decompile_all
// name: QQuickTextInput::insert
// address: 0x30816c
// body: available
// range: 0x30816c-0x3084ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::insert(int, QString const&) */

void __thiscall QQuickTextInput::insert(QQuickTextInput *this,int param_1,QString *param_2)

{
  QQuickTextInputPrivate *pQVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  Command CVar5;
  undefined4 uVar6;
  char cVar7;
  QQuickTextInputPrivate QVar8;
  undefined2 uVar9;
  QQuickTextInputPrivate *this_00;
  int iVar10;
  ulong local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  this_00 = *(QQuickTextInputPrivate **)(this + 8);
  if ((*(int *)(this_00 + 0x290) == 2) && (0 < (int)*(uint *)(this_00 + 0x2a8))) {
    QBasicTimer::start((uint)this_00 + 600,(QObject *)(ulong)*(uint *)(this_00 + 0x2a8));
  }
  if (param_1 < 0) {
    return;
  }
  if (*(int *)(*(long *)(this_00 + 0x1c0) + 4) < param_1) {
    return;
  }
  iVar3 = *(int *)(this_00 + 0x278);
  local_18 = *(ulong *)param_2;
  FUN_0021a4f0();
  cVar7 = FUN_0030b8f0(this_00);
  if (cVar7 != '\0') {
    local_8 = *(undefined8 *)(this_00 + 0x27c);
    local_10 = CONCAT44(*(undefined4 *)(this_00 + 0x264),(int)local_10) & 0xffffffff0000fff0 | 6;
    QQuickTextInputPrivate::addCommand(this_00,(Command *)&local_10);
  }
  pQVar1 = this_00 + 0x1c0;
  if (*(long *)(this_00 + 0x208) == 0) {
    if (*(int *)(this_00 + 0x270) == *(int *)(*(long *)(this_00 + 0x1c0) + 4)) goto LAB_00308340;
    QString::left((int)&local_18);
    uVar4 = local_18;
    local_18 = local_10;
    local_10 = uVar4;
    FUN_0021a56c((Command *)&local_10);
    FUN_0030b730(pQVar1,param_1,&local_18);
    for (iVar10 = 0; iVar2 = *(int *)(local_18 + 4), iVar10 < iVar2; iVar10 = iVar10 + 1) {
      uVar9 = FUN_002fc108(&local_18,iVar10);
      uVar4 = local_10;
      local_10._0_4_ = CONCAT22(uVar9,(undefined2)local_10);
      uVar6 = (undefined4)local_10;
      local_10._0_1_ = SUB81(uVar4,0);
      CVar5 = local_10._0_1_;
      local_10 = CONCAT44(iVar10 + param_1,uVar6);
      local_8 = 0xffffffffffffffff;
      local_10 = CONCAT71(local_10._1_7_,CVar5) & 0xfffffffffffffff0 | 1;
      QQuickTextInputPrivate::addCommand(this_00,(Command *)&local_10);
    }
    if (param_1 <= *(int *)(this_00 + 0x264)) {
      *(int *)(this_00 + 0x264) = *(int *)(this_00 + 0x264) + iVar2;
    }
    if (param_1 <= *(int *)(this_00 + 0x27c)) {
      *(int *)(this_00 + 0x27c) = *(int *)(this_00 + 0x27c) + iVar2;
    }
    if (param_1 <= *(int *)(this_00 + 0x280)) {
      *(int *)(this_00 + 0x280) = *(int *)(this_00 + 0x280) + iVar2;
    }
    QVar8 = this_00[0x2ae];
    this_00[0x2ae] = (QQuickTextInputPrivate)((byte)QVar8 | 1);
    if ((param_1 < *(int *)(this_00 + 0x27c)) || (*(int *)(this_00 + 0x280) < param_1))
    goto LAB_00308340;
    QVar8 = (QQuickTextInputPrivate)((byte)QVar8 | 3);
  }
  else {
    QQuickTextInputPrivate::maskString
              ((uint)this_00,(QString *)(ulong)(uint)param_1,SUB81(&local_18,0));
    uVar4 = local_18;
    local_18 = local_10;
    local_10 = uVar4;
    FUN_0021a56c((Command *)&local_10);
    for (iVar10 = 0; iVar10 < (int)*(uint *)(local_18 + 4); iVar10 = iVar10 + 1) {
      iVar2 = iVar10 + param_1;
      uVar9 = FUN_002fc108(pQVar1,iVar2);
      CVar5 = local_10._0_1_;
      local_10._0_4_ = CONCAT22(uVar9,(undefined2)local_10);
      local_10 = CONCAT44(iVar2,(undefined4)local_10);
      local_10 = CONCAT71(local_10._1_7_,CVar5) & 0xfffffffffffffff0 | 5;
      local_8 = 0xffffffffffffffff;
      QQuickTextInputPrivate::addCommand(this_00,(Command *)&local_10);
      uVar9 = FUN_002fc108(&local_18,iVar10);
      CVar5 = local_10._0_1_;
      local_10._0_4_ = CONCAT22(uVar9,(undefined2)local_10);
      local_10 = CONCAT44(iVar2,(undefined4)local_10);
      local_10 = CONCAT71(local_10._1_7_,CVar5) & 0xfffffffffffffff0 | 1;
      local_8 = 0xffffffffffffffff;
      QQuickTextInputPrivate::addCommand(this_00,(Command *)&local_10);
    }
    QString::replace((int)pQVar1,param_1,(QString *)(ulong)*(uint *)(local_18 + 4));
    iVar10 = *(int *)(local_18 + 4);
    if (iVar10 != 0) {
      this_00[0x2ae] = (QQuickTextInputPrivate)((byte)this_00[0x2ae] | 1);
    }
    if ((*(int *)(this_00 + 0x280) <= param_1) || (param_1 + iVar10 <= *(int *)(this_00 + 0x27c)))
    goto LAB_00308340;
    QVar8 = (QQuickTextInputPrivate)((byte)this_00[0x2ae] | 2);
  }
  this_00[0x2ae] = QVar8;
LAB_00308340:
  local_8 = *(undefined8 *)(this_00 + 0x27c);
  local_10 = CONCAT44(*(undefined4 *)(this_00 + 0x264),(int)local_10) & 0xffffffff0000fff0 | 6;
  QQuickTextInputPrivate::addCommand(this_00,(Command *)&local_10);
  QQuickTextInputPrivate::finishChange(this_00,iVar3,false,true);
  if (*(int *)(this_00 + 0x25c) != *(int *)(this_00 + 0x260)) {
    if (*(int *)(this_00 + 0x25c) != *(int *)(this_00 + 0x27c)) {
      *(int *)(this_00 + 0x25c) = *(int *)(this_00 + 0x27c);
      selectionStartChanged(this);
    }
    if (*(int *)(this_00 + 0x280) != *(int *)(this_00 + 0x260)) {
      *(int *)(this_00 + 0x260) = *(int *)(this_00 + 0x280);
      selectionEndChanged(this);
    }
  }
  FUN_0021a56c(&local_18);
  return;
}

