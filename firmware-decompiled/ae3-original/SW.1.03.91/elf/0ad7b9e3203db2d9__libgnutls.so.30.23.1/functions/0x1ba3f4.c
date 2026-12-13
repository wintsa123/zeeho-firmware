// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_aia_init 的调用。
// rea decompile_all
// name: gnutls_x509_crt_set_authority_info_access
// address: 0x1ba3f4
// body: available
// range: 0x1ba3f4-0x1ba653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_set_authority_info_access(long param_1,int param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_2c [4];
  long local_28 [2];
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x752;
LAB_001ba450:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_authority_info_access",
                uVar4);
    return -0x32;
  }
  iVar2 = gnutls_x509_aia_init(local_28);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_authority_info_access",
                0x756);
    return iVar2;
  }
  plVar1 = local_28 + 1;
  iVar2 = FUN_001918d8(param_1,"1.3.6.1.5.5.7.1.1",0,plVar1,auStack_2c);
  if ((iVar2 < 0) || (iVar2 = gnutls_x509_ext_import_aia(plVar1,local_28[0],0), -1 < iVar2)) {
    if (param_2 == 0x2716) {
      pcVar3 = "1.3.6.1.5.5.7.48.1";
    }
    else {
      if (param_2 != 0x277a) {
        if (_gnutls_log_level < 3) {
          return -0x32;
        }
        uVar4 = 0x769;
        goto LAB_001ba450;
      }
      pcVar3 = "1.3.6.1.5.5.7.48.2";
    }
    iVar2 = gnutls_x509_aia_set(local_28[0],pcVar3,3,param_3);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001ba54c;
      uVar4 = 0x76c;
    }
    else {
      iVar2 = gnutls_x509_ext_export_aia(local_28[0],&local_10);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001ba54c;
        uVar4 = 0x772;
      }
      else {
        iVar2 = FUN_00191ea0(param_1,"1.3.6.1.5.5.7.1.1",&local_10,0);
        if ((-1 < iVar2) || (_gnutls_log_level < 3)) goto LAB_001ba54c;
        uVar4 = 0x779;
      }
    }
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001ba54c;
    uVar4 = 0x75f;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_authority_info_access",
              uVar4);
LAB_001ba54c:
  if (local_28[0] != 0) {
    gnutls_x509_aia_deinit();
  }
  FUN_001b7fa4(&local_10);
  FUN_001b7fa4(plVar1);
  return iVar2;
}

