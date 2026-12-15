// 功能：功能未能确认；可见对 gnutls_load_file、gnutls_certificate_set_ocsp_status_request_mem 的调用。
// rea decompile_all
// name: gnutls_certificate_set_ocsp_status_request_file2
// address: 0x174d88
// body: available
// range: 0x174d88-0x174e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
gnutls_certificate_set_ocsp_status_request_file2
          (long param_1,undefined8 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (param_3 < *(uint *)(param_1 + 0x20)) {
    iVar1 = gnutls_load_file(param_2,&local_10);
    if (-1 < iVar1) {
      uVar2 = gnutls_certificate_set_ocsp_status_request_mem(param_1,&local_10,param_3,param_4);
      (*(code *)gnutls_free)(local_10);
      return uVar2;
    }
    uVar2 = 0xffffffc0;
    if (_gnutls_log_level < 3) {
      return 0xffffffc0;
    }
    uVar3 = 0x17f;
  }
  else {
    uVar2 = 0xffffffc8;
    if (_gnutls_log_level < 3) {
      return 0xffffffc8;
    }
    uVar3 = 0x17b;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp-api.c",
              "gnutls_certificate_set_ocsp_status_request_file2",uVar3);
  return uVar2;
}

