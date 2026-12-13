// 功能：功能未能确认；可见对 _gnutls_log、gnutls_ecc_curve_get_size 的调用。
// rea decompile_all
// name: gnutls_pubkey_import_ecc_raw
// address: 0x1692d0
// body: available
// range: 0x1692d0-0x1694ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pubkey_import_ecc_raw
              (undefined4 *param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_ecc_raw",0x584);
    return -0x32;
  }
  puVar1 = param_1 + 2;
  FUN_00153b74(puVar1);
  FUN_00153b68(puVar1);
  lVar4 = FUN_001e4f28(param_2);
  if ((lVar4 != 0) && (*(int *)(lVar4 + 0x14) == 7)) {
    iVar2 = gnutls_ecc_curve_get_size(param_2);
    if (iVar2 == *(int *)(param_3 + 1)) {
      iVar2 = FUN_0014df1c(param_1 + 0x28,*param_3,iVar2);
      if (-1 < iVar2) {
        param_1[0x25] = param_2;
        param_1[0x76] = 7;
        uVar3 = FUN_00167b58(puVar1);
        *param_1 = uVar3;
        return 0;
      }
      if (_gnutls_log_level < 3) goto LAB_001693d0;
      uVar5 = 0x594;
    }
    else {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) goto LAB_001693d0;
      uVar5 = 0x58e;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_ecc_raw",uVar5);
    goto LAB_001693d0;
  }
  uVar3 = *(undefined4 *)(param_3 + 1);
  uVar5 = *param_3;
  param_1[0x25] = param_2;
  iVar2 = FUN_00152248(puVar1,uVar5,uVar3);
  if (iVar2 == 0) {
    uVar3 = *(undefined4 *)(param_4 + 1);
    uVar5 = *param_4;
    param_1[0x22] = param_1[0x22] + 1;
    iVar2 = FUN_00152248(param_1 + 4,uVar5,uVar3);
    if (iVar2 == 0) {
      param_1[0x22] = param_1[0x22] + 1;
      param_1[0x76] = 4;
      uVar3 = FUN_00167b58(puVar1);
      *param_1 = uVar3;
      return 0;
    }
    if (2 < _gnutls_log_level) {
      uVar5 = 0x5ac;
      goto LAB_00169464;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar5 = 0x5a4;
LAB_00169464:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_import_ecc_raw",uVar5);
  }
  iVar2 = -0x17;
LAB_001693d0:
  FUN_00153b74(puVar1);
  return iVar2;
}

