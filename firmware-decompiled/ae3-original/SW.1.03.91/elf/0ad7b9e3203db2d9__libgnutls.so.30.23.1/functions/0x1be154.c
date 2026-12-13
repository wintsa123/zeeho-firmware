// 功能：功能未能确认；可见对 gnutls_x509_trust_list_iter_deinit、gnutls_x509_crt_init 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_iter_get_ca
// address: 0x1be154
// body: available
// range: 0x1be154-0x1be343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_trust_list_iter_get_ca(uint *param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (*param_2 == 0) {
    puVar3 = (undefined8 *)(*(code *)gnutls_malloc)(8);
    *param_2 = (long)puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      iVar2 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar5 = 0x1ad;
      goto LAB_001be1b0;
    }
    lVar4 = *(long *)(param_1 + 2);
    *puVar3 = 0;
    if ((*(int *)(lVar4 + 8) == 0) && (iVar2 = FUN_001bd76c(param_1,puVar3), iVar2 != 0)) {
      gnutls_x509_trust_list_iter_deinit(*param_2);
      iVar1 = _gnutls_log_level;
      *param_2 = 0;
      *param_3 = 0;
      if (iVar1 < 3) {
        return iVar2;
      }
      uVar5 = 0x1c0;
      goto LAB_001be1b0;
    }
  }
  if (*(uint *)*param_2 < *param_1) {
    iVar2 = gnutls_x509_crt_init(param_3);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar5 = 0x1c9;
    }
    else {
      iVar2 = FUN_001b6254(*param_3,*(undefined8 *)
                                     (*(long *)(*(long *)(param_1 + 2) +
                                               (ulong)*(uint *)*param_2 * 0x30) +
                                     (ulong)((uint *)*param_2)[1] * 8));
      if (iVar2 < 0) {
        gnutls_x509_crt_deinit(*param_3);
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar5 = 0x1ce;
      }
      else {
        iVar2 = FUN_001bd76c(param_1,*param_2);
        if (-1 < iVar2 || iVar2 == -0x38) {
          return 0;
        }
        gnutls_x509_crt_deinit(*param_3);
        iVar1 = _gnutls_log_level;
        *param_3 = 0;
        if (iVar1 < 3) {
          return iVar2;
        }
        uVar5 = 0x1f2;
      }
    }
  }
  else {
    gnutls_x509_trust_list_iter_deinit();
    iVar1 = _gnutls_log_level;
    iVar2 = -0x38;
    *param_2 = 0;
    *param_3 = 0;
    if (iVar1 < 3) {
      return -0x38;
    }
    uVar5 = 0x1e5;
  }
LAB_001be1b0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_iter_get_ca",uVar5);
  return iVar2;
}

