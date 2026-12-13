// 功能：功能未能确认；可见对 gnutls_dh_params_export2_pkcs3、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_dh_params_export_pkcs3
// address: 0x1442d4
// body: available
// range: 0x1442d4-0x144437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1443fc to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_dh_params_export_pkcs3
              (undefined8 param_1,undefined8 param_2,void *param_3,ulong *param_4)

{
  void *pvVar1;
  int iVar2;
  ulong __n;
  void *local_10;
  uint local_8;
  
  local_10 = (void *)0x0;
  local_8 = 0;
  iVar2 = gnutls_dh_params_export2_pkcs3(param_1,param_2,&local_10);
  pvVar1 = local_10;
  if (iVar2 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_export_pkcs3",0x22d);
    }
  }
  else if (*param_4 < (ulong)(local_8 + 1)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh.c","gnutls_dh_params_export_pkcs3",0x230);
    }
    iVar2 = -0x33;
    (*(code *)gnutls_free)(local_10);
    *param_4 = (ulong)(local_8 + 1);
  }
  else {
    if (local_10 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("out.data != NULL","dh.c",0x236,"gnutls_dh_params_export_pkcs3");
    }
    __n = (ulong)local_8;
    *param_4 = __n;
    if (param_3 != (void *)0x0) {
      memcpy(param_3,local_10,__n);
      *(undefined1 *)((long)param_3 + __n) = 0;
    }
    iVar2 = 0;
    (*(code *)gnutls_free)(pvVar1);
  }
  return iVar2;
}

