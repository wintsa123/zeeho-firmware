// 功能：功能未能确认；可见对 gnutls_x509_crq_get_extension_by_oid、gnutls_x509_ext_import_basic_constraints 的调用。
// rea decompile_all
// name: gnutls_x509_crq_get_basic_constraints
// address: 0x18c9ac
// body: available
// range: 0x18c9ac-0x18cabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_get_basic_constraints
              (long param_1,undefined8 param_2,uint *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint local_11c;
  undefined8 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  local_118 = 0x100;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x667;
  }
  else {
    iVar1 = gnutls_x509_crq_get_extension_by_oid
                      (param_1,"2.5.29.19",0,auStack_100,&local_118,param_2);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x66f;
    }
    else {
      local_108 = (undefined4)local_118;
      local_110 = auStack_100;
      iVar1 = gnutls_x509_ext_import_basic_constraints(&local_110,&local_11c,param_4);
      if (param_3 != (uint *)0x0) {
        *param_3 = local_11c;
      }
      if (-1 < iVar1) {
        return local_11c;
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x67a;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_basic_constraints",uVar2);
  return iVar1;
}

