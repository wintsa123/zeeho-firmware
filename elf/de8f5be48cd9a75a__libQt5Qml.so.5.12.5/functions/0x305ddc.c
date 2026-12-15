// 功能：功能未能确认；可见对 QQmlTypeLoader::engine、QQmlEngine::urlInterceptor 的调用。
// rea decompile_all
// name: FUN_00305ddc
// address: 0x305ddc
// body: available
// range: 0x305ddc-0x3061cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00305ddc(QQmlImports *param_1,uint param_2,uint param_3,long param_4,QString *param_5,
                 QString *param_6)

{
  QQmlTypeLoader *this;
  short sVar1;
  long lVar2;
  QQmlEngine *this_00;
  long *plVar3;
  QString *extraout_x1;
  QUrl *extraout_x1_00;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  uint *puVar7;
  uint *local_78;
  QString aQStack_68 [8];
  undefined1 auStack_60 [8];
  uint *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  long local_40;
  uint *local_38;
  uint *local_30;
  long local_28;
  undefined8 local_20;
  undefined4 local_18;
  int local_14;
  uint *local_10;
  undefined8 local_8;
  
  iVar5 = (int)param_5;
  lVar2 = FUN_0030b710(param_4,param_1);
  if (lVar2 == 0) {
    local_78 = (uint *)0x0;
  }
  else {
    local_78 = *(uint **)(lVar2 + 0x20);
    for (puVar7 = local_78; puVar7 != (uint *)0x0; puVar7 = *(uint **)(puVar7 + 6)) {
      if ((*puVar7 == param_2) && (puVar7[1] == param_3)) {
        QString::operator=(param_5,(QString *)(puVar7 + 2));
        QString::operator=(param_6,(QString *)(puVar7 + 4));
        return *(int *)(*(long *)(puVar7 + 2) + 4) != 0;
      }
    }
  }
  this = (QQmlTypeLoader *)(*(long *)(*(long *)(param_4 + 0x50) + 8) + 0x138);
  this_00 = (QQmlEngine *)QQmlTypeLoader::engine(this);
  plVar3 = (long *)QQmlEngine::urlInterceptor(this_00);
  FUN_00301c2c(aQStack_68,param_4,(ulong)(plVar3 != (long *)0x0) << 1);
  QQmlImports::completeQmldirPaths(param_1,aQStack_68,(QStringList *)(ulong)param_2,param_3,iVar5);
  FUN_00309aa4(&local_50,auStack_60);
  FUN_00309acc(&puStack_48,auStack_60);
  do {
    if (puStack_48 == local_50) {
      local_10 = operator_new(0x20);
      *local_10 = param_2;
      local_10[1] = param_3;
      bVar6 = false;
      *(undefined8 **)(local_10 + 2) = &QArrayData::shared_null;
      *(undefined8 **)(local_10 + 4) = &QArrayData::shared_null;
      *(uint **)(local_10 + 6) = local_78;
      FUN_0030b8bc(param_4,param_1);
LAB_00306110:
      FUN_001b9f7c(auStack_60);
      FUN_001b9f7c(aQStack_68);
      return bVar6;
    }
    local_58 = (uint *)*local_50;
    FUN_001b9930();
    if (plVar3 != (long *)0x0) {
      pcVar4 = *(code **)(*plVar3 + 0x10);
      QQmlImports::urlFromLocalFileOrQrcOrUrl((QQmlImports *)&local_58,extraout_x1);
      (*pcVar4)((QQmlFile *)&local_20,plVar3,(QUrl *)&local_28,2);
      QQmlFile::urlToLocalFileOrQrc((QQmlFile *)&local_20,extraout_x1_00);
      puVar7 = local_10;
      local_10 = local_58;
      local_58 = puVar7;
      FUN_001be5ec(&local_10);
      QUrl::~QUrl((QUrl *)&local_20);
      QUrl::~QUrl((QUrl *)&local_28);
    }
    QQmlTypeLoader::absoluteFilePath((QString *)this);
    if (*(int *)(local_40 + 4) != 0) {
      local_38 = (uint *)&QArrayData::shared_null;
      QString::lastIndexOf((QString *)&local_40,0x2f,0xffffffff,1);
      QString::leftRef((int)(QString *)&local_40);
      sVar1 = FUN_001f59b4(local_20,local_18);
      if (sVar1 == 0x3a) {
        FUN_001d5efc(&local_10,&DAT_0038897a);
        QString::QString((QString *)&local_30,(int)local_10 + local_14,0);
        local_28 = (long)local_30 + *(long *)(local_30 + 4);
        FUN_00300a6c((ulong)local_10 & 0xffffffff,local_8,(QUrl *)&local_28);
        FUN_00309900(&local_20,(QUrl *)&local_28);
        puVar7 = local_38;
        local_38 = local_30;
        local_30 = puVar7;
      }
      else {
        QStringRef::toString();
        QUrl::fromLocalFile((QString *)&local_30);
        QUrl::toString(&local_10,(QUrl *)&local_28,0);
        puVar7 = local_38;
        local_38 = local_10;
        local_10 = puVar7;
        FUN_001be5ec(&local_10);
        QUrl::~QUrl((QUrl *)&local_28);
      }
      FUN_001be5ec((QString *)&local_30);
      local_10 = operator_new(0x20);
      *local_10 = param_2;
      local_10[1] = param_3;
      *(undefined8 **)(local_10 + 2) = &QArrayData::shared_null;
      *(undefined8 **)(local_10 + 4) = &QArrayData::shared_null;
      QString::operator=((QString *)(local_10 + 2),(QString *)&local_40);
      QString::operator=((QString *)(local_10 + 4),(QString *)&local_38);
      *(uint **)(local_10 + 6) = local_78;
      FUN_0030b8bc(param_4,param_1,&local_10);
      QString::operator=(param_5,(QString *)&local_40);
      QString::operator=(param_6,(QString *)&local_38);
      FUN_001be5ec((QString *)&local_38);
      bVar6 = true;
      FUN_001be5ec((QString *)&local_40);
      FUN_001be5ec((QQmlImports *)&local_58);
      goto LAB_00306110;
    }
    FUN_001be5ec((QString *)&local_40);
    FUN_001be5ec((QQmlImports *)&local_58);
    local_50 = local_50 + 1;
  } while( true );
}

