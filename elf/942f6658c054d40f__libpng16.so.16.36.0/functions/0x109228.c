// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: png_set_option
// address: 0x109228
// body: available
// range: 0x109228-0x10927b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint png_set_option(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (0xb < param_2)) {
    uVar2 = 1;
  }
  else {
    uVar2 = param_2 & 1;
    if ((param_2 & 1) == 0) {
      uVar1 = 3 << (ulong)(param_2 & 0x1f);
      uVar2 = (int)(uVar1 & *(uint *)(param_1 + 0x400)) >> (param_2 & 0x1f);
      *(uint *)(param_1 + 0x400) =
           *(uint *)(param_1 + 0x400) & (uVar1 ^ 0xffffffff) |
           (param_3 != 0) + 2 << (ulong)(param_2 & 0x1f);
    }
  }
  return uVar2;
}

