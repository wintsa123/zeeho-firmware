// 功能：功能未能确认；可见对 nettle_memxor、memcpy 的调用。
// rea decompile_all
// name: nettle_cfb_encrypt
// address: 0x10f7b8
// body: available
// range: 0x10f7b8-0x10f8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_cfb_encrypt(undefined8 param_1,code *param_2,ulong param_3,void *param_4,ulong param_5,
                       void *param_6,void *param_7)

{
  long lVar1;
  void *__src;
  undefined1 auStack_d0 [128];
  
  lVar1 = -(param_3 + 0x1e & 0xfffffffffffffff0);
  __src = param_4;
  if (param_7 == param_6) {
    for (; param_3 <= param_5; param_5 = param_5 - param_3) {
      (*param_2)(param_1,param_3,auStack_d0 + lVar1 + 0x80);
      nettle_memxor(param_6,auStack_d0 + lVar1 + 0x80,param_3);
      param_7 = (void *)((long)param_7 + param_3);
      __src = param_6;
      param_6 = (void *)((long)param_6 + param_3);
    }
  }
  else {
    for (; param_3 <= param_5; param_5 = param_5 - param_3) {
      (*param_2)(param_1,param_3,param_6);
      nettle_memxor(param_6,param_7,param_3);
      param_7 = (void *)((long)param_7 + param_3);
      __src = param_6;
      param_6 = (void *)((long)param_6 + param_3);
    }
  }
  if (__src != param_4) {
    memcpy(param_4,__src,param_3);
  }
  if (param_5 != 0) {
    (*param_2)(param_1,param_3,auStack_d0 + lVar1 + 0x80,param_4);
    nettle_memxor3(param_6,auStack_d0 + lVar1 + 0x80,param_7,param_5);
  }
  return;
}

