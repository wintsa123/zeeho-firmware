// 功能：功能未能确认；可见对 _gnutls_log、gnutls_url_is_supported 的调用。
// rea decompile_all
// name: FUN_00162374
// address: 0x162374
// body: available
// range: 0x162374-0x162567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00162374(long param_1,undefined8 param_2,undefined4 param_3,long param_4,undefined4 param_5,
                ulong *param_6)

{
  int iVar1;
  void *__ptr;
  undefined8 uVar2;
  ulong local_8;
  
  iVar1 = FUN_0016dad0(param_2);
  if (iVar1 == 0) {
    __ptr = (void *)FUN_0017e2a0(param_2,&local_8);
    if (__ptr != (void *)0x0) {
      iVar1 = FUN_00161500(param_1,__ptr,local_8 & 0xffffffff,param_3,param_4,param_5,param_6);
      free(__ptr);
      return iVar1;
    }
    iVar1 = -0x40;
    if (_gnutls_log_level < 3) {
      return -0x40;
    }
    uVar2 = 0x254;
LAB_001624dc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","_gnutls_read_key_file",uVar2);
    return iVar1;
  }
  iVar1 = gnutls_url_is_supported(param_2);
  if (iVar1 == 0) {
    iVar1 = -0x4e2;
    if (_gnutls_log_level < 3) {
      return -0x4e2;
    }
    uVar2 = 0x24e;
    goto LAB_001624dc;
  }
  if ((param_4 != 0) && (*(long *)(param_1 + 0x68) == 0)) {
    snprintf((char *)(param_1 + 0x78),0x20,"%s",param_4);
    gnutls_certificate_set_pin_function(param_1,FUN_00160c10,(char *)(param_1 + 0x78));
  }
  local_8 = 0;
  iVar1 = gnutls_privkey_init();
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00162444;
    uVar2 = 0x194;
  }
  else {
    if (*(long *)(param_1 + 0x68) != 0) {
      gnutls_privkey_set_pin_function
                (local_8,*(long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
    }
    iVar1 = gnutls_privkey_import_url(local_8,param_2,0);
    if (-1 < iVar1) {
      *param_6 = local_8;
      return 0;
    }
    if (_gnutls_log_level < 3) goto LAB_00162444;
    uVar2 = 0x19e;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","read_key_url",uVar2);
LAB_00162444:
  if (local_8 == 0) {
    return iVar1;
  }
  gnutls_privkey_deinit();
  return iVar1;
}

