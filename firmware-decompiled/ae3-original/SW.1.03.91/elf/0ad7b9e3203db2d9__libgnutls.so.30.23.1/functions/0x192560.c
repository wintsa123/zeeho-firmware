// 功能：功能未能确认；可见对 _gnutls_log、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_00192560
// address: 0x192560
// body: available
// range: 0x192560-0x19274f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00192560(undefined8 param_1,char *param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char *param4;
  undefined8 local_88;
  char acStack_80 [128];
  
  local_88 = param_1;
  if (param_4 == (undefined1 *)0x0) {
    if (param_5 == 0) {
      param_4 = &DAT_00200366;
      goto LAB_001925e8;
    }
    uVar2 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x2be;
LAB_001925a4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_write_general_name",uVar3);
  }
  else {
LAB_001925e8:
    switch(param_3) {
    case 1:
      param4 = "dNSName";
      break;
    case 2:
      param4 = "rfc822Name";
      break;
    case 3:
      param4 = "uniformResourceIdentifier";
      break;
    case 4:
      param4 = "iPAddress";
      break;
    default:
      uVar2 = 0xffffffc5;
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar3 = 0x2cf;
      goto LAB_001925a4;
    }
    iVar1 = asn1_write_value(param_1,param_2,param4,1);
    if (iVar1 == 0) {
      snprintf(acStack_80,0x80,"%s.%s",param_2,param4);
      iVar1 = asn1_write_value(local_88,acStack_80,param_4,param_5);
      if (iVar1 == 0) {
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_write_general_name",0x2dd);
      }
      asn1_delete_structure(&local_88);
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_write_general_name",0x2d5);
    }
    uVar2 = FUN_00142d80(iVar1);
  }
  return uVar2;
}

