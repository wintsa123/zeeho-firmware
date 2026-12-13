// 功能：功能未能确认；可见对 _gnutls_log、gnutls_oid_to_digest 的调用。
// rea decompile_all
// name: gnutls_pkcs12_mac_info
// address: 0x19ae14
// body: available
// range: 0x19ae14-0x19b05b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs12_mac_info
              (undefined8 *param_1,int *param_2,void *param_3,uint *param_4,undefined4 *param_5,
              undefined8 *param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_20;
  undefined4 local_18;
  void *local_10;
  uint local_8;
  
  local_20 = 0;
  local_18 = 0;
  local_10 = (void *)0x0;
  local_8 = 0;
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = 0;
  }
  if (param_1 == (undefined8 *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x7b0;
LAB_0019ae98:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_mac_info",uVar4);
    return -0x32;
  }
  iVar2 = FUN_00180694(*param_1,"macData.mac.digestAlgorithm.algorithm",&local_20);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x7b8;
    goto LAB_0019ae98;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = local_20;
  }
  iVar2 = gnutls_oid_to_digest();
  if ((iVar2 == 0) || (lVar3 = _gnutls_mac_to_entry(), lVar3 == 0)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_mac_info",0x7c2);
    }
    return -0x60;
  }
  if (param_6 != (undefined8 *)0x0) {
    local_20 = 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2;
  }
  if ((param_5 != (undefined4 *)0x0) &&
     (iVar2 = FUN_00193764(*param_1,"macData.iterations",param_5), iVar2 < 0)) {
    *param_5 = 1;
  }
  if (param_3 == (void *)0x0) {
LAB_0019af70:
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00180cf8(*param_1,"macData.macSalt",&local_10);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0019af74;
      uVar4 = 0x7de;
    }
    else {
      uVar1 = *param_4;
      *param_4 = local_8;
      if (local_8 <= uVar1) {
        if (local_8 != 0) {
          memcpy(param_3,local_10,(ulong)local_8);
        }
        goto LAB_0019af70;
      }
      iVar2 = -0x33;
      if (_gnutls_log_level < 3) goto LAB_0019af74;
      uVar4 = 0x7e8;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_mac_info",uVar4);
  }
LAB_0019af74:
  FUN_00197eac(&local_20);
  FUN_00197eac(&local_10);
  return iVar2;
}

