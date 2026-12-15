// 功能：功能未能确认；可见对 memcpy、_dl_setup_hash 的调用。
// rea decompile_all
// name: _dl_start_final
// address: 0x101358
// body: available
// range: 0x101358-0x10143b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _dl_start_final(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_c0 [128];
  
  DAT_0012ca50 = *param_2;
  DAT_0012ca60 = param_2[2];
  memcpy(&DAT_0012ca90,param_2 + 8,0x260);
  DAT_0012ce30 = param_2[0x7c];
  DAT_0012ce38 = param_2[0x7d];
  DAT_0012cd64 = DAT_0012cd64 | 4;
  _dl_setup_hash(&DAT_0012ca50);
  DAT_0012ca78 = &DAT_0012ca50;
  DAT_0012cd98 = &_bss_end__;
  DAT_0012cd90 = 0x100000;
  DAT_0012cda0 = &debopts_12294;
  __libc_stack_end = auStack_c0 + 0x80;
  uVar1 = _dl_sysdep_start(param_1,dl_main);
  if ((_rtld_global_ro >> 7 & 1) == 0) {
    return uVar1;
  }
  print_statistics_isra_1();
  return uVar1;
}

