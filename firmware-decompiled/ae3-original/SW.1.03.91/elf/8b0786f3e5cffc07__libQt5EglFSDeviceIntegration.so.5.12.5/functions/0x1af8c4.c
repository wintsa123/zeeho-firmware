// 功能：功能未能确认；可见对 qgetenv、QByteArray::isNull 的调用。
// rea decompile_all
// name: FUN_001af8c4
// address: 0x1af8c4
// body: available
// range: 0x1af8c4-0x1afcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001af8c4(undefined8 param_1)

{
  char *pcVar1;
  char *__s;
  QVariant *pQVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  long lVar7;
  QJsonDocument aQStack_78 [8];
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined *local_60;
  undefined1 auStack_58 [8];
  QFile aQStack_50 [16];
  QJsonArray aQStack_40 [16];
  undefined8 local_30;
  undefined4 local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (((DAT_001ebf40 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_001ebf40), iVar4 != 0)) {
    qgetenv("QT_QPA_EGLFS_KMS_CONFIG");
    __cxa_guard_release(&DAT_001ebf40);
    __cxa_atexit(FUN_0012c198,&DAT_001ebf48,&PTR_LOOP_001ebc70);
  }
  if (*(int *)(DAT_001ebf48 + 4) == 0) {
    cVar3 = '\0';
  }
  else {
    cVar3 = QByteArray::isNull();
    if (cVar3 == '\0') {
      __s = (char *)(DAT_001ebf48 + *(long *)(DAT_001ebf48 + 0x10));
      if (__s == (char *)0x0) {
        uVar5 = 0;
      }
      else {
        lVar7 = 0;
        do {
          uVar5 = (uint)lVar7;
          if (*(uint *)(DAT_001ebf48 + 4) <= uVar5) break;
          pcVar1 = __s + lVar7;
          lVar7 = lVar7 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar5 == 0xffffffff) {
        sVar6 = strlen(__s);
        uVar5 = (uint)sVar6;
      }
      QString::fromUtf8_helper(__s,uVar5);
    }
    else {
      local_20 = &QArrayData::shared_null;
    }
    QFile::QFile(aQStack_50,(QString *)&local_20);
    FUN_0012c1dc((QString *)&local_20);
    cVar3 = QFile::open(aQStack_50,1);
    if (cVar3 == '\0') {
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning
                ((char *)&local_20,"touch input support: Failed to open %s",
                 DAT_001ebf48 + *(long *)(DAT_001ebf48 + 0x10));
      cVar3 = '\0';
    }
    else {
      QIODevice::readAll();
      QJsonDocument::fromJson((QByteArray *)&local_20,(QJsonParseError *)0x0);
      FUN_0012c198((QString *)&local_20);
      cVar3 = QJsonDocument::isObject();
      if (cVar3 == '\0') {
        local_20 = (undefined8 *)0x2;
        uStack_18 = 0;
        local_8 = "default";
        local_10 = 0;
        QMessageLogger::warning
                  ((char *)&local_20,"touch input support: Failed to parse %s",
                   DAT_001ebf48 + *(long *)(DAT_001ebf48 + 0x10));
      }
      else {
        QJsonDocument::object();
        QJsonObject::value((QString *)&local_20,(QJsonObject *)&local_30,7,"outputs");
        QJsonValue::toArray();
        QJsonValue::~QJsonValue((QJsonValue *)&local_20);
        QJsonObject::~QJsonObject((QJsonObject *)&local_30);
        for (uVar5 = 0; iVar4 = QJsonArray::size(), (int)uVar5 < iVar4; uVar5 = uVar5 + 1) {
          QJsonArray::at((int)aQStack_40);
          QJsonValue::toObject();
          QJsonObject::toVariantMap();
          QJsonObject::~QJsonObject((QJsonObject *)&local_30);
          QJsonValue::~QJsonValue((QJsonValue *)&local_20);
          local_20 = (undefined8 *)&DAT_001d1ca0;
          lVar7 = FUN_001afd48(local_70,(QString *)&local_20);
          FUN_0012c1dc((QString *)&local_20);
          if (lVar7 != 0) {
            local_20 = (undefined8 *)&DAT_001d1cd0;
            lVar7 = FUN_001afd48(local_70,(QString *)&local_20);
            FUN_0012c1dc((QString *)&local_20);
            if (lVar7 == 0) {
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::warning
                        ((char *)&local_20,
                         "evdevtouch: Output %d specifies touchDevice but not name, this is wrong",
                         (ulong)uVar5);
            }
            else {
              local_60 = &DAT_001d1cf8;
              local_30 = 0;
              local_28 = 0x80000000;
              lVar7 = FUN_001afd48(local_70,&local_60);
              pQVar2 = (QVariant *)(lVar7 + 0x20);
              if (lVar7 == 0) {
                pQVar2 = (QVariant *)&local_30;
              }
              QVariant::QVariant((QVariant *)&local_20,pQVar2);
              QVariant::toString();
              QVariant::~QVariant((QVariant *)&local_20);
              QVariant::~QVariant((QVariant *)&local_30);
              FUN_0012c1dc(&local_60);
              local_60 = &DAT_001d1d28;
              local_30 = 0;
              local_28 = 0x80000000;
              lVar7 = FUN_001afd48(local_70,&local_60);
              pQVar2 = (QVariant *)(lVar7 + 0x20);
              if (lVar7 == 0) {
                pQVar2 = (QVariant *)&local_30;
              }
              QVariant::QVariant((QVariant *)&local_20,pQVar2);
              QVariant::toString();
              QVariant::~QVariant((QVariant *)&local_20);
              QVariant::~QVariant((QVariant *)&local_30);
              FUN_0012c1dc(&local_60);
              FUN_001afe54(param_1,auStack_68,auStack_58);
              FUN_0012c1dc(auStack_58);
              FUN_0012c1dc(auStack_68);
            }
          }
          FUN_001afff0(&local_70);
        }
        QJsonArray::~QJsonArray(aQStack_40);
      }
      QJsonDocument::~QJsonDocument(aQStack_78);
    }
    QFile::~QFile(aQStack_50);
  }
  return cVar3;
}

