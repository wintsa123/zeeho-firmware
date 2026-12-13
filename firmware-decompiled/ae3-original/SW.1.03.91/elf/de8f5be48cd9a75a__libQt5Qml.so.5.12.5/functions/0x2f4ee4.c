// 功能：功能未能确认；可见对 url、line 的调用。
// rea decompile_all
// name: QQmlError::toString
// address: 0x2f4ee4
// body: available
// range: 0x2f4ee4-0x2f507f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlError::toString() const */

void QQmlError::toString(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  QQmlError *in_x0;
  QString *in_x8;
  QUrl aQStack_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20 [2];
  char *local_18;
  undefined4 *local_10;
  undefined4 *puStack_8;
  
  *(undefined8 **)in_x8 = &QArrayData::shared_null;
  url();
  iVar3 = line(in_x0);
  cVar2 = QUrl::isEmpty();
  if (cVar2 == '\0') {
    cVar2 = QUrl::isLocalFile();
    if (cVar2 != '\0') {
      QUrl::path(&local_10,aQStack_30,0x7f00000);
      iVar1 = local_10[1];
      FUN_001be5ec(&local_10);
      if (iVar1 == 0) goto LAB_002f4f70;
    }
    QUrl::toString(&local_10,aQStack_30,0);
    QString::append(in_x8);
    FUN_001be5ec(&local_10);
  }
  else {
LAB_002f4f70:
    QString::append();
  }
  if (iVar3 != -1) {
    local_28[0] = 0x3a;
    QString::number(iVar3,10);
    local_10 = (undefined4 *)local_28;
    puStack_8 = local_20;
    FUN_002f545c();
    FUN_001be5ec(local_20);
    iVar3 = column(in_x0);
    if (iVar3 != -1) {
      local_28[0] = 0x3a;
      QString::number(iVar3,10);
      local_10 = (undefined4 *)local_28;
      puStack_8 = local_20;
      FUN_002f545c();
      FUN_001be5ec(local_20);
    }
  }
  local_20[0] = 2;
  local_18 = ": ";
  description();
  local_10 = local_20;
  puStack_8 = (undefined4 *)local_28;
  FUN_001cc374();
  FUN_001be5ec(local_28);
  QUrl::~QUrl(aQStack_30);
  return;
}

