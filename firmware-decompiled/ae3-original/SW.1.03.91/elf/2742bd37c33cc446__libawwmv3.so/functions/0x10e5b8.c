// 功能：功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: Vc1VeInterruptResult
// address: 0x10e5b8
// body: available
// range: 0x10e5b8-0x10e6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

u32 Vc1VeInterruptResult(void)

{
  uint uVar1;
  uintptr_t pdwTemp;
  size_addr vc1RegisterAddr;
  size_addr decode_result;
  
  decode_result._0_4_ = 0;
  uVar1 = *(uint *)(nVC1Vc1RegisterBaseAddr + 0x2c);
  vc1_status_reg2c = (regVC1STATUS)((uint)vc1_status_reg2c & 0xfffffff8);
  if ((uVar1 & 2) != 0) {
    decode_result._0_4_ = 2;
    vc1_status_reg2c = (regVC1STATUS)((uint)vc1_status_reg2c | 2);
  }
  if ((uVar1 & 1) != 0) {
    decode_result._0_4_ = (uint)decode_result | 1;
    vc1_status_reg2c = (regVC1STATUS)((uint)vc1_status_reg2c | 1);
  }
  if ((uVar1 & 4) != 0) {
    decode_result._0_4_ = (uint)decode_result | 4;
    vc1_status_reg2c = (regVC1STATUS)((uint)vc1_status_reg2c | 4);
  }
  *(regVC1STATUS *)(nVC1Vc1RegisterBaseAddr + 0x2c) = vc1_status_reg2c;
  return (uint)decode_result;
}

