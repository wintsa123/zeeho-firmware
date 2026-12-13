// 功能：构造 strstreambuf 对象。
// rea decompile_all
// name: std::strstreambuf::strstreambuf
// address: 0x1baf54
// body: available
// range: 0x1baf54-0x1bb037 inclusive
// range: 0x1bb04c-0x1bb05b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstreambuf::strstreambuf(long) */

void __thiscall std::strstreambuf::strstreambuf(strstreambuf *this,long param_1)

{
  ulong *puVar1;
  long local_30;
  strstreambuf *local_28;
  undefined8 local_18;
  char *local_10;
  ulong local_8;
  
  local_30 = param_1;
  local_28 = this;
  streambuf::streambuf((streambuf *)this);
  *(undefined ***)local_28 = &PTR__strstreambuf_002b30c8;
  *(undefined8 *)(local_28 + 0x40) = 0;
  *(undefined8 *)(local_28 + 0x48) = 0;
  local_28[0x50] = (strstreambuf)((byte)local_28[0x50] | 1);
  local_28[0x50] = (strstreambuf)((byte)local_28[0x50] & 0xfd);
  local_28[0x50] = (strstreambuf)((byte)local_28[0x50] & 0xfb);
  local_18 = 0x10;
  puVar1 = (ulong *)FUN_001bd97c(&local_30,&local_18);
  local_8 = *puVar1;
                    /* try { // try from 001bafec to 001bb033 has its CatchHandler @ 001bb038 */
  local_10 = (char *)_M_alloc(local_28,local_8);
  if (local_10 != (char *)0x0) {
    streambuf::setp((streambuf *)local_28,local_10,local_10 + local_8);
    streambuf::setg((streambuf *)local_28,local_10,local_10,local_10);
  }
  return;
}

