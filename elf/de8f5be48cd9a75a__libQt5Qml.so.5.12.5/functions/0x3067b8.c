// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::absoluteFilePath 的调用。
// rea decompile_all
// name: FUN_003067b8
// address: 0x3067b8
// body: available
// range: 0x3067b8-0x306b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003067b8(long param_1,QString *param_2,QString *param_3,undefined8 param_4,undefined4 param_5,
            long param_6)

{
  undefined8 **ppuVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  QPluginLoader *this;
  long lVar7;
  undefined8 uVar8;
  QQmlExtensionInterface *pQVar9;
  QFileInfo aQStack_40 [8];
  QString aQStack_38 [8];
  undefined1 auStack_30 [8];
  QQmlError aQStack_28 [8];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 *local_10;
  QPluginLoader *local_8;
  
  QFileInfo::QFileInfo(aQStack_40,param_2);
  QFileInfo::absoluteFilePath();
  bVar3 = FUN_001f6458(param_1 + 0x48,aQStack_38);
  puVar5 = (undefined8 *)FUN_00300be4();
  FUN_002a403c(auStack_30,puVar5 + 1);
  lVar6 = FUN_0030ae78(*puVar5,aQStack_38);
  if ((bVar3 & lVar6 != 0) == 0) {
    cVar4 = FUN_002bffb0(aQStack_38,0xffffffff);
    if (cVar4 == '\0') {
      if (param_6 != 0) {
        QQmlError::QQmlError(aQStack_28);
        FUN_0030996c(&local_20,"File name case mismatch for \"%1\"",0,0xffffffff);
        QString::arg((QString *)&local_10,&local_20,aQStack_38,0,0x20);
        QQmlError::setDescription(aQStack_28,(QString *)&local_10);
        FUN_001be5ec((QString *)&local_10);
        FUN_001be5ec(&local_20);
        FUN_002eec54(param_6,aQStack_28);
        QQmlError::~QQmlError(aQStack_28);
      }
LAB_003068e8:
      FUN_002a4078(auStack_30);
      uVar2 = 0;
      goto LAB_003068f0;
    }
    if (lVar6 == 0) {
      this = operator_new(0x20);
      QPluginLoader::QPluginLoader(this,aQStack_38,(QObject *)0x0);
      cVar4 = QPluginLoader::load();
      if (cVar4 == '\0') {
        if (param_6 != 0) {
          QQmlError::QQmlError((QQmlError *)&local_20);
          QPluginLoader::errorString();
          QQmlError::setDescription((QQmlError *)&local_20,(QString *)&local_10);
          FUN_001be5ec((QString *)&local_10);
          FUN_002eec54(param_6,(QQmlError *)&local_20);
          QQmlError::~QQmlError((QQmlError *)&local_20);
        }
        (**(code **)(*(long *)this + 0x20))(this);
        goto LAB_003068e8;
      }
    }
    else {
      local_18 = 0;
      local_20 = &QArrayData::shared_null;
      lVar7 = FUN_0030ae78(*puVar5,aQStack_38);
      ppuVar1 = (undefined8 **)(lVar7 + 0x20);
      if (lVar7 == 0) {
        ppuVar1 = &local_20;
      }
      local_10 = *ppuVar1;
      FUN_001b9930();
      this = (QPluginLoader *)ppuVar1[1];
      local_8 = this;
      FUN_001be5ec(&local_10);
      FUN_001be5ec(&local_20);
    }
    uVar8 = QPluginLoader::instance();
    if (lVar6 == 0) {
      local_10 = &QArrayData::shared_null;
      QString::operator=((QString *)&local_10,param_3);
      local_8 = this;
      FUN_0030bde4(puVar5,aQStack_38,(QString *)&local_10);
      QFileInfo::absolutePath();
      cVar4 = FUN_003033b4(param_1,uVar8,&local_20,param_3,param_4,param_5,param_6);
      FUN_001be5ec(&local_20);
      if (cVar4 == '\0') {
        FUN_001be5ec((QString *)&local_10);
        goto LAB_003068e8;
      }
      FUN_001be5ec((QString *)&local_10);
    }
  }
  else {
    uVar8 = 0;
  }
  FUN_002a4078(auStack_30);
  if (bVar3 == 0) {
    FUN_003043fc(param_1 + 0x48,aQStack_38);
    pQVar9 = (QQmlExtensionInterface *)FUN_003099a4(uVar8);
    if (pQVar9 != (QQmlExtensionInterface *)0x0) {
      lVar6 = *(long *)(*(long *)(param_1 + 0x50) + 8);
      QString::toUtf8_helper(param_3);
      QQmlTypeLoader::initializeEngine
                ((QQmlTypeLoader *)(lVar6 + 0x138),pQVar9,(char *)((long)local_10 + local_10[2]));
      FUN_001b9960(&local_10);
    }
  }
  uVar2 = 1;
LAB_003068f0:
  FUN_001be5ec(aQStack_38);
  QFileInfo::~QFileInfo(aQStack_40);
  return uVar2;
}

