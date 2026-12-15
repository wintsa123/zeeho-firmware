// 功能：功能未能确认；可见对 gnutls_x509_crq_get_attribute_by_oid、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00191ee4
// address: 0x191ee4
// body: available
// range: 0x191ee4-0x192267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19205c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00191ee4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 local_24;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_20 = 0;
  uVar1 = gnutls_x509_crq_get_attribute_by_oid(param_1,"1.2.840.113549.1.9.14",0,0,&local_20);
  if (uVar1 == 0xffffffcd) {
    lVar3 = (*(code *)gnutls_malloc)(local_20);
    if (lVar3 == 0) {
      uVar5 = 0xffffffe7;
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar4 = 0x21b;
      goto LAB_00191f74;
    }
    uVar5 = gnutls_x509_crq_get_attribute_by_oid(param_1,"1.2.840.113549.1.9.14",0,lVar3,&local_20);
    uVar5 = uVar5 & 0xffffffff;
  }
  else {
    uVar5 = (ulong)uVar1;
    lVar3 = 0;
  }
  if ((int)uVar5 < 0) {
    if ((int)uVar5 != -0x38) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_x509_crq_set_extension",0x229);
      }
      (*(code *)gnutls_free)(lVar3);
      return uVar5;
    }
    local_20 = 0;
  }
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.Extensions",&local_18);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_x509_crq_set_extension",0x233);
    }
    (*(code *)gnutls_free)(lVar3);
LAB_00192040:
    uVar5 = FUN_00142d80(iVar2);
    return uVar5;
  }
  if (local_20 != 0) {
    local_24 = (undefined4)local_20;
    iVar2 = asn1_der_decoding2(&local_18,lVar3,&local_24,6,0);
    (*(code *)gnutls_free)(lVar3);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_x509_crq_set_extension",0x23e);
      }
      asn1_delete_structure(&local_18);
      goto LAB_00192040;
    }
  }
  uVar1 = FUN_00191980(local_18,&DAT_00200366,param_2,param_3,param_4);
  if ((int)uVar1 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_x509_crq_set_extension",0x246);
    }
    asn1_delete_structure(&local_18);
    return (ulong)uVar1;
  }
  uVar1 = FUN_00181070(local_18,&DAT_00200366,&local_10,0);
  uVar5 = (ulong)uVar1;
  asn1_delete_structure(&local_18);
  if ((int)uVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar4 = 0x250;
  }
  else {
    uVar1 = gnutls_x509_crq_set_attribute_by_oid(param_1,"1.2.840.113549.1.9.14",local_10,local_8);
    uVar5 = (ulong)uVar1;
    (*(code *)gnutls_free)(local_10);
    if (-1 < (int)uVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return uVar5;
    }
    uVar4 = 0x25a;
  }
LAB_00191f74:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_x509_crq_set_extension",uVar4);
  return uVar5;
}

