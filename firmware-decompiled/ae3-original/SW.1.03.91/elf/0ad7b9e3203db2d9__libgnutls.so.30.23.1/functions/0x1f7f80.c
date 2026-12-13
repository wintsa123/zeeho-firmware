// 功能：功能未能确认；可见对 nettle_hmac_sha384_set_key、_gnutls_log 的调用。
// rea decompile_all
// name: _gnutls_prf_raw
// address: 0x1f7f80
// body: available
// range: 0x1f7f80-0x1f8177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_gnutls_prf_raw(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_288 [648];
  
  if (param_1 == 7) {
    nettle_hmac_sha384_set_key(auStack_288);
    iVar1 = FUN_001fb180(auStack_288,nettle_hmac_sha512_update,nettle_hmac_sha384_digest,0x30,
                         param_4,param_5,param_6,param_7,param_8,param_9);
    if (iVar1 == 1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar2 = 0x58;
  }
  else {
    if (param_1 == 0xe) {
      FUN_001fb034(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      return 0;
    }
    if (param_1 != 6) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prf.c","_gnutls_prf_raw",0x5c);
      }
      if (_gnutls_log_level < 2) {
        return 0xffffffce;
      }
      uVar2 = gnutls_mac_get_name(param_1);
      _gnutls_log(2,"unhandled PRF %s\n",uVar2);
      return 0xffffffce;
    }
    nettle_hmac_sha256_set_key(auStack_288);
    iVar1 = FUN_001fb180(auStack_288,nettle_hmac_sha256_update,nettle_hmac_sha256_digest,0x20,
                         param_4,param_5,param_6,param_7,param_8,param_9);
    if (iVar1 == 1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar2 = 0x47;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prf.c","_gnutls_prf_raw",uVar2);
  return 0xffffffc5;
}

