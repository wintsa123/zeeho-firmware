// 功能：功能未能确认；可见对 asn1_der_coding、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00181070
// address: 0x181070
// body: available
// range: 0x181070-0x181357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18110c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00181070(undefined8 param_1,undefined8 param_2,long *param_3,int param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  int local_10;
  int local_c;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar1 = asn1_der_coding(param_1,param_2,0,&local_10,0);
  if (iVar1 != 0xc) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_der_encode",0x36c);
    }
    uVar2 = FUN_00142d80(iVar1);
    return uVar2;
  }
  if (param_4 != 0) {
    local_10 = local_10 + 0x10;
  }
  local_c = local_10;
  lVar3 = (*(code *)gnutls_malloc)((long)local_10);
  if (lVar3 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_der_encode",0x379);
    return 0xffffffe7;
  }
  iVar1 = asn1_der_coding(param_1,param_2,lVar3,&local_10,0);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_der_encode",0x37f);
    }
    goto LAB_001811fc;
  }
  if (param_4 == 0) {
LAB_00181348:
    *param_3 = lVar3;
    *(int *)(param_3 + 1) = local_10;
    return 0;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-7-Data",&local_8);
  if (iVar1 == 0) {
    iVar1 = asn1_write_value(local_8,&DAT_00200366,lVar3,local_10);
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_der_encode",0x38f);
      }
      goto LAB_001811fc;
    }
    iVar1 = asn1_der_coding(local_8,&DAT_00200366,lVar3,&local_c,0);
    if (iVar1 == 0) {
      local_10 = local_c;
      asn1_delete_structure(&local_8);
      goto LAB_00181348;
    }
    if (_gnutls_log_level < 3) goto LAB_001811fc;
    uVar4 = 0x396;
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001811fc;
    uVar4 = 0x388;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_der_encode",uVar4);
LAB_001811fc:
  uVar2 = FUN_00142d80(iVar1);
  (*(code *)gnutls_free)(lVar3);
  asn1_delete_structure(&local_8);
  return uVar2 & 0xffffffff;
}

