// 功能：功能未能确认；可见对 gnutls_x509_crt_get_key_purpose_oid、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001c7bfc
// address: 0x1c7bfc
// body: available
// range: 0x1c7bfc-0x1c7d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c7bfc(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  size_t local_88;
  undefined1 auStack_80 [128];
  
  iVar3 = 0;
  do {
    local_88 = 0x80;
    iVar1 = gnutls_x509_crt_get_key_purpose_oid(param_1,iVar3,auStack_80,&local_88,0);
    if (iVar1 == -0x38) {
      if (2 < _gnutls_log_level) {
        uVar2 = 0x899;
LAB_001c7c70:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","check_ocsp_purpose",uVar2);
      }
      return iVar1;
    }
    if (iVar1 == -0x33) {
      if (2 < _gnutls_log_level) {
        uVar2 = 0x89c;
LAB_001c7ccc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","check_ocsp_purpose",uVar2);
      }
    }
    else {
      if (iVar1 != 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar2 = 0x89f;
        goto LAB_001c7c70;
      }
      iVar1 = memcmp(auStack_80,"1.3.6.1.5.5.7.3.9",local_88);
      if (iVar1 == 0) {
        return 0;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0x8a3;
        goto LAB_001c7ccc;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

