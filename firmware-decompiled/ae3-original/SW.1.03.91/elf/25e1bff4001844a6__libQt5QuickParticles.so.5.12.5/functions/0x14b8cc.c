// 功能：功能未能确认；可见对 QSGNode::markDirty、QQuickItem::update 的调用。
// rea decompile_all
// name: FUN_0014b8cc
// address: 0x14b8cc
// body: available
// range: 0x14b8cc-0x14b9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0014b8cc(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_20 [8];
  long local_18;
  long lStack_10;
  uint local_8;
  
  plVar2 = (long *)(param_2 + -0x10);
  if (param_2 == 0) {
    plVar2 = (long *)0x0;
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
    FUN_0014bbd8(param_1 + 0xf8);
    plVar2 = (long *)0x0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(byte *)(param_1 + 0x108) = *(byte *)(param_1 + 0x108) | 8;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  if (((lVar1 == 0) || (*(char *)(lVar1 + 0x160) == '\0')) || (*(char *)(lVar1 + 0x1a9) != '\0')) {
    if (plVar2 != (long *)0x0) goto LAB_0014b9a4;
  }
  else {
    plVar2 = (long *)FUN_0014b614(param_1,plVar2);
    if (plVar2 != (long *)0x0) {
      FUN_0014c748(auStack_20,param_1 + 0xf8);
      while ((local_8 != 0 && (lStack_10 != local_18))) {
        lVar1 = *(long *)(local_18 + 0x10) + 0x10;
        if (*(long *)(local_18 + 0x10) == 0) {
          lVar1 = 0;
        }
        while (local_8 != 0) {
          QSGNode::markDirty(lVar1,0x1000);
          local_8 = 0;
        }
        FUN_0014bcd8(&local_18);
        local_8 = local_8 ^ 1;
      }
      FUN_0014bb90(auStack_20);
      QQuickItem::update();
LAB_0014b9a4:
      return plVar2 + 2;
    }
  }
  return (long *)0x0;
}

