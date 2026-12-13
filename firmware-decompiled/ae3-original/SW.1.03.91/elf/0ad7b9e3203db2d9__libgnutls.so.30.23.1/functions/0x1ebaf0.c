// 功能：功能未能确认；可见对 gnutls_memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001ebaf0
// address: 0x1ebaf0
// body: available
// range: 0x1ebaf0-0x1ebbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001ebaf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,ulong param_6,long param_7,ulong param_8,undefined8 param_9,
            undefined8 param_10)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_40 [64];
  
  if (param_8 < param_6) {
    if (_gnutls_log_level < 3) {
      return 0xffffffe8;
    }
    uVar2 = 0x21;
  }
  else {
    FUN_001eba38();
    FUN_001eb9a4(param_1,param_4,param_5);
    FUN_001eb6e0(param_1,param_7,param_8 - param_6,param_9,param_10);
    FUN_001eb3a8(param_1,auStack_40,param_6);
    iVar1 = gnutls_memcmp(param_7 + (param_8 - param_6),auStack_40,param_6);
    if (iVar1 == 0) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffe8;
    }
    uVar2 = 0x2c;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","../x86/aes-gcm-aead.h","aes_gcm_aead_decrypt",uVar2);
  return 0xffffffe8;
}

