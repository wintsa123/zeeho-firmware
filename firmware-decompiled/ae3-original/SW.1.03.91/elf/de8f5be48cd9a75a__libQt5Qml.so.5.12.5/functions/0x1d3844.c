// 功能：功能未能确认；可见对 QQmlFile::urlToLocalFileOrQrc、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::localCacheFilePath
// address: 0x1d3844
// body: available
// range: 0x1d3844-0x1d3a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::localCacheFilePath(QUrl const&) */

undefined8 QV4::CompiledData::CompilationUnit::localCacheFilePath(QUrl *param_1)

{
  long lVar1;
  char cVar2;
  QUrl *in_x1;
  ulong uVar3;
  ulong uVar4;
  undefined8 in_x8;
  undefined1 local_70 [8];
  QString aQStack_68 [8];
  undefined1 auStack_60 [8];
  QByteArray aQStack_58 [8];
  long local_50;
  undefined1 auStack_48 [8];
  long local_40;
  undefined8 *local_38;
  QString *local_30;
  undefined8 **ppuStack_28;
  QChar *local_20;
  undefined1 *puStack_18;
  QString *local_10;
  undefined8 **local_8;
  
  QQmlFile::urlToLocalFileOrQrc((QQmlFile *)param_1,in_x1);
  local_38 = (undefined8 *)CONCAT71(local_38._1_7_,99);
  local_10 = aQStack_68;
  local_8 = &local_38;
  FUN_001d6698((QString *)&local_30,(QString *)&local_10);
  QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_30);
  QFileInfo::completeSuffix();
  QFileInfo::~QFileInfo((QFileInfo *)&local_20);
  FUN_001be5ec((QString *)&local_30);
  QCryptographicHash::QCryptographicHash((QCryptographicHash *)aQStack_58,2);
  QString::toUtf8_helper(aQStack_68);
  QCryptographicHash::addData(aQStack_58);
  FUN_001b9960((QString *)&local_10);
  QStandardPaths::writableLocation((QString *)&local_30,10);
  FUN_001d5efc((QString *)&local_10,"/qmlcache/");
  QString::QString((QString *)&local_50,*(int *)((long)local_30 + 4) + (int)local_10,0);
  local_20 = (QChar *)(local_50 + *(long *)(local_50 + 0x10));
  FUN_001d5f3c((QString *)&local_30,(QFileInfo *)&local_20);
  QAbstractConcatenable::appendLatin1To((char *)local_8,(int)local_10,local_20);
  FUN_001be5ec((QString *)&local_30);
  QDir::rootPath();
  QDir::QDir((QDir *)&local_20,(QString *)&local_10);
  FUN_001be5ec((QString *)&local_10);
  QDir::mkpath((QString *)&local_20);
  QDir::~QDir((QDir *)&local_20);
  QCryptographicHash::result();
  QByteArray::toHex();
  cVar2 = QByteArray::isNull();
  if (cVar2 == '\0') {
    lVar1 = local_40 + *(long *)(local_40 + 0x10);
    if (lVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      do {
        uVar3 = uVar4 & 0xffffffff;
        if (*(uint *)(local_40 + 4) <= (uint)uVar4) break;
        uVar4 = uVar4 + 1;
      } while (*(char *)(lVar1 + uVar4 + -1) != '\0');
    }
    FUN_001be5a8(&local_38,lVar1,uVar3);
  }
  else {
    local_38 = &QArrayData::shared_null;
  }
  local_70[0] = 0x2e;
  puStack_18 = local_70;
  local_30 = (QString *)&local_50;
  ppuStack_28 = &local_38;
  local_20 = (QChar *)&local_30;
  local_10 = (QString *)&local_20;
  local_8 = (undefined8 **)auStack_60;
  FUN_001d6704(in_x8,(QString *)&local_10);
  FUN_001be5ec(&local_38);
  FUN_001b9960(&local_40);
  FUN_001b9960(auStack_48);
  FUN_001be5ec((QString *)&local_50);
  QCryptographicHash::~QCryptographicHash((QCryptographicHash *)aQStack_58);
  FUN_001be5ec(auStack_60);
  FUN_001be5ec(aQStack_68);
  return in_x8;
}

