// 功能：调用 QQuickAction::shortcutChanged 处理状态变化。
// rea decompile_all
// name: FUN_0018d77c
// address: 0x18d77c
// body: available
// range: 0x18d77c-0x18d8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018d77c(long param_1,QVariant *param_2)

{
  QKeySequence *pQVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  QQuickAction *this;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  this = *(QQuickAction **)(param_1 + 8);
  cVar2 = QVariant::cmp((QVariant *)(param_1 + 0x98));
  if (cVar2 == '\0') {
    FUN_0018d1d0(*(undefined8 *)(param_1 + 0xa8));
    lVar8 = *(long *)(param_1 + 0xb0);
    lVar5 = *(long *)(lVar8 + 0x10);
    puVar6 = (undefined8 *)FUN_0018f490(param_1 + 0xb0);
    for (puVar9 = (undefined8 *)(lVar8 + lVar5); puVar6 != puVar9; puVar9 = puVar9 + 1) {
      FUN_0018d1d0(*puVar9);
    }
    QVariant::operator=((QVariant *)(param_1 + 0x98),param_2);
    pQVar1 = (QKeySequence *)(param_1 + 0x90);
    iVar3 = QVariant::type();
    if (iVar3 == 2) {
      uVar4 = QVariant::toInt((bool *)param_2);
      QKeySequence::QKeySequence((QKeySequence *)&local_10,uVar4);
    }
    else {
      QVariant::toString();
      QKeySequence::fromString((QKeySequence *)&local_10,auStack_8,1);
      FUN_0018cba8(auStack_8);
    }
    uVar7 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = local_10;
    local_10 = uVar7;
    QKeySequence::~QKeySequence((QKeySequence *)&local_10);
    FUN_0018d120(*(undefined8 *)(param_1 + 0xa8),pQVar1,*(undefined1 *)(param_1 + 0x79));
    lVar8 = *(long *)(param_1 + 0xb0);
    lVar5 = *(long *)(lVar8 + 0x10);
    puVar6 = (undefined8 *)FUN_0018f490(param_1 + 0xb0);
    for (puVar9 = (undefined8 *)(lVar8 + lVar5); puVar9 != puVar6; puVar9 = puVar9 + 1) {
      FUN_0018d120(*puVar9,pQVar1,*(undefined1 *)(param_1 + 0x79));
    }
    QQuickAction::shortcutChanged(this,pQVar1);
  }
  return;
}

