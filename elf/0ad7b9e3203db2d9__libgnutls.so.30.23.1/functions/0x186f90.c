// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: FUN_00186f90
// address: 0x186f90
// body: available
// range: 0x186f90-0x1872a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x187064 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00186f90(undefined4 param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_8;
  
  switch(param_1) {
  case 1:
  case 7:
    return 0;
  case 2:
    local_8 = 0;
    iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.Dss-Parms",&local_8);
    if (iVar1 == 0) {
      iVar1 = asn1_der_decoding(&local_8,param_2,param_3,0);
      if (iVar1 == 0) {
        iVar1 = FUN_00152a78(local_8,"p",param_4);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_dsa_params",0xcd);
          }
          asn1_delete_structure(&local_8);
        }
        else {
          lVar2 = param_4 + 8;
          iVar1 = FUN_00152a78(local_8,"q",lVar2);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_dsa_params",0xd6
                         );
            }
            asn1_delete_structure(&local_8);
            lVar2 = param_4;
          }
          else {
            iVar1 = FUN_00152a78(local_8,"g",param_4 + 0x10);
            if (-1 < iVar1) {
              asn1_delete_structure(&local_8);
              *(undefined4 *)(param_4 + 0x80) = 3;
              *(undefined4 *)(param_4 + 0x1d0) = 2;
              return 0;
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_dsa_params",0xe0
                         );
            }
            asn1_delete_structure(&local_8);
            FUN_00186020(param_4);
          }
          FUN_00186020(lVar2);
        }
        return 0xffffffb9;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_dsa_params",0xbf);
      }
      asn1_delete_structure(&local_8);
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_dsa_params",0xb8);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  default:
    if (_gnutls_log_level < 3) {
      return 0xfffffb1e;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_pubkey_params",0x25a);
    return 0xfffffb1e;
  case 4:
    uVar3 = FUN_00186060(param_2,param_3,param_4 + 0x8c);
    break;
  case 6:
    uVar3 = FUN_0018623c(param_2,param_3,param_4 + 0x1c0);
    break;
  case 8:
  case 9:
  case 10:
    uVar3 = FUN_001867b8(param_2,param_3,param_4,param_1);
  }
  return uVar3 & 0xffffffff;
}

