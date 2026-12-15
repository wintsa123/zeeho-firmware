// 功能：功能未能确认；可见对 QQmlImports::resolveType、QQmlError::QQmlError 的调用。
// rea decompile_all
// name: FUN_002e7a88
// address: 0x2e7a88
// body: available
// range: 0x2e7a88-0x2e7d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_002e7a88(QQmlDataBlob *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            long param_5,int param_6,int param_7,char param_8,undefined4 param_9)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 **ppuVar4;
  undefined1 uVar5;
  long local_40;
  undefined8 *local_38;
  QQmlError aQStack_30 [8];
  undefined8 *puStack_28;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 *apuStack_10 [2];
  
  local_40 = 0;
  local_38 = &QListData::shared_null;
  FUN_00209120((QString *)apuStack_10);
  cVar2 = QQmlImports::resolveType
                    ((QQmlImports *)(param_1 + 0x68),(QString *)apuStack_10,param_5 + 8,param_3,
                     param_4,&local_40,(QList *)&local_38,param_9,0);
  if (local_40 == 0) {
    if (cVar2 != '\0') goto LAB_002e7b24;
    if (param_1[0xe8] == (QQmlDataBlob)0x0) {
      cVar2 = FUN_002e7370(param_1);
      puVar1 = local_38;
      uVar5 = 0;
      if (cVar2 == '\0') goto LAB_002e7b30;
      local_38 = &QListData::shared_null;
      local_18 = &QListData::shared_null;
      apuStack_10[0] = puVar1;
      FUN_002094b4((QString *)apuStack_10);
      FUN_002094b4(&local_18);
      FUN_00209120((QString *)apuStack_10,param_2);
      cVar2 = QQmlImports::resolveType
                        ((QQmlImports *)(param_1 + 0x68),(QString *)apuStack_10,param_5 + 8,param_3,
                         param_4,&local_40,(QList *)&local_38,param_9,0);
      goto LAB_002e7c94;
    }
LAB_002e7b6c:
    if (param_8 != '\0') {
      QQmlError::QQmlError(aQStack_30);
      if (local_40 == 0) {
        iVar3 = FUN_001c02bc((QList *)&local_38);
        if (iVar3 == 0) {
          FUN_002ed6cc((QString *)apuStack_10,
                       "Unreported error adding script import to import database",0,0xffffffff);
          QQmlError::setDescription(aQStack_30,(QString *)apuStack_10);
          FUN_001be5ec((QString *)apuStack_10);
        }
        else {
          FUN_002f0210((QList *)&local_38);
          QQmlError::operator=(aQStack_30,(QQmlError *)apuStack_10);
          QQmlError::~QQmlError((QQmlError *)apuStack_10);
        }
        QQmlImports::baseUrl();
        ppuVar4 = &puStack_28;
        QQmlError::setUrl(aQStack_30,(QUrl *)apuStack_10);
        QUrl::~QUrl((QUrl *)apuStack_10);
        FUN_002ed6cc(ppuVar4,"%1 %2",0,0xffffffff);
        QString::arg(auStack_20,ppuVar4,param_2,0,0x20);
        QQmlError::description();
        QString::arg((QString *)apuStack_10,auStack_20,&local_18,0,0x20);
        QQmlError::setDescription(aQStack_30,(QString *)apuStack_10);
        FUN_001be5ec((QString *)apuStack_10);
        FUN_001be5ec(&local_18);
        FUN_001be5ec(auStack_20);
      }
      else {
        FUN_002ed6cc(&local_18,"Namespace %1 cannot be used as a type",0,0xffffffff);
        QString::arg((QString *)apuStack_10,&local_18,param_2,0,0x20);
        QQmlError::setDescription(aQStack_30,(QString *)apuStack_10);
        FUN_001be5ec((QString *)apuStack_10);
        ppuVar4 = &local_18;
      }
      FUN_001be5ec(ppuVar4);
      if (param_6 != -1) {
        QQmlError::setLine(aQStack_30,param_6);
      }
      if (param_7 != -1) {
        QQmlError::setColumn(aQStack_30,param_7);
      }
      FUN_002eec54((QList *)&local_38,aQStack_30);
      QQmlDataBlob::setError(param_1,(QList *)&local_38);
      QQmlError::~QQmlError(aQStack_30);
      uVar5 = 0;
      goto LAB_002e7b30;
    }
  }
  else {
LAB_002e7c94:
    if (cVar2 == '\0') goto LAB_002e7b6c;
LAB_002e7b24:
    if (local_40 != 0) goto LAB_002e7b6c;
  }
  uVar5 = 1;
LAB_002e7b30:
  FUN_002094b4((QList *)&local_38);
  return uVar5;
}

