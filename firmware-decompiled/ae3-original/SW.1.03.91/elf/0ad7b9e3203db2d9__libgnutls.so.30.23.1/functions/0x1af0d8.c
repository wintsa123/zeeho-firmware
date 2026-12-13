// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_001af0d8
// address: 0x1af0d8
// body: available
// range: 0x1af0d8-0x1af3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001af0d8(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                undefined8 *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int local_1f8;
  int iStack_1f4;
  undefined8 local_1f0;
  undefined1 auStack_1e8 [4];
  int local_1e4;
  uint local_1e0;
  undefined1 auStack_1d8 [452];
  undefined4 uStack_14;
  undefined8 uStack_10;
  
  iVar1 = FUN_001933ac(param_5,auStack_1d8);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x541;
LAB_001af140:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_x509_verify_data",uVar4);
    return iVar1;
  }
  iVar1 = gnutls_x509_crt_get_pk_algorithm(param_5,0);
  lVar3 = FUN_001e65fc(param_1);
  if (lVar3 == 0) {
    iVar1 = -0x6a;
    if (_gnutls_log_level < 3) {
      return -0x6a;
    }
    uVar4 = 0x549;
    goto LAB_001af140;
  }
  if (param_4 == (undefined8 *)0x0) {
    local_1f0 = uStack_10;
    _local_1f8 = CONCAT44(uStack_14,*(int *)(lVar3 + 0x14));
    if (*(int *)(lVar3 + 0x14) == 6) {
      _local_1f8 = CONCAT44(*(undefined4 *)(lVar3 + 0x18),6);
    }
LAB_001af36c:
    uVar4 = _gnutls_mac_to_entry(*(undefined4 *)(lVar3 + 0x18));
    iVar2 = FUN_0016a37c(lVar3,uVar4,param_2,param_3,auStack_1d8,&local_1f8,param_6);
    if ((-1 < iVar2) || (_gnutls_log_level < 3)) goto LAB_001af22c;
    uVar4 = 0x56a;
  }
  else {
    iVar2 = FUN_001933d4(*param_4,"signatureAlgorithm",&local_1f8,1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001af22c;
      uVar4 = 0x550;
    }
    else {
      if (iVar1 != 6) goto LAB_001af36c;
      iVar2 = FUN_001933d4(*param_5,"tbsCertificate.subjectPublicKeyInfo.algorithm",auStack_1e8,1);
      if (iVar2 < 0) {
        if (iVar2 == -0x43 || iVar2 == -0x46) goto LAB_001af36c;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_x509_validate_sign_params",0x513);
        }
      }
      else {
        if (iStack_1f4 == local_1e4) {
          if (local_1e0 <= (uint)local_1f0) goto LAB_001af36c;
          if (2 < _gnutls_log_level) {
            uVar4 = 0x521;
            goto LAB_001af2f0;
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar4 = 0x519;
LAB_001af2f0:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_x509_validate_sign_params",uVar4);
        }
        iVar2 = -0x65;
      }
      if (_gnutls_log_level < 3) goto LAB_001af22c;
      uVar4 = 0x55b;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","_gnutls_x509_verify_data",uVar4);
LAB_001af22c:
  FUN_00153b74(auStack_1d8);
  return iVar2;
}

