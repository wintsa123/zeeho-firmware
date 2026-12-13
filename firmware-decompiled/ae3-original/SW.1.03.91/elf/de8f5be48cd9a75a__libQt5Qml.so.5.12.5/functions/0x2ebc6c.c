// 功能：SourceCodeData：读取 All。
// rea decompile_all
// name: QQmlDataBlob::SourceCodeData::readAll
// address: 0x2ebc6c
// body: available
// range: 0x2ebc6c-0x2ebe73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDataBlob::SourceCodeData::readAll(QString*) const */

void QQmlDataBlob::SourceCodeData::readAll(QString *param_1)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *in_x1;
  undefined8 *puVar4;
  undefined8 *in_x8;
  long local_20;
  undefined8 *local_18;
  undefined8 *local_10 [2];
  
  puVar4 = (undefined8 *)*in_x1;
  if (puVar4 != &QArrayData::shared_null) {
    *in_x1 = &QArrayData::shared_null;
    local_10[0] = puVar4;
    FUN_001be5ec();
  }
  if (param_1[0x10] == (QString)0x0) {
    QFileInfo::absoluteFilePath();
    QFile::QFile((QFile *)local_10,(QString *)&local_18);
    FUN_001be5ec((QString *)&local_18);
    cVar1 = QFile::open((QFile *)local_10,1);
    if (cVar1 == '\0') {
      QIODevice::errorString();
      puVar4 = (undefined8 *)*in_x1;
      *in_x1 = local_18;
      local_18 = puVar4;
      FUN_001be5ec((QString *)&local_18);
      *in_x8 = &QArrayData::shared_null;
    }
    else {
      uVar2 = QFileInfo::size();
      lVar3 = QFileDevice::map((QFile *)local_10,0,uVar2,0);
      if (lVar3 == 0) {
        QByteArray::QByteArray((QByteArray *)&local_20,uVar2 & 0xffffffff,0);
        cVar1 = FUN_001bd1f8(local_20);
        if ((cVar1 != '\0') || (*(long *)(local_20 + 0x10) != 0x18)) {
          QByteArray::reallocData
                    ((QByteArray *)&local_20,*(int *)(local_20 + 4) + 1,
                     (ulong)(long)*(char *)(local_20 + 0xb) >> 0x1f & 1);
        }
        lVar3 = QIODevice::read((char *)local_10,local_20 + *(long *)(local_20 + 0x10));
        if (lVar3 == *(int *)(local_20 + 4)) {
          FUN_00259b78((QByteArray *)&local_20);
        }
        else {
          QIODevice::errorString();
          puVar4 = (undefined8 *)*in_x1;
          *in_x1 = local_18;
          local_18 = puVar4;
          FUN_001be5ec((QString *)&local_18);
          *in_x8 = &QArrayData::shared_null;
        }
        FUN_001b9960((QByteArray *)&local_20);
      }
      else {
        FUN_001be5a8((QString *)&local_18,lVar3,uVar2 & 0xffffffff);
        QFileDevice::unmap((uchar *)local_10);
        *in_x8 = local_18;
        local_18 = &QArrayData::shared_null;
        FUN_001be5ec((QString *)&local_18);
      }
    }
    QFile::~QFile((QFile *)local_10);
  }
  else {
    *in_x8 = *(undefined8 *)param_1;
    FUN_001b9930();
  }
  return;
}

