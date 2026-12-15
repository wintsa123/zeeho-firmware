// 功能：QQmlComponent：设置 数据。
// rea decompile_all
// name: QQmlComponent::setData
// address: 0x2cfdcc
// body: available
// range: 0x2cfdcc-0x2cfed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::setData(QByteArray const&, QUrl const&) */

void __thiscall QQmlComponent::setData(QQmlComponent *this,QByteArray *param_1,QUrl *param_2)

{
  char cVar1;
  undefined4 uVar2;
  QQmlComponentPrivate *this_00;
  QQmlDataBlob *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_00 = *(QQmlComponentPrivate **)(this + 8);
  if (*(long *)(this_00 + 0xb8) == 0) {
    local_20 = (QQmlDataBlob *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QQmlComponent: Must provide an engine before calling setData");
  }
  else {
    QQmlComponentPrivate::clear(this_00);
    QUrl::operator=((QUrl *)(this_00 + 0x80),param_2);
    QQmlTypeLoader::getType
              ((QQmlRefPointer *)&local_20,*(long *)(*(long *)(this_00 + 0xb8) + 8) + 0x138,param_1,
               param_2,0);
    cVar1 = QQmlDataBlob::isCompleteOrError(local_20);
    if (cVar1 == '\0') {
      FUN_002d158c(this_00 + 0x78);
      FUN_002e5d50(*(undefined8 *)(this_00 + 0x78),this_00 + 0x70);
    }
    else {
      QQmlComponentPrivate::fromTypeData(this_00,(QQmlRefPointer *)&local_20);
    }
    *(undefined8 *)(this_00 + 0x88) = 0x3ff0000000000000;
    uVar2 = status(this);
    statusChanged(this,uVar2);
    progressChanged(this,*(double *)(this_00 + 0x88));
    FUN_0020940c((QQmlRefPointer *)&local_20);
  }
  return;
}

