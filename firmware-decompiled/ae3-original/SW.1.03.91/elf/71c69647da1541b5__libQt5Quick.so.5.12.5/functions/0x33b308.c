// 功能：功能未能确认；可见对 QDropEvent::setDropAction 的调用。
// rea decompile_all
// name: FUN_0033b308
// address: 0x33b308
// body: available
// range: 0x33b308-0x33b3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b308(long param_1,long *param_2)

{
  ulong uVar1;
  double dVar2;
  undefined4 uVar3;
  ulong *puVar4;
  long lVar5;
  
  uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x34);
  if ((int)*(undefined8 *)(*param_2 + 0x28) < 1) goto LAB_0033b398;
  lVar5 = param_2[2];
  uVar1 = *(ulong *)(*param_2 + 0x30);
  puVar4 = *(ulong **)(lVar5 + 8);
  *(ulong **)(lVar5 + 8) = puVar4 + 1;
  *puVar4 = uVar1;
  if (uVar1 >> 0x20 == 0x38000) {
LAB_0033b390:
    uVar3 = (undefined4)*puVar4;
  }
  else if (uVar1 >> 0x32 != 0) {
    dVar2 = (double)(uVar1 ^ 0xfffc000000000000);
    if ((dVar2 == (double)(int)dVar2) && ((dVar2 != 0.0 || (-1 < (long)dVar2)))) {
      *puVar4 = (ulong)(uint)(int)dVar2 | 0x3800000000000;
      goto LAB_0033b390;
    }
  }
  *(ulong **)(lVar5 + 8) = puVar4;
LAB_0033b398:
  QDropEvent::setDropAction(*(undefined8 *)(param_1 + 0x18),uVar3);
  *(byte *)(*(long *)(param_1 + 0x18) + 0x12) = *(byte *)(*(long *)(param_1 + 0x18) + 0x12) | 4;
  return;
}

