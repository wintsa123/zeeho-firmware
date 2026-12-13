// 功能：功能未能确认；可见对 QObject::sender、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: FUN_001a5f3c
// address: 0x1a5f3c
// body: available
// range: 0x1a5f3c-0x1a602b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a5f3c(long param_1)

{
  undefined4 uVar1;
  QQuickAbstractButton *pQVar2;
  QObject *this;
  long local_10;
  QObject *local_8;
  
  this = *(QObject **)(param_1 + 8);
  QObject::sender();
  pQVar2 = (QQuickAbstractButton *)FUN_001a7418();
  if (pQVar2 != (QQuickAbstractButton *)0x0) {
    uVar1 = FUN_001a49d4();
    if (this == (QObject *)0x0) {
      local_10 = 0;
    }
    else {
      local_10 = QtSharedPointer::ExternalRefCountData::getAndRef(this);
    }
    local_8 = this;
    QQuickDialogButtonBox::clicked((QQuickDialogButtonBox *)this,pQVar2);
    if (((local_10 != 0) && (*(int *)(local_10 + 4) != 0)) && (local_8 != (QObject *)0x0)) {
      switch(uVar1) {
      case 0:
      case 5:
        QQuickDialogButtonBox::accepted((QQuickDialogButtonBox *)this);
        break;
      case 1:
      case 6:
        QQuickDialogButtonBox::rejected((QQuickDialogButtonBox *)this);
        break;
      case 2:
        QQuickDialogButtonBox::discarded((QQuickDialogButtonBox *)this);
        break;
      case 4:
        QQuickDialogButtonBox::helpRequested((QQuickDialogButtonBox *)this);
        break;
      case 7:
        QQuickDialogButtonBox::reset((QQuickDialogButtonBox *)this);
        break;
      case 8:
        QQuickDialogButtonBox::applied((QQuickDialogButtonBox *)this);
      }
    }
    FUN_0018cbec(&local_10);
  }
  return;
}

