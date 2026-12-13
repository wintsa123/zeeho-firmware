// 功能：功能未能确认；可见对 QtQml::qmlWarning、QMetaObject::tr 的调用。
// rea decompile_all
// name: FUN_00376914
// address: 0x376914
// body: available
// range: 0x376914-0x376ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376914(QQuickItem *param_1,int param_2,long param_3)

{
  long lVar1;
  QQuickItem *this;
  long lVar2;
  long *plVar3;
  QObject *pQVar4;
  QQuickItem *pQVar5;
  long lVar6;
  undefined1 auStack_18 [8];
  QQmlInfo aQStack_10 [16];
  
  lVar6 = *(long *)(param_1 + 8);
  this = (QQuickItem *)FUN_002be390(param_3);
  lVar1 = lVar6 + 0x178;
  FUN_00377b20(lVar1,param_2);
  lVar2 = FUN_002375c8();
  if (lVar2 == 0) {
    if (this == (QQuickItem *)0x0) {
      if (param_3 != 0) {
        plVar3 = (long *)FUN_002375c8(lVar6 + 0x140);
        (**(code **)(*plVar3 + 0x78))(plVar3,param_3);
        if ((*(byte *)(lVar6 + 0x170) >> 2 & 1) == 0) {
          *(byte *)(lVar6 + 0x170) = *(byte *)(lVar6 + 0x170) | 4;
          pQVar4 = (QObject *)FUN_003763dc(param_1);
          if (pQVar4 == (QObject *)0x0) {
            pQVar4 = (QObject *)param_1;
          }
          QtQml::qmlWarning(pQVar4);
          QMetaObject::tr((char *)&PTR_staticMetaObject_0043eb28,"Delegate must be of Item type",0);
          FUN_00229ea8(aQStack_10,auStack_18);
          FUN_0021a56c(auStack_18);
          QQmlInfo::~QQmlInfo(aQStack_10);
        }
      }
    }
    else {
      FUN_003780c4(lVar1);
      FUN_002534e4(*(long *)(lVar6 + 0x178) +
                   *(long *)(*(long *)(lVar6 + 0x178) + 0x10) + (long)param_2 * 0x10,this);
      pQVar5 = (QQuickItem *)QQuickItem::parentItem(param_1);
      QQuickItem::setParentItem(this,pQVar5);
      if (0 < param_2) {
        FUN_00377b20(lVar1,param_2 + -1);
        lVar2 = FUN_002375c8();
        if (lVar2 != 0) {
          FUN_00377b20(lVar1,param_2 + -1);
          pQVar5 = (QQuickItem *)FUN_002375c8();
          QQuickItem::stackAfter(this,pQVar5);
          return;
        }
      }
      do {
        param_2 = param_2 + 1;
        if (*(int *)(lVar6 + 0x174) <= param_2) goto LAB_00376aa8;
        FUN_00377b20(lVar1,param_2);
        lVar2 = FUN_002375c8();
      } while (lVar2 == 0);
      FUN_00377b20(lVar1,param_2);
      param_1 = (QQuickItem *)FUN_002375c8();
LAB_00376aa8:
      QQuickItem::stackBefore(this,param_1);
    }
  }
  return;
}

