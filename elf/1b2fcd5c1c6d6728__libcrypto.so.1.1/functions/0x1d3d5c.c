// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001d3d5c
// address: 0x1d3d5c
// body: available
// range: 0x1d3d5c-0x1d3e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d3d5c(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_178 [56];
  byte local_140 [55];
  byte local_109;
  undefined1 local_108;
  undefined1 auStack_100 [256];
  
  uVar1 = FUN_001d3cbc(local_140,0x39,param_2);
  if ((int)uVar1 != 0) {
    local_140[0] = local_140[0] & 0xfc;
    local_108 = 0;
    local_109 = local_109 | 0x80;
    FUN_001d4cb0(auStack_178,local_140,0x39);
    FUN_001d4df4(auStack_178,auStack_178);
    FUN_001d4df4(auStack_178,auStack_178);
    FUN_001d2d40(auStack_100,PTR_DAT_0030d868,auStack_178);
    FUN_001d356c(param_1,auStack_100);
    FUN_001d4ca8(auStack_178);
    FUN_001d3564(auStack_100);
    OPENSSL_cleanse(local_140,0x39);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

