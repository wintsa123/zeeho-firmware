// 功能：功能未能确认；可见对 gnutls_privkey_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_certificate_set_x509_key
// address: 0x161790
// body: available
// range: 0x161790-0x1619db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_x509_key(long param_1,undefined8 *param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_14 = param_3;
  iVar1 = gnutls_privkey_init(&local_10);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x2f1;
LAB_001617e0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","gnutls_certificate_set_x509_key",uVar3);
    return iVar1;
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    gnutls_privkey_set_pin_function
              (local_10,*(long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
  }
  iVar1 = gnutls_privkey_import_x509(local_10,param_4,2);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x2fd;
    goto LAB_001617e0;
  }
  lVar2 = (*(code *)gnutls_malloc)((long)local_14 << 5);
  if (lVar2 == 0) {
    iVar1 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar3 = 0x304;
    goto LAB_001617e0;
  }
  iVar1 = FUN_00160e10(*param_2,&local_8);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001618f8;
    uVar3 = 0x30a;
  }
  else {
    iVar1 = gnutls_pcert_import_x509_list(lVar2,param_2,&local_14,4);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001618f8;
      uVar3 = 0x312;
    }
    else {
      iVar1 = FUN_00156688(param_1,local_10,local_8,lVar2,local_14);
      if (-1 < iVar1) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        iVar1 = FUN_00156b98(param_1);
        if (-1 < iVar1) {
          if ((*(uint *)(param_1 + 0x38) >> 1 & 1) == 0) {
            return 0;
          }
          return *(int *)(param_1 + 0x20) + -1;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x324;
        goto LAB_001617e0;
      }
      if (_gnutls_log_level < 3) goto LAB_001618f8;
      uVar3 = 0x31a;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","gnutls_certificate_set_x509_key",uVar3);
LAB_001618f8:
  (*(code *)gnutls_free)(lVar2);
  FUN_00160bc4(&local_8);
  return iVar1;
}

