// 功能：功能未能确认；可见对 gnutls_x509_crt_get_version、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001b59e8
// address: 0x1b59e8
// body: available
// range: 0x1b59e8-0x1b5cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b59e8(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  int local_88;
  undefined1 auStack_80 [128];
  
  if ((*(uint *)((long)param_1 + 0x14) & 1) == 0) {
    iVar1 = gnutls_x509_crt_get_version();
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_check_cert_sanity",0x1a3);
      return iVar1;
    }
    if (iVar1 < 3) {
      if (*(int *)(param_1 + 2) == 0) {
        iVar2 = FUN_00182734(*param_1,param_1 + 0xb,"tbsCertificate.extensions",auStack_90);
        if ((iVar2 < 0) || (local_88 == 0)) goto LAB_001b5b74;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_check_cert_sanity",0x1ae);
        }
        if (_gnutls_log_level < 2) goto LAB_001b5aec;
        pcVar4 = "error: extensions present in certificate with version %d\n";
LAB_001b5b00:
        _gnutls_log(2,pcVar4,iVar1);
      }
      else {
        if (*(int *)(param_1 + 1) == 0) goto LAB_001b5b74;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_check_cert_sanity",0x1b5);
        }
        if (1 < _gnutls_log_level) {
          pcVar4 = "error: extensions set in certificate with version %d\n";
          goto LAB_001b5b00;
        }
      }
    }
    else {
LAB_001b5b74:
      if (1 < iVar1) {
LAB_001b5c4c:
        lVar3 = gnutls_x509_crt_get_expiration_time(param_1);
        if ((lVar3 == -1) || (lVar3 = gnutls_x509_crt_get_activation_time(param_1), lVar3 == -1)) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_check_cert_sanity",0x1d6);
          }
          if (_gnutls_log_level < 2) {
            return -0x1a0;
          }
          _gnutls_log(2,"error: invalid expiration or activation time in certificate\n");
          return -0x1a0;
        }
        goto LAB_001b5cd4;
      }
      local_98 = 0x80;
      iVar2 = gnutls_x509_crt_get_subject_unique_id(param_1,auStack_80,&local_98);
      if (iVar2 < 0 && iVar2 != -0x33) {
        local_98 = 0x80;
        iVar2 = gnutls_x509_crt_get_issuer_unique_id(param_1,auStack_80,&local_98);
        if (iVar2 < 0 && iVar2 != -0x33) goto LAB_001b5c4c;
        if (2 < _gnutls_log_level) {
          uVar5 = 0x1cd;
          goto LAB_001b5bc8;
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar5 = 0x1c4;
LAB_001b5bc8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","_gnutls_check_cert_sanity",uVar5);
      }
      if (1 < _gnutls_log_level) {
        pcVar4 = "error: subjectUniqueID present in certificate with version %d\n";
        goto LAB_001b5b00;
      }
    }
LAB_001b5aec:
    iVar1 = -0x2b;
  }
  else {
LAB_001b5cd4:
    iVar1 = 0;
  }
  return iVar1;
}

