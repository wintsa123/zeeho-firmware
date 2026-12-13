// 功能：QQmlMetaType：查找 CachedCompilationUnit。
// rea decompile_all
// name: QQmlMetaType::findCachedCompilationUnit
// address: 0x2d7ed4
// body: available
// range: 0x2d7ed4-0x2d8083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::findCachedCompilationUnit(QUrl const&, QQmlMetaType::CachedUnitLookupError*) */

undefined8 QQmlMetaType::findCachedCompilationUnit(QUrl *param_1,CachedUnitLookupError *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 auStack_48 [8];
  undefined8 *local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = FUN_002d7a54();
  FUN_002a403c(auStack_48,uVar3);
  lVar4 = FUN_002d7458();
  lVar4 = *(long *)(lVar4 + 0x68);
  lVar7 = *(long *)(lVar4 + 0x10);
  iVar1 = *(int *)(lVar4 + 4);
  puVar8 = (undefined8 *)(lVar4 + lVar7);
  do {
    if ((undefined8 *)(lVar4 + lVar7 + (long)iVar1 * 8) == puVar8) {
      if (param_2 != (CachedUnitLookupError *)0x0) {
        *(undefined4 *)param_2 = 1;
      }
      uVar3 = 0;
      goto LAB_002d804c;
    }
    puVar5 = (undefined8 *)(*(code *)*puVar8)(param_1);
    puVar8 = puVar8 + 1;
  } while (puVar5 == (undefined8 *)0x0);
  uVar3 = *puVar5;
  local_40 = &QArrayData::shared_null;
  QDateTime::QDateTime((QDateTime *)&local_20);
  cVar2 = FUN_001d2b54(uVar3,(QDateTime *)&local_20,&local_40);
  QDateTime::~QDateTime((QDateTime *)&local_20);
  if (cVar2 == '\0') {
    lVar4 = FUN_002e4014();
    if (*(char *)(lVar4 + 0x10) != '\0') {
      lVar4 = FUN_002e4014();
      uStack_8 = *(undefined8 *)(lVar4 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      plVar6 = (long *)FUN_001b8980(aQStack_38,"Error loading pre-compiled file ");
      local_30 = *plVar6;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      operator<<(aQStack_28,(QDebug *)&local_30,param_1);
      uVar3 = FUN_001b8980(aQStack_28,":");
      FUN_001d5f84(uVar3,&local_40);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
    }
    if (param_2 != (CachedUnitLookupError *)0x0) {
      *(undefined4 *)param_2 = 2;
    }
    uVar3 = 0;
  }
  else {
    if (param_2 != (CachedUnitLookupError *)0x0) {
      *(undefined4 *)param_2 = 0;
    }
    uVar3 = *puVar5;
  }
  FUN_001be5ec(&local_40);
LAB_002d804c:
  FUN_002a4078(auStack_48);
  return uVar3;
}

