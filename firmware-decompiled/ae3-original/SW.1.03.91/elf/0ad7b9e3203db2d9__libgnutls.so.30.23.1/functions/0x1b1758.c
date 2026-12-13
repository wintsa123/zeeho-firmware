// 功能：功能未能确认；可见对 _gnutls_log、gnutls_subject_alt_names_get 的调用。
// rea decompile_all
// name: FUN_001b1758
// address: 0x1b1758
// body: available
// range: 0x1b1758-0x1b1923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001b1758(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,uint *param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint local_38;
  uint local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = 0;
  local_28 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","get_alt_name",0x70b);
    return -0x38;
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  puVar3 = &local_20;
  uVar1 = gnutls_subject_alt_names_get(param_1,param_2,&local_38,puVar3,&local_30);
  if ((int)uVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001b1854;
    uVar4 = 0x714;
  }
  else {
    if (param_6 == 0) {
      if (param_5 != (uint *)0x0) goto LAB_001b18fc;
LAB_001b1908:
      iVar2 = FUN_001b1014(local_38);
      if (iVar2 != 0) goto LAB_001b18bc;
      uVar1 = FUN_001828a8(puVar3,param_3,param_4);
    }
    else {
      if ((local_38 == 5) &&
         (iVar2 = gnutls_x509_othername_to_virtual(local_30,puVar3,&local_34,&local_10), -1 < iVar2)
         ) {
        local_38 = local_34;
        local_20 = local_10;
        local_18 = local_8;
      }
      if (param_5 != (uint *)0x0) {
LAB_001b18fc:
        *param_5 = local_38;
        if (param_6 == 0) goto LAB_001b1908;
      }
      puVar3 = &local_30;
LAB_001b18bc:
      uVar1 = FUN_001827e8(puVar3,param_3,param_4);
    }
    if (-1 < (int)uVar1) {
      uVar1 = local_38;
      goto LAB_001b1854;
    }
    if (_gnutls_log_level < 3) goto LAB_001b1854;
    uVar4 = 0x730;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","get_alt_name",uVar4);
LAB_001b1854:
  (*(code *)gnutls_free)(local_10);
  return uVar1;
}

