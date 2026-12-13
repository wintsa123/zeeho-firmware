// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x140 处的操作。
// rea decompile_all
// name: FUN_0042f624
// address: 0x42f624
// body: available
// range: 0x42f610-0x42f6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042f624(long param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_2 + 0x140);
  *(byte *)(param_2 + 0x13c) = param_3 & 0xf7;
  *(undefined4 *)(param_2 + 0x140) = 0;
  lVar1 = FUN_00427e50();
  if (lVar1 == 0) {
    lVar1 = FUN_00429304(*(undefined8 *)(param_1 + 0xe0));
    if (lVar1 == 0) {
      FUN_0042f0a8(param_1,1,uVar3,0,0,0,0);
    }
    else {
      uVar3 = 0xf;
      if (*(int *)(lVar1 + 0x338) != 3) {
        uVar3 = 0;
      }
      FUN_0042f1b4(param_1,lVar1,0,0,0,0,0,0,0,0,uVar3,0);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

