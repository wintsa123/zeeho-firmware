// 功能：功能未能确认；可见对 asn1_read_value、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00197f7c
// address: 0x197f7c
// body: available
// range: 0x197f7c-0x19826b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19801c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00197f7c(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_11c;
  long local_118;
  undefined8 local_110;
  undefined4 local_108;
  char acStack_100 [128];
  undefined1 auStack_80 [128];
  
  local_11c = 0x7f;
  local_118 = 0;
  local_110 = 0;
  local_108 = 0;
  iVar1 = asn1_read_value(param_1,"authSafe.contentType",acStack_100,&local_11c);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_decode_pkcs12_auth_safe",0x3f);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  iVar1 = strcmp(acStack_100,"1.2.840.113549.1.7.1");
  if (iVar1 == 0) {
    uVar2 = FUN_00180d00(param_1,"authSafe.content",&local_110,7,1);
    uVar3 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_decode_pkcs12_auth_safe",0x51);
      }
    }
    else {
      iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-AuthenticatedSafe",&local_118);
      if (iVar1 == 0) {
        iVar1 = asn1_der_decoding(&local_118,local_110,local_108,auStack_80);
        if (iVar1 == 0) {
          if (param_3 == (undefined8 *)0x0) {
            FUN_00197eac(&local_110);
          }
          else {
            *param_3 = local_110;
            *(undefined4 *)(param_3 + 1) = local_108;
          }
          if (param_2 == (long *)0x0) {
            asn1_delete_structure(&local_118);
            return 0;
          }
          *param_2 = local_118;
          return 0;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_decode_pkcs12_auth_safe",100);
        }
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"DER error: %s\n",auStack_80);
        }
      }
      else if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_decode_pkcs12_auth_safe",0x5b);
      }
      uVar3 = FUN_00142d80(iVar1);
      uVar3 = uVar3 & 0xffffffff;
    }
    if (local_118 != 0) {
      asn1_delete_structure(&local_118);
    }
    FUN_00197eac(&local_110);
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_decode_pkcs12_auth_safe",0x44);
    }
    uVar3 = 0xffffff9f;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Unknown PKCS12 Content OID \'%s\'\n",acStack_100);
    }
  }
  return uVar3;
}

