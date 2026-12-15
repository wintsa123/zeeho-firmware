// 功能：功能未能确认；可见对 QQmlType::QQmlType、QQmlImports::resolveType 的调用。
// rea decompile_all
// name: FUN_002f202c
// address: 0x2f202c
// body: available
// range: 0x2f202c-0x2f232f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002f202c(long *param_1,long *param_2,int *param_3,long param_4,int *param_5)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined4 *puVar4;
  QQmlType *pQVar5;
  QQmlImports *pQVar6;
  long local_28;
  undefined1 auStack_20 [8];
  long local_18;
  int local_10 [2];
  long local_8;
  
  if (*(long *)(param_4 + 0x20) != 0) {
    FUN_0020cd08(param_4,*param_2);
    return param_1;
  }
  if (*param_3 == 0) {
    puVar4 = *(undefined4 **)(param_4 + 8);
    if ((puVar4 != (undefined4 *)0x0) && (*(short *)((long)puVar4 + 6) == 8)) {
      pQVar5 = (QQmlType *)FUN_002ed650(param_2[1],*puVar4);
      QQmlType::QQmlType((QQmlType *)&local_28,pQVar5);
      if (local_28 == 0) {
        FUN_001d61bc(auStack_20,param_2[1],**(undefined4 **)(param_4 + 8));
        pQVar6 = (QQmlImports *)param_2[2];
        FUN_00209120((QUrl *)local_10,auStack_20);
        cVar1 = QQmlImports::resolveType
                          (pQVar6,(QUrl *)local_10,(QQmlType *)&local_28,0,0,0,0,0xff,0);
        if ((cVar1 != '\0') && (cVar1 = QQmlType::isComposite((QQmlType *)&local_28), cVar1 != '\0')
           ) {
          lVar2 = *param_2;
          QQmlType::sourceUrl();
          QQmlTypeLoader::getType(&local_18,lVar2 + 0x138,(QUrl *)local_10,0);
          QUrl::~QUrl((QUrl *)local_10);
          QQmlMetaType::qmlType
                    ((QQmlMetaType *)local_10,*(undefined4 *)(*(long *)(local_18 + 0xd8) + 0xd8),0);
          QQmlType::operator=((QQmlType *)&local_28,(QQmlType *)local_10);
          QQmlType::~QQmlType((QQmlType *)local_10);
          FUN_0020940c(&local_18);
        }
        FUN_001be5ec(auStack_20);
      }
      lVar2 = QQmlType::attachedPropertiesType((QQmlType *)&local_28,(QQmlEnginePrivate *)*param_2);
      if (lVar2 == 0) {
        lVar2 = *(long *)(param_4 + 8);
        FUN_00209238(&local_18,"Non-existent attached object",0,0xffffffff);
        local_10[0] = *(int *)(lVar2 + 0x10);
        local_8 = local_18;
        FUN_001b9930();
        *param_5 = local_10[0];
        lVar2 = *(long *)(param_5 + 2);
        *(long *)(param_5 + 2) = local_8;
        local_8 = lVar2;
        FUN_001be5ec(&local_8);
        FUN_001be5ec(&local_18);
        *param_1 = 0;
      }
      else {
        lVar2 = FUN_002091e8(*param_2,lVar2,0xffffffff);
        *param_1 = lVar2;
        if (lVar2 != 0) {
          FUN_001c0a20(lVar2 + 8);
        }
      }
      QQmlType::~QQmlType((QQmlType *)&local_28);
      return param_1;
    }
  }
  else {
    lVar2 = FUN_002ed650(param_2[1]);
    if (*(char *)(lVar2 + 0x20) == '\0') {
LAB_002f2168:
      FUN_001d2a70(param_1,lVar2,*(undefined8 *)(*param_2 + 8));
      return param_1;
    }
    if ((*(short *)((long)param_3 + 0x12) == 0) && ((short)param_3[8] == 0)) {
      if ((short)param_3[0xb] == 0) {
        if ((short)param_3[4] == 0) goto LAB_002f2168;
        pcVar3 = "Fully Dynamic types cannot declare new functions.";
      }
      else {
        pcVar3 = "Fully dynamic types cannot declare new signals.";
      }
    }
    else {
      pcVar3 = "Fully dynamic types cannot declare new properties.";
    }
    FUN_00209238(&local_18,pcVar3,0,0xffffffff);
    local_10[0] = param_3[0xf];
    local_8 = local_18;
    FUN_001b9930();
    *param_5 = local_10[0];
    lVar2 = *(long *)(param_5 + 2);
    *(long *)(param_5 + 2) = local_8;
    local_8 = lVar2;
    FUN_001be5ec(&local_8);
    FUN_001be5ec(&local_18);
  }
  *param_1 = 0;
  return param_1;
}

