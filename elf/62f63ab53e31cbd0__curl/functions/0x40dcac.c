// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0040dcac
// address: 0x40dcac
// body: available
// range: 0x40dcac-0x40dd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040dcac(long param_1,undefined8 param_2)

{
  bool bVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  bVar1 = *(long *)(param_1 + 0x4b0) == 0;
  if ((((*(long *)(param_1 + 0x130) == 0) || (*(long *)(param_1 + 0x458) != 0)) ||
      (uVar3 = FUN_0040d3d8("host",param_2,bVar1,param_1 + 0x130), (int)uVar3 == 0)) &&
     ((*(long *)(param_1 + 0x170) == 0 ||
      (uVar3 = FUN_0040d3d8("proxy",param_2,bVar1,param_1 + 0x170), (int)uVar3 == 0)))) {
    if (*(long *)(param_1 + 0x20) == 0) {
      pcVar2 = strdup("curl/7.64.1");
      *(char **)(param_1 + 0x20) = pcVar2;
      if (pcVar2 == (char *)0x0) {
        FUN_004092a4(*(undefined8 *)(*(long *)(param_1 + 0x4a0) + 0x10),"out of memory\n");
        return 0x1b;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

