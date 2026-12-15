// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding2 的调用。
// rea decompile_all
// name: FUN_00187f38
// address: 0x187f38
// body: available
// range: 0x187f38-0x18810b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188090 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00187f38(long param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int local_14;
  long local_10;
  int local_8;
  
  *param_2 = 0;
  if (param_1 == 0) {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x361;
  }
  else {
    uVar1 = FUN_00191910(param_1,"2.5.29.35",0,&local_10,param_3);
    uVar4 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar3 = 0x368;
    }
    else {
      if ((local_8 != 0) && (local_10 != 0)) {
        iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.AuthorityKeyIdentifier",param_2);
        if (iVar2 == 0) {
          local_14 = local_8;
          iVar2 = asn1_der_decoding2(param_2,local_10,&local_14,6,0);
          FUN_00187e54(&local_10);
          if (iVar2 == 0) {
            return 0;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","_get_authority_key_id",0x37c);
          }
          asn1_delete_structure(param_2);
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","_get_authority_key_id",0x373);
          }
          FUN_00187e54(&local_10);
        }
        uVar4 = FUN_00142d80(iVar2);
        return uVar4;
      }
      uVar4 = 0xffffffc8;
      if (_gnutls_log_level < 3) {
        return 0xffffffc8;
      }
      uVar3 = 0x36c;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","_get_authority_key_id",uVar3);
  return uVar4;
}

