// 功能：功能未能确认；可见对 nla_len、nla_data 的调用。
// rea decompile_all
// name: nla_strlcpy
// address: 0x109ef4
// body: available
// range: 0x109ef4-0x109f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong nla_strlcpy(void *param_1,undefined8 param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  void *__src;
  ulong uVar2;
  
  iVar1 = nla_len(param_2);
  uVar2 = (ulong)iVar1;
  __src = (void *)nla_data(param_2);
  if (uVar2 != 0) {
    if (*(char *)((long)__src + (uVar2 - 1)) == '\0') {
      uVar2 = uVar2 - 1;
    }
  }
  if (param_3 != 0) {
    __n = param_3 - 1;
    if (uVar2 < param_3) {
      __n = uVar2;
    }
    memset(param_1,0,param_3);
    memcpy(param_1,__src,__n);
  }
  return uVar2;
}

