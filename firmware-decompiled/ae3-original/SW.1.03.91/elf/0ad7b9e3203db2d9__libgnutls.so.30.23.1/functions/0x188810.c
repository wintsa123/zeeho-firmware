// 功能：功能未能确认；可见对 _gnutls_log、asn1_read_value 的调用。
// rea decompile_all
// name: gnutls_x509_crl_get_signature
// address: 0x188810
// body: available
// range: 0x188810-0x1889bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18890c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_crl_get_signature(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint local_4;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar3 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar2 = 0x1bb;
LAB_00188844:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_get_signature",uVar2);
    return uVar3;
  }
  local_4 = 0;
  iVar1 = asn1_read_value(*param_1,"signature",0,&local_4);
  if (iVar1 == 0xc) {
    if ((local_4 & 7) != 0) {
      uVar3 = 0xffffffd5;
      if (_gnutls_log_level < 3) {
        return 0xffffffd5;
      }
      uVar2 = 0x1c9;
      goto LAB_00188844;
    }
    local_4 = local_4 >> 3;
    if (*param_3 < (ulong)local_4) {
      *param_3 = (ulong)local_4;
      return 0xffffffcd;
    }
    iVar1 = asn1_read_value(*param_1,"signature",param_2,&local_4);
    if (iVar1 == 0) {
      return 0;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_get_signature",0x1d6);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_get_signature",0x1c3);
  }
  uVar3 = FUN_00142d80(iVar1);
  return uVar3;
}

