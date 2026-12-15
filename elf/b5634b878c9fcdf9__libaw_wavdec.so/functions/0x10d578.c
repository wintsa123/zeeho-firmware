// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_0010d578
// address: 0x10d578
// body: available
// range: 0x10d578-0x10d63b inclusive
// range: 0x10d640-0x10d693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010d578(uint *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  if (0x20 < param_2) {
    printf("<%s, line(%d)> error: error ! request bits should not out range of 32!!\n",
           "AllwinnerAlibs",0x57);
    return 0;
  }
  uVar4 = *param_1;
  uVar1 = param_1[1];
  if ((param_1[2] == 1) && (uVar1 <= uVar4)) {
    printf("<%s, line(%d)> warning: warning ! bitmanager cosume to the end!!\n","AllwinnerAlibs",
           0x5c);
    uVar4 = 0;
  }
  else {
    if (uVar1 <= uVar4 + param_2) {
      param_2 = uVar1 - uVar4;
      param_1[2] = 1;
    }
    uVar1 = 8 - (uVar4 & 7);
    if (uVar1 < param_2) {
      iVar3 = FUN_0010d578(param_1,uVar1);
      uVar4 = FUN_0010d578(param_1,param_2 - uVar1);
      return iVar3 << (ulong)(param_2 - uVar1 & 0x1f) | uVar4;
    }
    bVar2 = *(byte *)(*(long *)(param_1 + 4) + (ulong)(uVar4 >> 3));
    *param_1 = param_2 + uVar4;
    uVar4 = (int)((uint)bVar2 << (ulong)(uVar4 & 7) & 0xff) >> (8 - param_2 & 0x1f);
  }
  return uVar4;
}

