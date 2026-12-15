// 功能：功能未能确认；可见对 QQmlType::QQmlType、QQmlImports::resolveType 的调用。
// rea decompile_all
// name: FUN_00209fa0
// address: 0x209fa0
// body: available
// range: 0x209fa0-0x20a2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00209fa0(undefined8 *param_1,long *param_2,int *param_3,long param_4,int *param_5)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  QQmlType *pQVar6;
  QQmlImports *pQVar7;
  long local_28;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  int local_10 [2];
  undefined8 local_8;
  
  if (*(long *)(param_4 + 0x20) != 0) {
    FUN_0020cd08(param_4,*param_2);
    return param_1;
  }
  if (*param_3 == 0) {
    puVar5 = *(undefined4 **)(param_4 + 8);
    if ((puVar5 != (undefined4 *)0x0) && (*(short *)((long)puVar5 + 6) == 8)) {
      pQVar6 = (QQmlType *)FUN_002057a0(*(undefined8 *)param_2[1],*puVar5);
      QQmlType::QQmlType((QQmlType *)&local_28,pQVar6);
      if (local_28 == 0) {
        FUN_00205158(auStack_20,param_2[1],**(undefined4 **)(param_4 + 8));
        pQVar7 = (QQmlImports *)param_2[2];
        FUN_00209120((QUrl *)local_10,auStack_20);
        cVar1 = QQmlImports::resolveType
                          (pQVar7,(QUrl *)local_10,(QQmlType *)&local_28,0,0,0,0,0xff,0);
        if ((cVar1 != '\0') && (cVar1 = QQmlType::isComposite((QQmlType *)&local_28), cVar1 != '\0')
           ) {
          lVar2 = *param_2;
          QQmlType::sourceUrl();
          QQmlTypeLoader::getType(&local_18,lVar2 + 0x138,(QUrl *)local_10,0);
          QUrl::~QUrl((QUrl *)local_10);
          lVar2 = FUN_002e46e0(local_18);
          QQmlMetaType::qmlType((QQmlMetaType *)local_10,*(undefined4 *)(lVar2 + 0xd8),0);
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
        uVar4 = *(undefined8 *)(param_5 + 2);
        *(undefined8 *)(param_5 + 2) = local_8;
        local_8 = uVar4;
        FUN_001be5ec(&local_8);
        FUN_001be5ec(&local_18);
        *param_1 = 0;
      }
      else {
        uVar4 = FUN_002091e8(*param_2,lVar2,0xffffffff);
        FUN_002093d8(param_1,uVar4,0);
      }
      QQmlType::~QQmlType((QQmlType *)&local_28);
      return param_1;
    }
  }
  else {
    lVar2 = FUN_002057a0(*(undefined8 *)param_2[1]);
    if (*(char *)(lVar2 + 0x20) == '\0') {
LAB_0020a100:
      FUN_001d2a70(param_1,lVar2,*(undefined8 *)(*param_2 + 8));
      return param_1;
    }
    if ((*(int *)(*(long *)(param_3 + 0x14) + 0x10) < 1) &&
       (*(int *)(*(long *)(param_3 + 0x16) + 0x10) < 1)) {
      if (*(int *)(*(long *)(param_3 + 0x1a) + 0x10) < 1) {
        if (*(int *)(*(long *)(param_3 + 0x1e) + 0x10) < 1) goto LAB_0020a100;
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
    local_10[0] = param_3[6];
    local_8 = local_18;
    FUN_001b9930();
    *param_5 = local_10[0];
    uVar4 = *(undefined8 *)(param_5 + 2);
    *(undefined8 *)(param_5 + 2) = local_8;
    local_8 = uVar4;
    FUN_001be5ec(&local_8);
    FUN_001be5ec(&local_18);
  }
  *param_1 = 0;
  return param_1;
}

