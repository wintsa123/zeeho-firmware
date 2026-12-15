// 功能：功能未能确认；函数体调用了 FUN_0012f218。
// rea decompile_all
// name: FUN_0013e490
// address: 0x13e490
// body: available
// range: 0x13e490-0x13e527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e490(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  short sVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    return 8;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (((int)*(short *)(lVar4 + 0x1a) + (int)*(short *)(lVar4 + 0x62) + 1U <= *(uint *)(lVar4 + 8))
     || (uVar3 = FUN_0012f218(lVar4,1,0), (int)uVar3 == 0)) {
    sVar2 = *(short *)(lVar4 + 0x62);
    uVar3 = param_2[1];
    puVar1 = (undefined8 *)(*(long *)(lVar4 + 0x68) + (long)(int)sVar2 * 0x10);
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
    *(undefined1 *)(*(long *)(lVar4 + 0x70) + (long)sVar2) = 1;
    *(short *)(lVar4 + 0x62) = *(short *)(lVar4 + 0x62) + 1;
    uVar3 = 0;
  }
  return uVar3;
}

