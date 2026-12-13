// 功能：QEglFSCursor：初始化 CursorAtlas。
// rea decompile_all
// name: QEglFSCursor::initCursorAtlas
// address: 0x12fa68
// body: available
// range: 0x12fa68-0x12febb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEglFSCursor::initCursorAtlas() */

void __thiscall QEglFSCursor::initCursorAtlas(QEglFSCursor *this)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  undefined8 *puVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  QJsonDocument aQStack_c0 [8];
  QString aQStack_b8 [8];
  QFile aQStack_b0 [16];
  QJsonObject aQStack_a0 [16];
  QJsonArray aQStack_90 [16];
  QJsonArray aQStack_80 [16];
  undefined1 local_70 [16];
  QJsonArray aQStack_60 [16];
  undefined1 local_50 [16];
  code *local_40 [3];
  undefined8 local_28;
  undefined8 *local_20 [3];
  undefined8 local_8;
  
  if (((DAT_001ebe00 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001ebe00), iVar3 != 0)) {
    qgetenv("QT_QPA_EGLFS_CURSOR");
    __cxa_guard_release(&DAT_001ebe00);
    __cxa_atexit(FUN_0012c198,&DAT_001ebe08,&PTR_LOOP_001ebc70);
  }
  if (*(int *)(DAT_001ebe08 + 4) == 0) {
    QByteArray::operator=((QByteArray *)&DAT_001ebe08,":/cursor.json");
  }
  cVar2 = QByteArray::isNull();
  if (cVar2 == '\0') {
    __s = (char *)(DAT_001ebe08 + *(long *)(DAT_001ebe08 + 0x10));
    if (__s == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      lVar10 = 0;
      do {
        uVar4 = (uint)lVar10;
        if (*(uint *)(DAT_001ebe08 + 4) <= uVar4) break;
        pcVar1 = __s + lVar10;
        lVar10 = lVar10 + 1;
      } while (*pcVar1 != '\0');
    }
    if (__s != (char *)0x0 && uVar4 == 0xffffffff) {
      sVar8 = strlen(__s);
      uVar4 = (uint)sVar8;
    }
    QString::fromUtf8_helper(__s,uVar4);
  }
  else {
    local_20[0] = &QArrayData::shared_null;
  }
  QFile::QFile(aQStack_b0,(QString *)local_20);
  FUN_0012c1dc((QString *)local_20);
  cVar2 = QFile::open(aQStack_b0,1);
  if (cVar2 == '\0') {
    this[0xd0] = (QEglFSCursor)0x0;
  }
  else {
    QIODevice::readAll();
    QJsonDocument::fromJson((QByteArray *)local_20,(QJsonParseError *)0x0);
    FUN_0012c198((QString *)local_20);
    QJsonDocument::object();
    QJsonObject::value((QString *)local_20,aQStack_a0,5,"image");
    iVar3 = 0;
    QJsonValue::toString();
    QJsonValue::~QJsonValue((QJsonValue *)local_20);
    QJsonObject::value((QString *)local_20,aQStack_a0,0xd,"cursorsPerRow");
    dVar11 = (double)QJsonValue::toDouble(0.0);
    iVar5 = (int)dVar11;
    QJsonValue::~QJsonValue((QJsonValue *)local_20);
    *(int *)(this + 0x90) = iVar5;
    QJsonObject::value((QString *)local_20,aQStack_a0,8,"hotSpots");
    QJsonValue::toArray();
    QJsonValue::~QJsonValue((QJsonValue *)local_20);
    while( true ) {
      iVar6 = QJsonArray::size();
      if (iVar6 <= iVar3) break;
      iVar6 = (int)aQStack_90;
      QJsonArray::operator[](iVar6);
      QJsonValue::toArray();
      auVar13 = QJsonArray::operator[]((int)aQStack_80);
      local_70 = auVar13;
      dVar11 = (double)FUN_001304c4(local_70);
      QJsonArray::operator[](iVar6);
      QJsonValue::toArray();
      auVar13 = QJsonArray::operator[]((int)aQStack_60);
      local_50 = auVar13;
      dVar12 = (double)FUN_001304c4(local_50);
      QJsonArray::~QJsonArray(aQStack_60);
      QJsonValue::~QJsonValue((QJsonValue *)local_20);
      QJsonArray::~QJsonArray(aQStack_80);
      QJsonValue::~QJsonValue((QJsonValue *)local_40);
      cVar2 = FUN_001304b4(*(undefined8 *)(this + 0xa8));
      if (cVar2 == '\0') {
        puVar9 = (undefined8 *)QListData::append();
LAB_0012fdb4:
        *puVar9 = CONCAT44((int)dVar12,(int)dVar11);
      }
      else {
        puVar9 = (undefined8 *)FUN_001307e8(this + 0xa8,0x7fffffff,1);
        if (puVar9 != (undefined8 *)0x0) goto LAB_0012fdb4;
      }
      iVar3 = iVar3 + 1;
    }
    QImage::QImage((QImage *)local_20,aQStack_b8,(char *)0x0);
    cVar2 = QImage::convertToFormat_inplace((QString *)local_20,6,0);
    if (cVar2 == '\0') {
      QImage::convertToFormat_helper((QJsonValue *)local_40,(QString *)local_20,6,0);
    }
    else {
      QPaintDevice::QPaintDevice((QPaintDevice *)local_40);
      local_40[0] = QPlatformWindow::setWindowTitle;
      local_28 = local_8;
      local_8 = 0;
    }
    QImage::~QImage((QImage *)local_20);
    iVar6 = QImage::width();
    iVar3 = 0;
    if (*(int *)(this + 0x90) != 0) {
      iVar3 = iVar6 / *(int *)(this + 0x90);
    }
    *(int *)(this + 0x9c) = iVar3;
    iVar6 = QImage::height();
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = (iVar5 + 0x15) / iVar5;
    }
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = iVar6 / iVar3;
    }
    *(int *)(this + 0xa0) = iVar5;
    uVar7 = QImage::width();
    *(undefined4 *)(this + 0x94) = uVar7;
    uVar7 = QImage::height();
    *(undefined4 *)(this + 0x98) = uVar7;
    QImage::operator=((QImage *)(this + 0xb0),(QImage *)local_40);
    QImage::~QImage((QImage *)local_40);
    QJsonArray::~QJsonArray(aQStack_90);
    FUN_0012c1dc(aQStack_b8);
    QJsonObject::~QJsonObject(aQStack_a0);
    QJsonDocument::~QJsonDocument(aQStack_c0);
  }
  QFile::~QFile(aQStack_b0);
  return;
}

