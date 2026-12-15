// 功能：功能未能确认；可见对 QQuickStylePlugin::resolvedUrl、QQmlFile::urlToLocalFileOrQrc 的调用。
// rea decompile_all
// name: FUN_001128b0
// address: 0x1128b0
// body: available
// range: 0x1128b0-0x112c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001128b0(undefined8 *param_1,QString *param_2)

{
  char *pcVar1;
  Data *pDVar2;
  char *__s;
  int iVar3;
  char cVar4;
  uint uVar5;
  Data *pDVar6;
  size_t sVar7;
  long *plVar8;
  void *pvVar9;
  long lVar10;
  QFileInfo aQStack_90 [8];
  Data *local_88;
  QString aQStack_80 [8];
  long local_78;
  undefined *local_70 [2];
  undefined8 *local_60 [4];
  QString aQStack_40 [64];
  
  *param_1 = &QListData::shared_null;
  local_70[0] = &DAT_00119cb0;
  QQuickStylePlugin::resolvedUrl(param_2);
  QQmlFile::urlToLocalFileOrQrc((QUrl *)local_60);
  QFileInfo::QFileInfo(aQStack_90,aQStack_40);
  FUN_00115178(aQStack_40);
  QUrl::~QUrl((QUrl *)local_60);
  FUN_00115178((QString *)local_70);
  cVar4 = QFileInfo::exists();
  if (cVar4 != '\0') {
    QFileInfo::path();
    QQmlExtensionPlugin::baseUrl();
    QQmlFile::urlToLocalFileOrQrc((QUrl *)local_60);
    cVar4 = operator==((QString *)local_70,aQStack_40);
    FUN_00115178(aQStack_40);
    QUrl::~QUrl((QUrl *)local_60);
    FUN_00115178((QString *)local_70);
    if (cVar4 == '\0') {
      QFileInfo::filePath();
      QFile::QFile((QFile *)local_70,aQStack_40);
      FUN_00115178(aQStack_40);
      cVar4 = QFile::open((QString *)local_70,0x11);
      if (cVar4 != '\0') {
        QQmlDirParser::QQmlDirParser((QQmlDirParser *)aQStack_40);
        QIODevice::readAll();
        cVar4 = QByteArray::isNull();
        if (cVar4 == '\0') {
          __s = (char *)(local_78 + *(long *)(local_78 + 0x10));
          if (__s == (char *)0x0) {
            uVar5 = 0;
          }
          else {
            lVar10 = 0;
            do {
              uVar5 = (uint)lVar10;
              if (*(uint *)(local_78 + 4) <= uVar5) break;
              pcVar1 = __s + lVar10;
              lVar10 = lVar10 + 1;
            } while (*pcVar1 != '\0');
          }
          if (__s != (char *)0x0 && uVar5 == 0xffffffff) {
            sVar7 = strlen(__s);
            uVar5 = (uint)sVar7;
          }
          QString::fromUtf8_helper(__s,uVar5);
        }
        else {
          local_60[0] = &QArrayData::shared_null;
        }
        QQmlDirParser::parse(aQStack_40);
        FUN_00115178((QUrl *)local_60);
        FUN_00115134(&local_78);
        cVar4 = QQmlDirParser::hasError();
        if (cVar4 == '\0') {
          QPluginLoader::QPluginLoader((QPluginLoader *)local_60,(QObject *)0x0);
          QQmlDirParser::plugins();
          pDVar6 = (Data *)FUN_00115030(&local_88);
          pDVar2 = local_88 + (long)*(int *)(local_88 + 0xc) * 8 + 0x10;
          for (; pDVar2 != pDVar6; pDVar6 = pDVar6 + 8) {
            lVar10 = *(long *)pDVar6;
            QFileInfo::dir();
            if ((*(int *)(*(long *)(lVar10 + 8) + 4) == 0) ||
               (cVar4 = QDir::cd(aQStack_80), cVar4 != '\0')) {
              QDir::filePath(aQStack_80);
              QPluginLoader::setFileName((QString *)local_60);
              QPluginLoader::instance();
              lVar10 = QMetaObject::cast((QObject *)&QQuickStylePlugin::staticMetaObject);
              if (lVar10 != 0) {
                cVar4 = FUN_00114fa8(*param_1);
                if (cVar4 == '\0') {
                  plVar8 = (long *)QListData::append();
                }
                else {
                  plVar8 = (long *)FUN_00118e8c(param_1,0x7fffffff,1);
                }
                *plVar8 = lVar10;
              }
              FUN_00115178(&local_78);
            }
            QDir::~QDir((QDir *)aQStack_80);
          }
          cVar4 = FUN_00115110(local_88);
          if (cVar4 == '\0') {
            iVar3 = *(int *)(local_88 + 8);
            pDVar6 = local_88 + (long)*(int *)(local_88 + 0xc) * 8 + 0x10;
            while (local_88 + (long)iVar3 * 8 + 0x10 != pDVar6) {
              pDVar6 = pDVar6 + -8;
              pvVar9 = *(void **)pDVar6;
              if (pvVar9 != (void *)0x0) {
                FUN_00115178((long)pvVar9 + 8);
                FUN_00115178(pvVar9);
                operator_delete(pvVar9);
              }
            }
            QListData::dispose(local_88);
          }
          QPluginLoader::~QPluginLoader((QPluginLoader *)local_60);
        }
        QQmlDirParser::~QQmlDirParser((QQmlDirParser *)aQStack_40);
      }
      QFile::~QFile((QFile *)local_70);
    }
  }
  QFileInfo::~QFileInfo(aQStack_90);
  return param_1;
}

