// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: _nettle_sha3_update
// address: 0x11cafc
// body: available
// range: 0x11cafc-0x11cbcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nettle_sha3_update(undefined8 param_1,uint param_2,void *param_3,uint param_4,size_t param_5,
                       void *param_6)

{
  ulong uVar1;
  
  if (param_4 != 0) {
    uVar1 = (ulong)(param_2 - param_4);
    if (param_5 < uVar1) {
      memcpy((void *)((long)param_3 + (ulong)param_4),param_6,param_5);
      return param_4 + (int)param_5;
    }
    memcpy((void *)((long)param_3 + (ulong)param_4),param_6,uVar1);
    param_6 = (void *)((long)param_6 + uVar1);
    param_5 = param_5 - uVar1;
    FUN_0011caa4(param_1,param_2,param_3);
  }
  uVar1 = (ulong)param_2;
  for (; uVar1 <= param_5; param_5 = param_5 - uVar1) {
    FUN_0011caa4(param_1,param_2,param_6);
    param_6 = (void *)((long)param_6 + uVar1);
  }
  memcpy(param_3,param_6,param_5);
  return (int)param_5;
}

