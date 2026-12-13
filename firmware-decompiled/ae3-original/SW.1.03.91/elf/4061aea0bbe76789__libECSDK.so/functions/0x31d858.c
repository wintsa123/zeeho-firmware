// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: MD5::encode
// address: 0x31d858
// body: available
// range: 0x31d858-0x31d89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* MD5::encode(unsigned int const*, unsigned char*, unsigned long) */

MD5 * __thiscall MD5::encode(MD5 *this,uint *param_1,uchar *param_2,ulong param_3)

{
  MD5 *pMVar1;
  
  if (param_3 != 0) {
    this = (MD5 *)0x0;
    do {
      *param_2 = (uchar)*(undefined4 *)((long)param_1 + (long)this);
      param_2[1] = (uchar)((uint)*(undefined4 *)((long)param_1 + (long)this) >> 8);
      param_2[2] = (uchar)((uint)*(undefined4 *)((long)param_1 + (long)this) >> 0x10);
      pMVar1 = (MD5 *)((long)param_1 + (long)this);
      this = this + 4;
      param_2[3] = (uchar)((uint)*(undefined4 *)pMVar1 >> 0x18);
      param_2 = param_2 + 4;
    } while (this < param_3);
  }
  return this;
}

