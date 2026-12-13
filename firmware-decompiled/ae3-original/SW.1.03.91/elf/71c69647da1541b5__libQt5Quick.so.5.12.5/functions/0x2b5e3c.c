// 功能：功能未能确认；可见对 QLoggingCategory::isEnabled、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_002b5e3c
// address: 0x2b5e3c
// body: available
// range: 0x2b5e3c-0x2b603b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5e3c(QQuickItem *param_1,QQuickItem *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  QQuickItem *pQVar8;
  QDebug aQStack_40 [8];
  long local_38;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = FUN_002c3f80();
  cVar2 = QLoggingCategory::isEnabled(uVar4,0);
  if (cVar2 != '\0') {
    lVar5 = FUN_002c3f80();
    cVar2 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar2 != '\0') {
      lVar5 = FUN_002c3f80();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      QByteArray::QByteArray((QByteArray *)&local_38,param_3,'\t');
      uVar4 = FUN_00229d88(aQStack_40,local_38 + *(long *)(local_38 + 0x10));
      if (param_2 == (QQuickItem *)0x0) {
        uVar3 = 0x20;
      }
      else {
        uVar3 = 0x2a;
        if (*(QQuickItem **)(*(long *)(param_2 + 8) + 0xe8) != param_1) {
          uVar3 = 0x20;
        }
      }
      uVar4 = FUN_00261154(uVar4,uVar3);
      uVar3 = QQuickItem::hasFocus(param_1);
      uVar4 = FUN_002a9d00(uVar4,uVar3);
      uVar3 = QQuickItem::hasActiveFocus(param_1);
      uVar4 = FUN_002a9d00(uVar4,uVar3);
      uVar3 = QQuickItem::isFocusScope(param_1);
      uVar4 = FUN_002a9d00(uVar4,uVar3);
      FUN_00229d3c(aQStack_30,uVar4);
      operator<<(aQStack_28,aQStack_30,param_1);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      FUN_0021778c((QByteArray *)&local_38);
      QDebug::~QDebug(aQStack_40);
    }
    QQuickItem::childItems();
    puVar6 = (undefined8 *)FUN_00229d14(&local_20);
    puVar7 = (undefined8 *)FUN_00229d28(&local_20);
    for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
      uVar4 = *puVar6;
      cVar2 = QQuickItem::isFocusScope(param_1);
      if (cVar2 == '\0') {
        pQVar8 = param_2;
        if (param_2 == (QQuickItem *)0x0) {
          pQVar8 = param_1;
        }
      }
      else {
        pQVar8 = param_1;
      }
      cVar2 = QQuickItem::isFocusScope(param_1);
      if ((cVar2 != '\0') || (iVar1 = param_3, param_2 == (QQuickItem *)0x0)) {
        iVar1 = param_3 + 1;
      }
      FUN_002b5e3c(uVar4,pQVar8,iVar1);
    }
    FUN_002be904(&local_20);
  }
  return;
}

