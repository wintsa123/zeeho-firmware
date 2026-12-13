// 功能：功能未能确认；检查条件 param_2 < 0x18。
// rea decompile_all
// name: FUN_0030419c
// address: 0x30419c
// body: available
// range: 0x30419c-0x304227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030419c(long param_1,ulong param_2,char param_3)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack0000000000000000;
  undefined8 local_8;
  
  uVar1 = (param_2 & 0xff00ff00ff00ff00) >> 8 | (param_2 & 0xff00ff00ff00ff) << 8;
  uVar2 = uVar1 & 0xffff0000ffff;
  uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | uVar2 << 0x10;
  local_8 = uVar1 >> 0x20 | uVar1 << 0x20;
  if (param_2 < 0x18) {
    pcVar3 = (char *)((long)&local_8 + 7);
    local_8 = CONCAT17(param_3 + (char)(uVar2 >> 8),(undefined7)local_8);
  }
  else {
    uVar4 = (uint)(0xff < param_2);
    if (0xffff < param_2) {
      uVar5 = (uint)(0xff < param_2);
      uVar4 = uVar5 + 2;
      if (param_2 < 0x100000000) {
        uVar4 = uVar5 + 1;
      }
    }
    pcVar3 = (char *)((long)&local_8 + (7 - (1L << uVar4)));
    *pcVar3 = (char)uVar4 + param_3 + '\x18';
  }
  FUN_00304158(*(undefined8 *)(param_1 + 8),pcVar3,(long)&uStack0000000000000000 - (long)pcVar3);
  return;
}

