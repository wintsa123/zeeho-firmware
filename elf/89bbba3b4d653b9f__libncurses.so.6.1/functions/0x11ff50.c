// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d0 处的操作。
// rea decompile_all
// name: ungetch_sp
// address: 0x11ff50
// body: available
// range: 0x11ff50-0x11ffd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ungetch_sp(long param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  
  if ((param_1 == 0) || (sVar3 = *(short *)(param_1 + 0x2d2), sVar3 < 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar4 = *(short *)(param_1 + 0x2d0);
    if (sVar4 < 0) {
      uVar2 = 0;
      if (sVar3 < 0x88) {
        uVar2 = (int)sVar3 + 1;
      }
      *(undefined2 *)(param_1 + 0x2d0) = 0;
      *(short *)(param_1 + 0x2d2) = (short)uVar2;
      if ((uVar2 & 0xffff) == 0) {
        *(undefined2 *)(param_1 + 0x2d2) = 0xffff;
      }
      *(undefined2 *)(param_1 + 0x2d4) = *(undefined2 *)(param_1 + 0x2d2);
    }
    else {
      sVar1 = 0x88;
      if (sVar4 != 0) {
        sVar1 = sVar4 + -1;
      }
      *(short *)(param_1 + 0x2d0) = sVar1;
      if (sVar3 == sVar1) {
        *(undefined2 *)(param_1 + 0x2d2) = 0xffff;
      }
    }
    *(undefined4 *)(param_1 + (long)*(short *)(param_1 + 0x2d0) * 4 + 0xac) = param_2;
    uVar5 = 0;
  }
  return uVar5;
}

