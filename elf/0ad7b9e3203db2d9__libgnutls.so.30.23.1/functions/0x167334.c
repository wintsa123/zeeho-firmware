// 功能：功能未能确认；可见对 gnutls_url_is_supported、gnutls_load_file 的调用。
// rea decompile_all
// name: gnutls_pcert_list_import_x509_file
// address: 0x167334
// body: available
// range: 0x167334-0x167577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pcert_list_import_x509_file
              (undefined8 param_1,uint *param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  uint local_1c;
  long local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar1 = gnutls_url_is_supported(param_3);
  if (iVar1 == 0) {
    iVar1 = gnutls_load_file(param_3,&local_10);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pcert.c","gnutls_pcert_list_import_x509_file",0x115);
      return iVar1;
    }
    iVar1 = gnutls_x509_crt_list_import2(&local_18,&local_1c,&local_10,param_4,param_7 | 4);
    if (-1 < iVar1) goto LAB_001674f0;
    if (_gnutls_log_level < 3) goto LAB_0016740c;
    uVar3 = 0x119;
  }
  else {
    iVar1 = gnutls_x509_crt_list_import_url(&local_18,&local_1c,param_3,param_5,param_6,0);
    if ((iVar1 < 0) &&
       (iVar2 = gnutls_x509_crt_list_import_url(&local_18,&local_1c,param_3,param_5,param_6,1),
       iVar2 < 0)) {
      if (_gnutls_log_level < 3) goto LAB_0016740c;
      uVar3 = 0x10e;
    }
    else {
LAB_001674f0:
      if (*param_2 < local_1c) {
        iVar1 = -0x33;
        if (_gnutls_log_level < 3) goto LAB_0016740c;
        uVar3 = 0x11f;
      }
      else {
        iVar1 = gnutls_pcert_import_x509_list(param_1,local_18,&local_1c,param_7);
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_2 = local_1c;
          goto LAB_0016740c;
        }
        if (_gnutls_log_level < 3) goto LAB_0016740c;
        uVar3 = 0x126;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pcert.c","gnutls_pcert_list_import_x509_file",uVar3);
LAB_0016740c:
  for (uVar4 = 0; uVar4 < local_1c; uVar4 = uVar4 + 1) {
    gnutls_x509_crt_deinit(*(undefined8 *)(local_18 + (ulong)uVar4 * 8));
  }
  (*(code *)gnutls_free)();
  (*(code *)gnutls_free)(local_10);
  return iVar1;
}

