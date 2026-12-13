// 功能：功能未能确认；可见对 QObject::QObject、QDir::QDir 的调用。
// rea decompile_all
// name: FUN_001261ac
// address: 0x1261ac
// body: available
// range: 0x1261ac-0x126547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001261ac(QObject *param_1,undefined8 param_2)

{
  QObject *pQVar1;
  int iVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 uVar5;
  QString *this;
  long lVar6;
  QDir aQStack_58 [8];
  QString aQStack_50 [8];
  long local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 local_10;
  char *local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  pQVar1 = param_1 + 0x20;
  this = (QString *)(param_1 + 0x10);
  *(undefined ***)param_1 = &PTR_LAB_0014f260;
  local_20 = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x10) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x18) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x20) = &QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x28) = param_2;
  QDir::QDir(aQStack_58,(QString *)&local_20);
  FUN_001178b8((QString *)&local_20);
  FUN_00125df8(aQStack_50);
  FUN_00125880((QString *)&local_20,param_2,aQStack_50);
  QDir::setPath((QString *)aQStack_58);
  FUN_001178b8((QString *)&local_20);
  QDir::setFilter(aQStack_58,0x6001);
  QDir::entryList(&local_48,aQStack_58,0xffffffff);
  iVar2 = *(int *)(local_48 + 0xc);
  for (lVar6 = local_48 + 0x10 + (long)*(int *)(local_48 + 8) * 8;
      local_48 + 0x10 + (long)iVar2 * 8 != lVar6; lVar6 = lVar6 + 8) {
    FUN_00125c10(param_1,param_2,lVar6);
  }
  FUN_0012532c((QString *)&local_28);
  if (*(int *)((long)local_28 + 4) == 0) {
    FUN_00125df8((QString *)&local_20);
    puVar3 = local_28;
    local_28 = local_20;
    local_20 = puVar3;
    FUN_001178b8((QString *)&local_20);
  }
  QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_28);
  QFileInfo::fileName();
  QFileInfo::~QFileInfo((QFileInfo *)&local_20);
  FUN_001178b8((QString *)&local_28);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = local_30;
  local_30 = uVar5;
  FUN_001178b8((QDebug *)&local_30);
  FUN_0012532c((QString *)&local_40);
  if ((*(int *)(local_40 + 4) != 0) && (cVar4 = QFile::exists((QString *)&local_40), cVar4 != '\0'))
  {
    local_20 = &QArrayData::shared_null;
    puStack_18 = local_20;
    QString::operator=((QString *)&puStack_18,(QString *)&local_40);
    uVar5 = FUN_001269d0(pQVar1,this);
    FUN_0012678c(uVar5,(QString *)&local_20);
    FUN_0012673c((QString *)&local_20);
  }
  cVar4 = FUN_0012699c(pQVar1,this);
  if (cVar4 == '\0') {
    FUN_00126924((QString *)&local_20,pQVar1,aQStack_50);
    QString::operator=((QString *)(param_1 + 0x18),(QString *)&puStack_18);
    FUN_0012673c((QString *)&local_20);
    FUN_00125c10(param_1,param_2,this);
    cVar4 = FUN_0012699c(pQVar1,this);
    if (cVar4 == '\0') {
      local_38 = *(undefined8 *)(param_1 + 0x10);
      FUN_00117794();
      QString::operator=(this,aQStack_50);
      local_10 = 0;
      local_20 = (undefined8 *)0x2;
      puStack_18 = (undefined8 *)0x0;
      local_8 = "default";
      QMessageLogger::warning();
      uVar5 = FUN_0012668c((QDebug *)&local_30,"WARNING: Cannot find style");
      uVar5 = FUN_001266f4(uVar5,&local_38);
      uVar5 = FUN_0012668c(uVar5,"- fallback:");
      local_28 = *(undefined8 **)(param_1 + 0x18);
      FUN_00117794();
      FUN_001266f4(uVar5,(QString *)&local_28);
      FUN_001178b8((QString *)&local_28);
      QDebug::~QDebug((QDebug *)&local_30);
      FUN_001178b8(&local_38);
    }
  }
  else {
    FUN_00126924((QString *)&local_20,pQVar1,this);
    QString::operator=((QString *)(param_1 + 0x18),(QString *)&puStack_18);
    FUN_0012673c((QString *)&local_20);
  }
  FUN_00125f8c(param_1);
  QObject::connect((QString *)&local_20,param_1,"2styleNameChanged()",param_1,"2styleChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  QObject::connect((QString *)&local_20,param_1,"2stylePathChanged()",param_1,"2styleChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  FUN_001178b8((QString *)&local_40);
  FUN_001267c0(&local_48);
  FUN_001178b8(aQStack_50);
  QDir::~QDir(aQStack_58);
  return;
}

