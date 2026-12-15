// 功能：功能未能确认；可见对 nettle_pbkdf2_hmac_sha1、nettle_pbkdf2_hmac_sha256 的调用。
// rea decompile_all
// name: FUN_001a248c
// address: 0x1a248c
// body: available
// range: 0x1a248c-0x1a25a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001a248c(undefined4 param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,
            undefined8 param_6)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x10c);
  if (iVar1 == 3) {
    nettle_pbkdf2_hmac_sha1
              (param_1,param_2,*(undefined4 *)(param_3 + 0x104),(long)*(int *)(param_3 + 0x100),
               param_3,(long)param_4);
  }
  else if (iVar1 == 6) {
    nettle_pbkdf2_hmac_sha256
              (param_1,param_2,*(undefined4 *)(param_3 + 0x104),(long)*(int *)(param_3 + 0x100),
               param_3,(long)param_4);
  }
  else if (iVar1 == 0xf) {
    FUN_001fe164(param_1,param_2,*(undefined4 *)(param_3 + 0x104),(long)*(int *)(param_3 + 0x100),
                 param_3,(long)param_4);
  }
  else if (iVar1 == 0x10) {
    FUN_001fe1ec(param_1,param_2,*(undefined4 *)(param_3 + 0x104),(long)*(int *)(param_3 + 0x100),
                 param_3,(long)param_4);
  }
  else {
    if (iVar1 != 0x11) {
      if (_gnutls_log_level < 3) {
        return 0xffffffa0;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pbes2_string_to_key",0x47a,
                  param_6,param_5);
      return 0xffffffa0;
    }
    FUN_001fe274(param_1,param_2,*(undefined4 *)(param_3 + 0x104),(long)*(int *)(param_3 + 0x100),
                 param_3,(long)param_4);
  }
  return 0;
}

