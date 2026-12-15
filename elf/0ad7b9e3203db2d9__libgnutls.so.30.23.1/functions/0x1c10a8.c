// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_aki_set_cert_issuer
// address: 0x1c10a8
// body: available
// range: 0x1c10a8-0x1c121f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_aki_set_cert_issuer
              (long param_1,undefined4 param_2,undefined8 *param_3,long param_4,undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_10 [2];
  
  iVar2 = FUN_0014df1c(param_1 + 0x20,*param_5,*(undefined4 *)(param_5 + 1));
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0x31e;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(*(long *)(param_1 + 0x10) + (ulong)*(uint *)(param_1 + 0x18) * 0x28) = param_2;
    iVar2 = FUN_0014df9c(local_10,*param_3,uVar1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x324;
    }
    else {
      if (param_4 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = (*(code *)gnutls_strdup)(param_4);
        if (lVar3 == 0) {
          iVar2 = -0x19;
          (*(code *)gnutls_free)(local_10[0]);
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar4 = 0x32a;
          goto LAB_001c10fc;
        }
      }
      iVar2 = FUN_001bf9fc(param_1 + 0x10,param_1 + 0x18,param_2,local_10,lVar3,0);
      if (-1 < iVar2) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x334;
    }
  }
LAB_001c10fc:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_aki_set_cert_issuer",uVar4);
  return iVar2;
}

