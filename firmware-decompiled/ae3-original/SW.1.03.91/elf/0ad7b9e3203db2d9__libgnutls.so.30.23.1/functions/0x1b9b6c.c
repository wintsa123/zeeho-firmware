// 功能：功能未能确认；可见对 gnutls_x509_ext_export_subject_key_id、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crt_set_subject_key_id
// address: 0x1b9b6c
// body: available
// range: 0x1b9b6c-0x1b9ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_set_subject_key_id(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x63c;
  }
  else {
    iVar1 = FUN_001918d8(param_1,"2.5.29.14",0,auStack_30,auStack_34);
    if (iVar1 < 0) {
      if (iVar1 == -0x38) {
        local_10 = param_2;
        local_8 = param_3;
        iVar1 = gnutls_x509_ext_export_subject_key_id(&local_10,auStack_20);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar2 = 0x654;
        }
        else {
          iVar1 = FUN_00191ea0(param_1,"2.5.29.14",auStack_20,0);
          FUN_001b7fa4(auStack_20);
          if (-1 < iVar1) {
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar2 = 0x65f;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_subject_key_id",
                    uVar2);
        return iVar1;
      }
    }
    else {
      FUN_001b7fa4(auStack_30);
    }
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x649;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_subject_key_id",uVar2);
  return -0x32;
}

