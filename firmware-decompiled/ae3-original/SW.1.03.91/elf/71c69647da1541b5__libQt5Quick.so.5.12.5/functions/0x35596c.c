// 功能：功能未能确认；可见将 0xffffffff 写入 plVar3 偏移 0xb7 处的操作。
// rea decompile_all
// name: QQuickItemView::createdItem
// address: 0x35596c
// body: available
// range: 0x35596c-0x355a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemView::createdItem(int, QObject*) */

void __thiscall QQuickItemView::createdItem(QQuickItemView *this,int param_1,QObject *param_2)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  int local_14 [3];
  undefined8 local_8;
  
  plVar3 = *(long **)(this + 8);
  local_14[0] = param_1;
  local_8 = FUN_002be390(param_2);
  if ((*(byte *)((long)plVar3 + 0x719) >> 5 & 1) == 0) {
    FUN_00357a1c(plVar3 + 0xb6,&local_8,local_14);
    *(undefined4 *)(plVar3 + 0xb7) = 0xffffffff;
    cVar1 = FUN_00357144(plVar3);
    if (cVar1 == '\0') {
      FUN_00353368(plVar3);
    }
    else {
      FUN_00353858();
    }
    plVar2 = (long *)FUN_003578e8(plVar3 + 0xb6,&local_8,0);
    if (*plVar2 == plVar3[0xb6]) {
      if (*(int *)((long)plVar3 + 0x59c) == local_14[0]) {
        FUN_003545d4(plVar3);
      }
    }
    else {
      (**(code **)(*plVar3 + 400))(plVar3,local_8,local_14[0]);
    }
  }
  return;
}

