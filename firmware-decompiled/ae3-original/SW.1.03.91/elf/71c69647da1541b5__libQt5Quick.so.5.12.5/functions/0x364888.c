// 功能：功能未能确认；可见对 QQmlTableInstanceModel::release、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_00364888
// address: 0x364888
// body: available
// range: 0x364888-0x3649f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364888(long param_1,long *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  QQuickItem *pQVar7;
  QQuickItem *pQVar8;
  code *pcVar9;
  long lVar10;
  undefined1 auStack_10 [16];
  
  lVar10 = *(long *)(param_1 + 8);
  FUN_002a9e58(auStack_10,param_2 + 3);
  if ((char)param_2[5] == '\0') {
    lVar4 = FUN_002375c8(param_1 + 0x550);
    if (lVar4 == 0) {
      plVar3 = *(long **)(param_1 + 0x548);
      pcVar9 = *(code **)(*plVar3 + 0x78);
      uVar5 = FUN_002375c8(auStack_10);
      iVar2 = (*pcVar9)(plVar3,uVar5);
    }
    else {
      uVar5 = FUN_002375c8(param_1 + 0x550);
      uVar6 = FUN_002375c8(auStack_10);
      iVar2 = QQmlTableInstanceModel::release(uVar5,uVar6,param_3);
    }
    if (iVar2 != 2) {
      FUN_0034ec70(param_2,0);
      pQVar7 = (QQuickItem *)FUN_002375c8(auStack_10);
      plVar3 = (long *)QQuickItem::window(pQVar7);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x80))();
        pQVar7 = (QQuickItem *)QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
        if (pQVar7 != (QQuickItem *)0x0) {
          pQVar8 = (QQuickItem *)FUN_002375c8(auStack_10);
          if (pQVar7 != pQVar8) {
            pQVar8 = (QQuickItem *)FUN_002375c8(auStack_10);
            cVar1 = QQuickItem::isAncestorOf(pQVar8,pQVar7);
            if (cVar1 == '\0') goto LAB_003648dc;
          }
          QQuickWindowPrivate::clearFocusInScope
                    ((QQuickWindowPrivate *)plVar3[1],lVar10,
                     *(undefined8 *)(*(long *)(lVar10 + 8) + 0xe8),7,0);
        }
      }
    }
  }
  else {
    plVar3 = (long *)FUN_002375c8(auStack_10);
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
LAB_003648dc:
  (**(code **)(*param_2 + 8))(param_2);
  FUN_0023708c(auStack_10);
  return;
}

