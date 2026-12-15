// 功能：功能未能确认；可见对 QQuickItem::childItems 的调用。
// rea decompile_all
// name: FUN_00110a60
// address: 0x110a60
// body: available
// range: 0x110a60-0x110b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00110a60(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long local_8;
  
  if ((*(ulong *)(param_1 + 0x1d0) & 0xfffffffffffffffc) == 0) {
    uVar5 = 0x8000000000000000;
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 0x208);
    QQuickItem::childItems();
    iVar2 = *(int *)(local_8 + 8);
    if (*(int *)(local_8 + 0xc) - iVar2 < 1) {
LAB_00110b08:
      uVar4 = 0xffffffff;
    }
    else {
      lVar1 = local_8 + 0x10;
      plVar3 = (long *)(lVar1 + ((long)iVar2 + -1) * 8);
      do {
        plVar3 = plVar3 + 1;
        if (plVar3 == (long *)(lVar1 + (long)*(int *)(local_8 + 0xc) * 8)) goto LAB_00110b08;
      } while (*plVar3 != param_2);
      uVar4 = (ulong)((long)plVar3 - (lVar1 + (long)iVar2 * 8)) >> 3 & 0xffffffff;
    }
    uVar5 = FUN_00111518(uVar5,uVar4);
    FUN_00111370(&local_8);
  }
  return uVar5;
}

