// 功能：功能未能确认；可见对 QQmlError::toString、QString::toLocal8Bit_helper 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2f5080
// body: available
// range: 0x2f5080-0x2f542b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQmlError const&) */

long * operator<<(long *param_1,long *param_2,QQmlError *param_3)

{
  QArrayData *pQVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  QChar *pQVar9;
  long lVar10;
  QUrl aQStack_50 [8];
  QString aQStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  QArrayData *local_30;
  undefined8 *local_28;
  undefined8 *local_20 [2];
  long local_10 [2];
  
  QQmlError::toString();
  if (local_20[0] == &QArrayData::shared_null) {
    pQVar9 = (QChar *)0x0;
  }
  else {
    pQVar9 = (QChar *)((long)local_20[0] + local_20[0][2]);
  }
  QString::toLocal8Bit_helper(pQVar9,*(int *)((long)local_20[0] + 4));
  FUN_001b8980(param_2,local_10[0] + *(long *)(local_10[0] + 0x10));
  FUN_001b9960((QTextStream *)local_10);
  FUN_001be5ec((QFile *)local_20);
  QQmlError::url();
  iVar6 = QQmlError::line(param_3);
  if (0 < iVar6) {
    QUrl::scheme();
    cVar5 = QString::operator==((QString *)local_10,4,"file");
    FUN_001be5ec((QTextStream *)local_10);
    if (cVar5 != '\0') {
      QUrl::toLocalFile();
      QFile::QFile((QFile *)local_20,aQStack_48);
      cVar5 = QFile::open((QFile *)local_20,1);
      if (cVar5 != '\0') {
        QIODevice::readAll();
        QTextStream::QTextStream((QTextStream *)local_10,auStack_40,1);
        QTextStream::setCodec((char *)local_10);
        QTextStream::readAll();
        QString::splitRef(&local_30,auStack_38,10,0,1);
        iVar6 = *(int *)(local_30 + 4);
        iVar7 = QQmlError::line(param_3);
        if (iVar7 <= iVar6) {
          iVar6 = QQmlError::line(param_3);
          pQVar1 = local_30 + *(long *)(local_30 + 0x10) + (long)(iVar6 + -1) * 0x10;
          uVar8 = FUN_001b8980(param_2,&DAT_0038f36e);
          QStringRef::toLocal8Bit();
          FUN_001b8980(uVar8,(long)local_28 + local_28[2]);
          FUN_001b9960(&local_28);
          iVar6 = QQmlError::column(param_3);
          if (0 < iVar6) {
            iVar6 = QQmlError::column(param_3);
            uVar4 = iVar6 - 1;
            if ((int)uVar4 < 0) {
              uVar4 = 0;
            }
            local_28 = &QArrayData::shared_null;
            if ((int)*(uint *)(pQVar1 + 0xc) < (int)uVar4) {
              uVar4 = *(uint *)(pQVar1 + 0xc);
            }
            if (((uint)QArrayData::shared_null < 2) && (uVar4 + 1 <= (_typeinfo & 0x7fffffff))) {
              _typeinfo = _typeinfo | 0x80000000;
            }
            else {
              uVar2 = QArrayData::shared_null._4_4_;
              if (QArrayData::shared_null._4_4_ < uVar4) {
                uVar2 = uVar4;
              }
              QByteArray::reallocData(&local_28,uVar2 + 1);
            }
            for (iVar6 = 0; cVar5 = (char)&local_28, iVar6 < (int)uVar4; iVar6 = iVar6 + 1) {
              uVar3 = *(ushort *)
                       (**(long **)pQVar1 +
                       *(long *)(**(long **)pQVar1 + 0x10) +
                       (long)(iVar6 + *(int *)(pQVar1 + 8)) * 2);
              if (((uVar3 != 0x20 && 4 < uVar3 - 9) && (0x7f < uVar3)) &&
                 (uVar3 != 0x85 && uVar3 != 0xa0)) {
                QChar::isSpace_helper((uint)uVar3);
              }
              QByteArray::append(cVar5);
            }
            QByteArray::append(cVar5);
            uVar8 = FUN_001b8980(param_2,&DAT_0038f36e);
            FUN_001b8980(uVar8,(long)local_28 + local_28[2]);
            FUN_001b9960(&local_28);
          }
        }
        cVar5 = FUN_001b88e8(local_30);
        if (cVar5 == '\0') {
          QArrayData::deallocate(local_30,0x10,8);
        }
        FUN_001be5ec(auStack_38);
        QTextStream::~QTextStream((QTextStream *)local_10);
        FUN_001b9960(auStack_40);
      }
      QFile::~QFile((QFile *)local_20);
      FUN_001be5ec(aQStack_48);
    }
  }
  lVar10 = *param_2;
  *param_1 = lVar10;
  *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
  QUrl::~QUrl(aQStack_50);
  return param_1;
}

