// 功能：功能未能确认；可见对 strlen、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0019826c
// address: 0x19826c
// body: available
// range: 0x19826c-0x1983ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0019826c(int param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,char *param_5,
            uint param_6,void *param_7)

{
  ulong uVar1;
  undefined1 auStack_60 [96];
  
  if (param_5 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = strlen(param_5);
  }
  if (param_1 == 0xf) {
    FUN_001fe164(uVar1 & 0xffffffff,param_5,param_4,param_3,param_2,0x60,auStack_60);
  }
  else if (param_1 == 0x10) {
    FUN_001fe1ec(uVar1 & 0xffffffff,param_5,param_4,param_3,param_2,0x60,auStack_60);
  }
  else {
    if (param_1 != 0x11) {
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_gnutls_pkcs12_gost_string_to_key",0x37a);
      return 0xffffffce;
    }
    FUN_001fe274(uVar1 & 0xffffffff,param_5,param_4,param_3,param_2,0x60,auStack_60);
  }
  memcpy(param_7,auStack_60 + (0x60 - (ulong)param_6),(ulong)param_6);
  return 0;
}

