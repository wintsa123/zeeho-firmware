// 功能：功能未能确认；可见对 QImageIOHandler::device、QIODevice::isWritable 的调用。
// rea decompile_all
// name: FUN_00267a4c
// address: 0x267a4c
// body: available
// range: 0x267a4c-0x26815f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00267a4c(QImageIOHandler *param_1,QImage *param_2)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QIODevice *pQVar11;
  QTextStream *pQVar12;
  QString *pQVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *local_78;
  QString *local_70;
  QString *local_68;
  undefined4 local_60 [2];
  long local_58;
  undefined4 local_50 [4];
  QImage aQStack_40 [24];
  undefined8 local_28;
  QString *local_20;
  int local_18;
  undefined4 uStack_14;
  undefined8 local_8;
  
  pQVar11 = (QIODevice *)QImageIOHandler::device(param_1);
  cVar4 = QIODevice::isWritable();
  if (cVar4 == '\0') {
    return false;
  }
  QImage::QImage(aQStack_40);
  iVar5 = QImage::format(param_2);
  if (((iVar5 == 4) || (iVar5 = QImage::format(param_2), iVar5 == 5)) ||
     (iVar5 = QImage::format(param_2), iVar5 == 6)) {
    QImage::operator=(aQStack_40,param_2);
  }
  else {
    QImage::convertToFormat_helper((QImage *)&local_20,param_2,4,0);
    uVar3 = local_28;
    local_28 = local_8;
    local_8 = uVar3;
    QImage::~QImage((QImage *)&local_20);
  }
  iVar10 = 0;
  local_78 = &QMapDataBase::shared_null;
  iVar6 = QImage::width(aQStack_40);
  iVar7 = QImage::height(aQStack_40);
  for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 1) {
    lVar15 = QImage::constScanLine(aQStack_40,iVar5);
    for (lVar18 = 0; (int)lVar18 < iVar6; lVar18 = lVar18 + 1) {
      local_50[0] = *(undefined4 *)(lVar15 + lVar18 * 4);
      lVar16 = FUN_002683e8(local_78,local_50);
      if (lVar16 == 0) {
        local_20 = (QString *)CONCAT44(local_20._4_4_,iVar10);
        FUN_002686e4(&local_78,local_50,&local_20);
        iVar10 = iVar10 + 1;
      }
    }
  }
  if (iVar10 < 0x41) {
    iVar5 = 1;
  }
  else if (iVar10 < 0x1001) {
    iVar5 = 2;
  }
  else if (iVar10 < 0x40001) {
    iVar5 = 3;
  }
  else {
    iVar5 = (0x1000000 < iVar10) + 4;
  }
  local_70 = (QString *)&QArrayData::shared_null;
  QTextStream::QTextStream((QTextStream *)local_50,pQVar11);
  pQVar12 = (QTextStream *)QTextStream::operator<<((QTextStream *)local_50,"/* XPM */");
  pQVar12 = (QTextStream *)endl(pQVar12);
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,"static char *");
  local_68 = *(QString **)(param_1 + 0x38);
  if ((*(int *)local_68 != 0) && (*(int *)local_68 != -1)) {
    do {
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_68,0x10);
      if (bVar2) {
        *(int *)local_68 = *(int *)local_68 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (*(int *)(local_68 + 4) == 0) goto LAB_00267cf4;
  iVar8 = QString::lastIndexOf((QString *)&local_68,0x2f,0xffffffff,1);
  iVar9 = (int)(QString *)&local_68;
  if (-1 < iVar8) {
    QString::mid(iVar9,iVar8);
    pQVar13 = local_68;
    local_68 = local_20;
    local_20 = pQVar13;
    FUN_001f37ac(&local_20);
  }
  iVar8 = QString::lastIndexOf((QString *)&local_68,0x5c,0xffffffff,1);
  if (-1 < iVar8) {
    QString::mid(iVar9,iVar8);
    pQVar13 = local_68;
    local_68 = local_20;
    local_20 = pQVar13;
    FUN_001f37ac(&local_20);
  }
  FUN_0021e650(&local_20,"[a-zA-Z][a-zA-Z0-9_]*");
  FUN_001f3308(&local_58,local_20,CONCAT44(uStack_14,local_18));
  QRegExp::QRegExp((QRegExp *)local_60,&local_58,1,0);
  FUN_001f37ac(&local_58);
  iVar8 = QRegExp::indexIn((QRegExp *)local_60,(QString *)&local_68,0,0);
  pQVar13 = local_68;
  if (iVar8 == -1) {
    if (local_68 != (QString *)&QArrayData::shared_null) {
      local_68 = (QString *)&QArrayData::shared_null;
      goto LAB_00267ce0;
    }
  }
  else {
    QRegExp::matchedLength();
    QString::mid(iVar9,iVar8);
    pQVar13 = local_68;
    local_68 = local_20;
LAB_00267ce0:
    local_20 = pQVar13;
    FUN_001f37ac(&local_20);
  }
  QRegExp::~QRegExp((QRegExp *)local_60);
LAB_00267cf4:
  if (*(int *)(local_68 + 4) == 0) {
    pQVar13 = (QString *)QString::fromLatin1_helper("dummy",5);
    local_20 = local_68;
    local_68 = pQVar13;
    FUN_001f37ac();
  }
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,(QString *)&local_68);
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,"[]={");
  pQVar12 = (QTextStream *)endl(pQVar12);
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,'\"');
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,iVar6);
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,' ');
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,iVar7);
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,' ');
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,iVar10);
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,' ');
  pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,iVar5);
  QTextStream::operator<<(pQVar12,'\"');
  FUN_001f37ac((QString *)&local_68);
  FUN_00268658(&local_78);
  if (local_78[2] == 0) {
    puVar17 = local_78 + 1;
  }
  else {
    puVar17 = (undefined8 *)local_78[4];
  }
  while (FUN_00268658(&local_78), puVar17 != local_78 + 1) {
    uVar1 = *(uint *)(puVar17 + 3);
    iVar10 = QImage::format(aQStack_40);
    if ((iVar10 == 4) || (uVar1 >> 0x18 != 0)) {
      pcVar14 = (char *)FUN_00266628(iVar5,*(undefined4 *)((long)puVar17 + 0x1c));
      QString::asprintf("\"%s c #%02x%02x%02x\"",pcVar14,uVar1 >> 0x10 & 0xff,uVar1 >> 8 & 0xff,
                        uVar1 & 0xff);
    }
    else {
      pcVar14 = (char *)FUN_00266628(iVar5,*(undefined4 *)((long)puVar17 + 0x1c));
      QString::asprintf("\"%s c None\"",pcVar14);
    }
    pQVar13 = local_70;
    local_70 = local_20;
    local_20 = pQVar13;
    FUN_001f37ac(&local_20);
    puVar17 = (undefined8 *)QMapNodeBase::nextNode();
    pQVar12 = (QTextStream *)QTextStream::operator<<((QTextStream *)local_50,',');
    pQVar12 = (QTextStream *)endl(pQVar12);
    QTextStream::operator<<(pQVar12,(QString *)&local_70);
  }
  QString::truncate((int)(QString *)&local_70);
  for (iVar10 = 0; iVar10 < iVar7; iVar10 = iVar10 + 1) {
    lVar15 = QImage::constScanLine(aQStack_40,iVar10);
    iVar8 = 0;
    for (lVar18 = 0; (int)lVar18 < iVar6; lVar18 = lVar18 + 1) {
      local_60[0] = *(undefined4 *)(lVar15 + lVar18 * 4);
      FUN_00268658(&local_78);
      lVar16 = FUN_002683e8(local_78,local_60);
      if (lVar16 == 0) {
        local_20 = (QString *)((ulong)local_20 & 0xffffffff00000000);
        lVar16 = FUN_002686e4(&local_78,local_60,&local_20);
      }
      pcVar14 = (char *)FUN_00266628(iVar5,*(undefined4 *)(lVar16 + 0x1c));
      QByteArray::QByteArray((QByteArray *)&local_58,pcVar14,-1);
      local_20 = (QString *)&local_70;
      local_18 = iVar8;
      FUN_00268160(&local_20,*(undefined1 *)(local_58 + *(long *)(local_58 + 0x10)));
      iVar9 = iVar8 + 1;
      if (iVar5 != 1) {
        iVar9 = iVar8 + 2;
        local_20 = (QString *)&local_70;
        local_18 = iVar8 + 1;
        FUN_00268160(&local_20,*(undefined1 *)(local_58 + *(long *)(local_58 + 0x10) + 1));
        if (iVar5 != 2) {
          local_20 = (QString *)&local_70;
          local_18 = iVar9;
          FUN_00268160(&local_20,*(undefined1 *)(local_58 + *(long *)(local_58 + 0x10) + 2));
          iVar9 = iVar8 + 3;
          if (iVar5 != 3) {
            iVar9 = iVar8 + 4;
            local_20 = (QString *)&local_70;
            local_18 = iVar8 + 3;
            FUN_00268160(&local_20,*(undefined1 *)(local_58 + *(long *)(local_58 + 0x10) + 3));
          }
        }
      }
      FUN_002016dc((QByteArray *)&local_58);
      iVar8 = iVar9;
    }
    pQVar12 = (QTextStream *)QTextStream::operator<<((QTextStream *)local_50,',');
    pQVar12 = (QTextStream *)endl(pQVar12);
    pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,'\"');
    pQVar12 = (QTextStream *)QTextStream::operator<<(pQVar12,(QString *)&local_70);
    QTextStream::operator<<(pQVar12,'\"');
  }
  pQVar12 = (QTextStream *)QTextStream::operator<<((QTextStream *)local_50,"};");
  endl(pQVar12);
  iVar5 = QTextStream::status();
  QTextStream::~QTextStream((QTextStream *)local_50);
  FUN_001f37ac((QString *)&local_70);
  cVar4 = FUN_001f3758(local_78);
  if (cVar4 == '\0') {
    FUN_002683b8(local_78);
  }
  QImage::~QImage(aQStack_40);
  return iVar5 == 0;
}

