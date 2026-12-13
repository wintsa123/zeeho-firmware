// 功能：功能未能确认。
// rea decompile_all
// name: rpl_memchr
// address: 0x10485c
// body: available
// range: 0x10485c-0x1048f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f81f9591ceb2b3882adb9295f0889245c0e9e16329908a0180c93fa8efd47b91
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * rpl_memchr(ulong *param_1,char param_2,ulong param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  
  for (; (param_3 != 0 && (((ulong)param_1 & 7) != 0)); param_1 = (ulong *)((long)param_1 + 1)) {
    if ((char)*param_1 == param_2) {
      return param_1;
    }
    param_3 = param_3 - 1;
  }
  uVar2 = (long)(int)(uint)CONCAT11(param_2,param_2) |
          (long)(int)(uint)CONCAT11(param_2,param_2) << 0x10;
  while ((7 < param_3 &&
         (uVar3 = (uVar2 | uVar2 << 0x20) ^ *param_1,
         (uVar3 + 0xfefefefefefefeff & (uVar3 ^ 0xffffffffffffffff) & 0x8080808080808080) == 0))) {
    param_1 = param_1 + 1;
    param_3 = param_3 - 8;
  }
  puVar1 = (ulong *)((long)param_1 + param_3);
  while( true ) {
    if (param_1 == puVar1) {
      return (ulong *)0x0;
    }
    if ((char)*param_1 == param_2) break;
    param_1 = (ulong *)((long)param_1 + 1);
  }
  return param_1;
}

