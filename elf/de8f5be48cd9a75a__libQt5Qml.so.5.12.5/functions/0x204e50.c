// 功能：功能未能确认；可见对 QQmlType::QQmlType、QQmlImports::resolveType 的调用。
// rea decompile_all
// name: FUN_00204e50
// address: 0x204e50
// body: available
// range: 0x204e50-0x204ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00204e50(long *param_1,QString *param_2,QStringRef *param_3,QStringRef *param_4,bool *param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  QQmlEnginePrivate *pQVar4;
  QQmlImports *pQVar5;
  undefined1 auVar6 [16];
  long local_18;
  undefined1 local_10 [16];
  
  *param_5 = false;
  cVar1 = QString::operator==(param_2,2,&DAT_0038678e);
  if (cVar1 == '\0') {
    QQmlType::QQmlType((QQmlType *)&local_18);
    pQVar5 = (QQmlImports *)param_1[3];
    FUN_00209120((QHashedStringRef *)local_10,param_2);
    QQmlImports::resolveType
              (pQVar5,(QHashedStringRef *)local_10,(QQmlType *)&local_18,0,0,0,0,0xff,0);
    if (local_18 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      pQVar4 = *(QQmlEnginePrivate **)(*param_1 + 0x10);
      if (*(int *)(param_3 + 0xc) == 0) {
        local_10._0_8_ = FUN_001f5a98(param_4);
        local_10._12_4_ = 0;
        local_10._8_4_ = *(uint *)(param_4 + 0xc);
        uVar2 = QQmlType::enumValue((QQmlType *)&local_18,pQVar4,(QHashedStringRef *)local_10,
                                    param_5);
      }
      else {
        uVar2 = QQmlType::scopedEnumValue((QQmlType *)&local_18,pQVar4,param_3,param_4,param_5);
      }
    }
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  else {
    iVar3 = QMetaObject::enumeratorCount();
    QStringRef::toUtf8();
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 == -1) {
        uVar2 = 0xffffffff;
        break;
      }
      auVar6 = QMetaObject::enumerator(0x43a228);
      local_10 = auVar6;
      uVar2 = QMetaEnum::keyToValue(local_10,(bool *)(local_18 + *(long *)(local_18 + 0x10)));
    } while (*param_5 == false);
    FUN_001b9960((QQmlType *)&local_18);
  }
  return uVar2;
}

