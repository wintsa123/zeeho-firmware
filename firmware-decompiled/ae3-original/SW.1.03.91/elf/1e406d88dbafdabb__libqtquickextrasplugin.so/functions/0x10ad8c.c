// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QPicture::load 的调用。
// rea decompile_all
// name: FUN_0010ad8c
// address: 0x10ad8c
// body: available
// range: 0x10ad8c-0x10af17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ad8c(QRect *param_1,QUrl *param_2)

{
  char cVar1;
  int iVar2;
  QChar *pQVar3;
  undefined8 uVar4;
  int extraout_var;
  int extraout_w1;
  int extraout_var_00;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  cVar1 = QUrl::operator!=((QUrl *)(param_1 + 0x20),param_2);
  if (cVar1 != '\0') {
    QUrl::operator=((QUrl *)(param_1 + 0x20),param_2);
    QQmlFile::urlToLocalFileOrQrc(param_2);
    cVar1 = QPicture::load((QString *)(param_1 + 0x38),(char *)&local_30);
    if (cVar1 == '\0') {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      *(undefined1 *)(local_28 + 0x20) = 0;
      pQVar3 = (QChar *)FUN_0010af54((QDebug *)&local_28,"Failed to load ");
      QDebug::putString(pQVar3,local_30 + *(long *)(local_30 + 0x10));
      if ((*(QTextStream **)pQVar3)[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(*(QTextStream **)pQVar3,' ');
      }
      FUN_0010af54(pQVar3,"; does it exist?");
      QDebug::~QDebug((QDebug *)&local_28);
      QPicture::QPicture((QPicture *)&local_20,-1);
      uVar4 = *(undefined8 *)(param_1 + 0x50);
      *(char **)(param_1 + 0x50) = local_8;
      local_8 = (char *)uVar4;
      QPicture::~QPicture((QPicture *)&local_20);
    }
    iVar2 = QPicture::boundingRect();
    QQuickItem::setImplicitWidth((double)((extraout_w1 - iVar2) + 1));
    QPicture::boundingRect();
    QQuickItem::setImplicitHeight((double)((extraout_var_00 - extraout_var) + 1));
    local_20 = 0;
    uStack_18 = 0xffffffffffffffff;
    QQuickPaintedItem::update(param_1);
    FUN_0010cbcc(param_1);
    FUN_00109354(&local_30);
  }
  return;
}

