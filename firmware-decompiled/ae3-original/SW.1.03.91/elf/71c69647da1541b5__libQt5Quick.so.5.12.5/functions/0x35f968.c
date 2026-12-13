// 功能：功能未能确认；可见对 QQuickItem::setVisible、SUB81 的调用。
// rea decompile_all
// name: FUN_0035f968
// address: 0x35f968
// body: available
// range: 0x35f968-0x35fa73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0035f968(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long local_10;
  undefined8 uStack_8;
  
  if ((param_2 == 0) || (lVar2 = FUN_002375c8(param_1 + 0x550), lVar2 == 0)) {
    cVar1 = '\x01';
  }
  else {
    local_10 = *(long *)(param_2 + 0x18);
    uStack_8 = *(undefined8 *)(param_2 + 0x20);
    if (local_10 != 0) {
      FUN_0023700c();
    }
    lVar2 = *(long *)(param_2 + 0x50);
    cVar1 = FUN_00352c00(param_1,param_2);
    if (((cVar1 != '\0') && (lVar3 = FUN_002375c8(&local_10), lVar3 != 0)) && (lVar2 != 0)) {
      lVar2 = lVar2 + 0x40;
      lVar3 = FUN_002375c8(lVar2);
      if (lVar3 != 0) {
        lVar3 = 0;
        do {
          if (*(long *)(param_1 + lVar3 * 8 + 0x788) == 0) {
            uVar4 = FUN_002375c8(lVar2);
            *(undefined8 *)(param_1 + (long)(int)lVar3 * 8 + 0x788) = uVar4;
            QQuickItem::setVisible(SUB81(uVar4,0));
            FUN_002534e4(lVar2,0);
            break;
          }
          lVar3 = lVar3 + 1;
        } while (lVar3 != 5);
        plVar5 = (long *)FUN_002375c8(lVar2);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x20))();
        }
        FUN_002534e4(lVar2,0);
      }
    }
    FUN_0023708c(&local_10);
  }
  return cVar1;
}

