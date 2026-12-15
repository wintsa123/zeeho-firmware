// 功能：QTextDocument：加载 Resource。
// rea decompile_all
// name: QTextDocument::loadResource
// address: 0x2a6dcc
// body: available
// range: 0x2a6dcc-0x2a73db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocument::loadResource(int, QUrl const&) */

void QTextDocument::loadResource(int param_1,QUrl *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  QString *pQVar10;
  QUrl *in_x2;
  Private *in_x8;
  undefined8 *puVar11;
  long lVar12;
  undefined2 *local_58;
  QUrl aQStack_50 [8];
  QString aQStack_48 [8];
  long local_40;
  undefined8 *local_38;
  undefined8 *local_30 [2];
  undefined1 local_20 [32];
  
  lVar12 = *(long *)((ulong)(uint)param_1 + 8);
  *(undefined8 *)in_x8 = 0;
  *(undefined4 *)(in_x8 + 8) = 0x80000000;
  puVar11 = *(undefined8 **)(lVar12 + 0x10);
  if (puVar11 != (undefined8 *)0x0) {
    pcVar7 = (char *)(**(code **)*puVar11)(puVar11);
    iVar6 = QMetaObject::indexOfMethod(pcVar7);
    if (-1 < iVar6) {
      local_20._0_16_ = QMetaObject::method((int)pcVar7);
      QMetaMethod::invoke(local_20,puVar11,0);
    }
  }
  cVar2 = ::QVariant::isNull();
  if (cVar2 != '\0') {
    QUrl::scheme();
    FUN_0021e650((QVariant *)local_20,"data");
    iVar6 = QString::compare((QByteArray *)local_30,local_20._0_8_,local_20._8_8_,0);
    if (iVar6 != 0) {
      cVar2 = '\0';
    }
    FUN_001f37ac((QByteArray *)local_30);
    if (cVar2 != '\0') {
      local_38 = &QArrayData::shared_null;
      local_30[0] = &QArrayData::shared_null;
      cVar2 = qDecodeDataUrl(in_x2,(QString *)&local_38,(QByteArray *)local_30);
      if (cVar2 != '\0') {
        ::QVariant::QVariant((QVariant *)local_20,(QByteArray *)local_30);
        std::swap<QVariant::Private>(in_x8,(Private *)local_20);
        ::QVariant::~QVariant((QVariant *)local_20);
      }
      FUN_002016dc((QByteArray *)local_30);
      FUN_001f37ac((QString *)&local_38);
    }
  }
  lVar8 = QMetaObject::cast((QObject *)&staticMetaObject);
  if ((lVar8 != 0) || (cVar2 = ::QVariant::isNull(), cVar2 == '\0')) goto LAB_002a7140;
  QUrl::QUrl((QUrl *)&local_58,in_x2);
  cVar2 = QUrl::isRelative();
  if (cVar2 != '\0') {
    QUrl::QUrl(aQStack_50,lVar12 + 0x1c0,0);
    cVar3 = QUrl::isRelative();
    if (cVar3 == '\0') {
      QUrl::scheme();
      FUN_0021e650((QUrl *)local_20,"file");
      cVar4 = QString::operator==(aQStack_48,local_20._0_8_,local_20._8_8_);
      if (cVar4 != '\0') {
        QUrl::toLocalFile();
        QFileInfo::QFileInfo((QFileInfo *)&local_38,(QString *)&local_40);
        cVar3 = QFileInfo::isRelative();
        cVar2 = cVar4;
        if (cVar3 != '\0') goto LAB_002a701c;
        goto LAB_002a7058;
      }
LAB_002a706c:
      FUN_001f37ac(aQStack_48);
    }
    else {
      cVar3 = '\0';
LAB_002a701c:
      cVar4 = QUrl::hasFragment();
      cVar2 = false;
      if (cVar4 != '\0') {
        QUrl::path((QFile *)local_30);
        cVar2 = *(int *)((long)local_30[0] + 4) == 0;
        FUN_001f37ac((QFile *)local_30);
      }
      if (cVar3 != '\0') {
LAB_002a7058:
        QFileInfo::~QFileInfo((QFileInfo *)&local_38);
        FUN_001f37ac((QString *)&local_40);
        goto LAB_002a706c;
      }
    }
    if (cVar2 == '\0') {
      QUrl::toLocalFile();
      QFileInfo::QFileInfo((QFileInfo *)aQStack_48,(QString *)local_20);
      FUN_001f37ac((QUrl *)local_20);
      cVar2 = QFileInfo::exists();
      if (cVar2 == '\0') {
        cVar2 = QUrl::isEmpty();
        if (cVar2 != '\0') {
          FUN_0021e650((QUrl *)local_20,"file");
          local_30[0] = (undefined8 *)
                        QString::fromLatin1_helper((char *)local_20._8_8_,local_20._0_4_);
          QUrl::setScheme((QString *)&local_58);
          pQVar10 = (QString *)local_30;
          goto LAB_002a7314;
        }
      }
      else {
        QFileInfo::absolutePath();
        uVar5 = QDir::separator();
        QString::QString((QString *)&local_38,*(int *)(local_40 + 4) + 1,0);
        local_20._0_8_ = (long)local_38 + local_38[2];
        FUN_0023df70((QString *)&local_40,(QUrl *)local_20);
        *(undefined2 *)local_20._0_8_ = uVar5;
        QUrl::fromLocalFile((QString *)&local_38);
        QUrl::resolved((QUrl *)local_30);
        puVar1 = local_58;
        local_58 = (undefined2 *)local_20._0_8_;
        local_20._0_8_ = puVar1;
        QUrl::~QUrl((QUrl *)local_20);
        QUrl::~QUrl((QUrl *)local_30);
        FUN_001f37ac((QString *)&local_38);
        pQVar10 = (QString *)&local_40;
LAB_002a7314:
        FUN_001f37ac(pQVar10);
      }
      QFileInfo::~QFileInfo((QFileInfo *)aQStack_48);
    }
    else {
      QUrl::resolved(aQStack_50);
      puVar1 = local_58;
      local_58 = (undefined2 *)local_20._0_8_;
      local_20._0_8_ = puVar1;
      QUrl::~QUrl((QUrl *)local_20);
    }
    QUrl::~QUrl(aQStack_50);
  }
  QUrl::toLocalFile();
  QFile::QFile((QFile *)local_30,(QString *)&local_40);
  if ((*(int *)(local_40 + 4) != 0) && (cVar2 = QFile::open((QFile *)local_30,1), cVar2 != '\0')) {
    QIODevice::readAll();
    ::QVariant::QVariant((QVariant *)local_20,(QByteArray *)&local_38);
    std::swap<QVariant::Private>(in_x8,(Private *)local_20);
    ::QVariant::~QVariant((QVariant *)local_20);
    FUN_002016dc((QByteArray *)&local_38);
    QFileDevice::close();
  }
  QFile::~QFile((QFile *)local_30);
  FUN_001f37ac((QString *)&local_40);
  QUrl::~QUrl((QUrl *)&local_58);
LAB_002a7140:
  cVar2 = ::QVariant::isNull();
  if (cVar2 == '\0') {
    if (((int)param_2 == 2) && (iVar6 = ::QVariant::type(), iVar6 == 0xc)) {
      lVar8 = QObject::thread();
      lVar9 = QThread::currentThread();
      if (lVar8 == lVar9) {
        QPixmap::QPixmap((QPixmap *)local_20);
        ::QVariant::toByteArray();
        QPixmap::loadFromData
                  ((QPixmap *)local_20,(long)local_30[0] + local_30[0][2],
                   *(undefined4 *)((long)local_30[0] + 4),0,0);
        FUN_002016dc((Private *)local_30);
        cVar2 = QPixmap::isNull((QPixmap *)local_20);
        if (cVar2 == '\0') {
          QPixmap::operator_cast_to_QVariant((QPixmap *)local_20);
          std::swap<QVariant::Private>(in_x8,(Private *)local_30);
          ::QVariant::~QVariant((QVariant *)local_30);
        }
        QPixmap::~QPixmap((QPixmap *)local_20);
      }
      else {
        QImage::QImage((QImage *)local_20);
        ::QVariant::toByteArray();
        QImage::loadFromData
                  ((QImage *)local_20,(uchar *)((long)local_30[0] + local_30[0][2]),
                   *(int *)((long)local_30[0] + 4),(char *)0x0);
        FUN_002016dc((Private *)local_30);
        cVar2 = QImage::isNull((QImage *)local_20);
        if (cVar2 == '\0') {
          QImage::operator_cast_to_QVariant((QImage *)local_20);
          std::swap<QVariant::Private>(in_x8,(Private *)local_30);
          ::QVariant::~QVariant((QVariant *)local_30);
        }
        QImage::~QImage((QImage *)local_20);
      }
    }
    FUN_002a9a6c(lVar12 + 0x128);
  }
  return;
}

