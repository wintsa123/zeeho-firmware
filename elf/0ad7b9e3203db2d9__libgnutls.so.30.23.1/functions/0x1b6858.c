// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding2 的调用。
// rea decompile_all
// name: gnutls_x509_crt_get_authority_info_access
// address: 0x1b6858
// body: available
// range: 0x1b6858-0x1b6a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b69b8 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_crt_get_authority_info_access
                (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int local_1c;
  undefined8 local_18;
  long local_10;
  int local_8;
  
  local_18 = 0;
  if (param_1 == 0) {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x102b;
  }
  else {
    uVar1 = FUN_001918d8(param_1,"1.3.6.1.5.5.7.1.1",0,&local_10);
    if ((int)uVar1 < 0) {
      return (ulong)uVar1;
    }
    if ((local_8 != 0) && (local_10 != 0)) {
      if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
        return 0xffffff9b;
      }
      iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.AuthorityInfoAccessSyntax",&local_18);
      if (iVar2 == 0) {
        local_1c = local_8;
        iVar2 = asn1_der_decoding2(&local_18,local_10,&local_1c,6,0);
        FUN_001b0fd0(&local_10);
        if (iVar2 == 0) {
          uVar1 = FUN_001b1094(local_18,param_2,param_3,param_4);
          uVar4 = (ulong)uVar1;
          asn1_delete_structure(&local_18);
          if (-1 < (int)uVar1) {
            return uVar4;
          }
          if (_gnutls_log_level < 3) {
            return uVar4;
          }
          uVar3 = 0x1051;
          goto LAB_001b6890;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_info_access",
                      0x1048);
        }
        asn1_delete_structure(&local_18);
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_info_access",
                      0x103f);
        }
        FUN_001b0fd0(&local_10);
      }
      uVar4 = FUN_00142d80(iVar2);
      return uVar4;
    }
    uVar4 = 0xffffffc8;
    if (_gnutls_log_level < 3) {
      return 0xffffffc8;
    }
    uVar3 = 0x1035;
  }
LAB_001b6890:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_authority_info_access",uVar3);
  return uVar4;
}

