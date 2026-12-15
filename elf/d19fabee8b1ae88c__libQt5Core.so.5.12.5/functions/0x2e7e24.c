// 功能：QObject：移除 EventFilter。
// rea decompile_all
// name: QObject::removeEventFilter
// address: 0x2e7e24
// body: available
// range: 0x2e7e24-0x2e7ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::removeEventFilter(QObject*) */

void __thiscall QObject::removeEventFilter(QObject *this,QObject *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  QObject *pQVar4;
  int iVar5;
  long lVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar6 = *(long *)(this + 8);
  if (*(long *)(lVar6 + 0x30) != 0) {
    iVar5 = 0;
    while( true ) {
      lVar1 = *(long *)(lVar6 + 0x30) + 0x20;
      iVar2 = FUN_001943e0(lVar1);
      if (iVar2 <= iVar5) break;
      puVar3 = (undefined8 *)FUN_0019a460(lVar1,iVar5);
      pQVar4 = (QObject *)FUN_00198614(*puVar3);
      if (param_1 == pQVar4) {
        lVar1 = *(long *)(lVar6 + 0x30) + 0x20;
        FUN_002ea9b4(lVar1);
        puVar3 = (undefined8 *)FUN_0019a460(lVar1,iVar5);
        puVar3 = (undefined8 *)*puVar3;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = *puVar3;
        *puVar3 = 0;
        local_8 = puVar3[1];
        puVar3[1] = 0;
        FUN_00194578(&local_10);
        FUN_00194578(&local_20);
      }
      iVar5 = iVar5 + 1;
    }
  }
  return;
}

