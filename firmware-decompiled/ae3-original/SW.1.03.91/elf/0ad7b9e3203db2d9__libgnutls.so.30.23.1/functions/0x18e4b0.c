// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_x509_crq_set_private_key_usage_period
// address: 0x18e4b0
// body: available
// range: 0x18e4b0-0x18e6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18e5a8 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_crq_set_private_key_usage_period
                (long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined1 auStack_10 [16];
  
  local_18 = 0;
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_private_key_usage_period",0xae5
               );
    return 0xffffffce;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.PrivateKeyUsagePeriod",&local_18);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_private_key_usage_period",
                  0xaed);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  uVar2 = FUN_00187a04(local_18,"notBefore",param_2,1);
  uVar3 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0018e608;
    uVar4 = 0xaf3;
  }
  else {
    uVar2 = FUN_00187a04(local_18,"notAfter",param_3,1);
    uVar3 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0018e608;
      uVar4 = 0xaf9;
    }
    else {
      uVar2 = FUN_00181070(local_18,&DAT_00200366,auStack_10,0);
      uVar3 = (ulong)uVar2;
      if (-1 < (int)uVar2) {
        uVar3 = FUN_00191ee4(param_1,"2.5.29.16",auStack_10,0);
        uVar3 = uVar3 & 0xffffffff;
        FUN_0018a7c8(auStack_10);
        goto LAB_0018e608;
      }
      if (_gnutls_log_level < 3) goto LAB_0018e608;
      uVar4 = 0xaff;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_set_private_key_usage_period",uVar4);
LAB_0018e608:
  asn1_delete_structure(&local_18);
  return uVar3;
}

