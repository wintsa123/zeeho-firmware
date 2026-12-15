// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: pcap_open_dead_with_tstamp_precision
// address: 0x10f298
// body: available
// range: 0x10f298-0x10f373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
pcap_open_dead_with_tstamp_precision(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined8 *__s;
  
  if (1 < param_3) {
    param_3 = 0;
  }
  __s = malloc(0x288);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x288);
    *(undefined4 *)(__s + 0xc) = param_2;
    *(undefined4 *)((long)__s + 100) = param_1;
    __s[0x46] = FUN_0010d814;
    *__s = FUN_0010d7f0;
    __s[0x47] = FUN_0010d7cc;
    __s[0x49] = FUN_0010d7a8;
    __s[0x4a] = FUN_0010d784;
    __s[0x4b] = FUN_0010d760;
    __s[0x4c] = FUN_0010d73c;
    __s[0x4d] = FUN_0010d718;
    __s[0x4e] = FUN_0010d6f4;
    __s[0x50] = &DAT_0010d5a8;
    *(uint *)((long)__s + 0xa4) = param_3;
    *(undefined4 *)((long)__s + 0x74) = 1;
    *(undefined4 *)((long)__s + 0xbc) = 0;
  }
  return __s;
}

