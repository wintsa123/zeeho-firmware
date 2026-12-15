// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crq_set_key_rsa_raw
// address: 0x18b260
// body: available
// range: 0x18b260-0x18b3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_set_key_rsa_raw(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [120];
  undefined4 local_158;
  undefined4 local_8;
  
  FUN_00153b68(auStack_1d8);
  if (param_1 == (undefined8 *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_rsa_raw",0x2fa);
    return -0x32;
  }
  memset(auStack_1d8,0,0x1d8);
  iVar1 = FUN_00152248(auStack_1d8,*param_2,*(undefined4 *)(param_2 + 1));
  if (iVar1 == 0) {
    iVar1 = FUN_00152248(auStack_1d0,*param_3,*(undefined4 *)(param_3 + 1));
    if (iVar1 == 0) {
      local_158 = 2;
      local_8 = 1;
      iVar1 = FUN_00181848(*param_1,"certificationRequestInfo.subjectPKInfo",auStack_1d8);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_rsa_raw",0x317);
        }
      }
      else {
        iVar1 = 0;
      }
      goto LAB_0018b324;
    }
    if (2 < _gnutls_log_level) {
      uVar2 = 0x309;
      goto LAB_0018b334;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar2 = 0x302;
LAB_0018b334:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_key_rsa_raw",uVar2);
  }
  iVar1 = -0x17;
LAB_0018b324:
  FUN_00153b74(auStack_1d8);
  return iVar1;
}

