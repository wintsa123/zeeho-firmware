// 功能：功能未能确认；可见对 QQuickPointerHandler::wantsEventPoint、QMetaObject::className 的调用。
// rea decompile_all
// name: FUN_003afde0
// address: 0x3afde0
// body: available
// range: 0x3afde0-0x3aff17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003afde0(QQuickPointerHandler *param_1,QQuickEventPoint *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long local_8;
  
  if (*(int *)(param_2 + 0x88) == 1) {
    cVar3 = QQuickPointerHandler::wantsEventPoint(param_1,param_2);
    if (cVar3 != '\0') {
      FUN_002aa054(&local_8,param_2 + 0x70);
      FUN_002aa608(&local_8);
      plVar8 = (long *)(local_8 + *(long *)(local_8 + 0x10));
      FUN_002aa608(&local_8);
      iVar1 = *(int *)(local_8 + 4);
      lVar7 = *(long *)(local_8 + 0x10);
      do {
        if ((long *)(local_8 + lVar7 + (long)iVar1 * 0x10) == plVar8) {
          FUN_002a9f4c(&local_8);
          return (bool)cVar3;
        }
        if ((((*plVar8 != 0) && (*(int *)(*plVar8 + 4) != 0)) &&
            (puVar4 = (undefined8 *)plVar8[1], puVar4 != (undefined8 *)0x0)) &&
           (*(long *)(puVar4[1] + 0x10) == *(long *)(*(long *)(param_1 + 8) + 0x10))) {
          (**(code **)*puVar4)();
          lVar5 = QMetaObject::className();
          (*(code *)**(undefined8 **)param_1)(param_1);
          lVar6 = QMetaObject::className();
          if (lVar5 == lVar6) {
            FUN_002a9f4c(&local_8);
            goto LAB_003afed0;
          }
        }
        plVar8 = plVar8 + 2;
      } while( true );
    }
  }
  if (*(int *)(param_2 + 0x88) == 1) {
LAB_003afed0:
    bVar2 = false;
  }
  else {
    bVar2 = *(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x58);
  }
  return bVar2;
}

