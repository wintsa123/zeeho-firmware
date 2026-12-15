// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crq_get_extension_by_oid 的调用。
// rea decompile_all
// name: gnutls_x509_crq_get_private_key_usage_period
// address: 0x18c6f0
// body: available
// range: 0x18c6f0-0x18c8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crq_get_private_key_usage_period
              (long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [128];
  
  local_90 = 0;
  local_88 = 0x80;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0xd4;
LAB_0018c730:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_private_key_usage_period",uVar2
               );
    return iVar1;
  }
  iVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.16",0,auStack_80,&local_88,param_4);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0xdc;
    goto LAB_0018c730;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.PrivateKeyUsagePeriod",&local_90);
  if (iVar1 == 0) {
    local_94 = (undefined4)local_88;
    iVar1 = asn1_der_decoding2(&local_90,auStack_80,&local_94,6,0);
    if (iVar1 == 0) {
      if (param_2 != (undefined8 *)0x0) {
        uVar2 = FUN_001877e8(local_90,"notBefore",1);
        *param_2 = uVar2;
      }
      iVar1 = 0;
      if (param_3 != (undefined8 *)0x0) {
        uVar2 = FUN_001877e8(local_90,"notAfter",1);
        *param_3 = uVar2;
      }
      goto LAB_0018c824;
    }
    if (2 < _gnutls_log_level) {
      uVar2 = 0xe8;
      goto LAB_0018c7f4;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar2 = 0xe1;
LAB_0018c7f4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_private_key_usage_period",uVar2
               );
  }
  iVar1 = FUN_00142d80(iVar1);
LAB_0018c824:
  asn1_delete_structure(&local_90);
  return iVar1;
}

