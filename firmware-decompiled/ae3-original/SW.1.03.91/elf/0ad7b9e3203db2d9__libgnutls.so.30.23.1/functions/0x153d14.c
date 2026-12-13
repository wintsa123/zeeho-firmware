// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_00153d14
// address: 0x153d14
// body: available
// range: 0x153d14-0x154007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x153e48 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x154004 to 0x1550c8 FUN_001550c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00153d14(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_c;
  undefined8 local_8;
  
  local_8 = 0;
  if ((param_1 == 0) || (lVar3 = *(long *)(param_1 + 8), lVar3 == 0)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","encode_ber_digest_info",0x25d);
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Hash algorithm: %d has no OID\n",*(undefined4 *)(param_1 + 0x18));
    }
    return 0xffffffb0;
  }
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.DigestInfo",&local_8);
  if (iVar1 == 0) {
    iVar1 = asn1_write_value(local_8,"digestAlgorithm.algorithm",lVar3,1);
    if (iVar1 == 0) {
      iVar1 = asn1_write_value(local_8,"digestAlgorithm.parameters",&DAT_002054c3,2);
      if (iVar1 == 0) {
        iVar1 = asn1_write_value(local_8,"digest",*param_2,*(undefined4 *)(param_2 + 1));
        if (iVar1 == 0) {
          local_c = 0;
          iVar1 = asn1_der_coding(local_8,&DAT_00200366,0,&local_c,0);
          if (iVar1 == 0xc) {
            uVar2 = FUN_001550c8(&gnutls_malloc);
            return uVar2;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","encode_ber_digest_info",0x28a);
          }
          asn1_delete_structure(&local_8);
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","encode_ber_digest_info",0x282);
          }
          asn1_delete_structure(&local_8);
        }
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","encode_ber_digest_info",0x27a);
        }
        asn1_delete_structure(&local_8);
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","encode_ber_digest_info",0x26d);
      }
      asn1_delete_structure(&local_8);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","encode_ber_digest_info",0x266);
  }
  uVar2 = FUN_00142d80(iVar1);
  return uVar2;
}

