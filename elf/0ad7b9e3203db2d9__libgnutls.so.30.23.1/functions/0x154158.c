// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: gnutls_decode_ber_digest_info
// address: 0x154158
// body: available
// range: 0x154158-0x1544a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x154200 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_decode_ber_digest_info(undefined8 *param_1,int *param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int local_8c;
  undefined8 local_88;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.DigestInfo",&local_88);
  if (iVar1 == 0) {
    iVar1 = asn1_der_decoding(&local_88,*param_1,*(undefined4 *)(param_1 + 1),0);
    if (iVar1 == 0) {
      local_8c = 0x7f;
      iVar1 = asn1_read_value(local_88,"digestAlgorithm.algorithm",auStack_80,&local_8c);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","gnutls_decode_ber_digest_info",0x2f0);
        }
        asn1_delete_structure(&local_88);
        goto LAB_001541ec;
      }
      iVar1 = gnutls_oid_to_digest(auStack_80);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"verify.c: HASH OID: %s\n",auStack_80);
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","gnutls_decode_ber_digest_info",0x2fb);
        }
        asn1_delete_structure(&local_88);
        return 0xffffffa0;
      }
      local_8c = 0x7f;
      iVar1 = asn1_read_value(local_88,"digestAlgorithm.parameters",auStack_80,&local_8c);
      if ((iVar1 != 2) &&
         (((iVar1 != 0 || (local_8c != 2)) ||
          (iVar1 = memcmp(auStack_80,&DAT_002054c3,2), iVar1 != 0)))) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","gnutls_decode_ber_digest_info",0x309);
        }
        asn1_delete_structure(&local_88);
        return 0xffffffb9;
      }
      local_8c = *param_4;
      iVar1 = asn1_read_value(local_88,"digest",param_3,&local_8c);
      if (iVar1 == 0) {
        *param_4 = local_8c;
        asn1_delete_structure(&local_88);
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","gnutls_decode_ber_digest_info",0x312);
      }
      *param_4 = local_8c;
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","gnutls_decode_ber_digest_info",0x2e7);
    }
    asn1_delete_structure(&local_88);
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","gnutls_decode_ber_digest_info",0x2df);
  }
LAB_001541ec:
  uVar2 = FUN_00142d80(iVar1);
  return uVar2;
}

