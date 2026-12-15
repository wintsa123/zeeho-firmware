// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pubkey_get_preferred_hash_algorithm
// address: 0x169b9c
// body: available
// range: 0x169b9c-0x169cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_pubkey_get_preferred_hash_algorithm(long param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x125;
LAB_00169bc8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_get_preferred_hash_algorithm",
                uVar3);
    return uVar4;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x1d8)) {
  case 1:
switchD_00169c24_caseD_1:
    if (param_2 == (int *)0x0) {
      return 0;
    }
    break;
  case 2:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
    }
  case 4:
    lVar2 = FUN_00169ab8(param_1 + 8,0);
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar1 = *(int *)(lVar2 + 0x18);
    goto LAB_00169c5c;
  default:
    uVar4 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar3 = 0x15d;
    goto LAB_00169bc8;
  case 6:
    if (param_3 != (undefined4 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x1cc);
      if (iVar1 != 0) {
        *param_3 = 1;
        if (param_2 == (int *)0x0) {
          return 0;
        }
        goto LAB_00169ca8;
      }
      goto switchD_00169c24_caseD_1;
    }
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x1cc);
    if (iVar1 != 0) {
LAB_00169ca8:
      *param_2 = iVar1;
      return 0;
    }
    break;
  case 7:
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar1 = 8;
    goto LAB_00169c5c;
  case 8:
  case 9:
  case 10:
    if (param_2 != (int *)0x0) {
      iVar1 = FUN_00153800(*(undefined4 *)(param_1 + 0x1d8));
      *param_2 = iVar1;
    }
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    *param_3 = 1;
    return 0;
  }
  FUN_00167b58(param_1 + 8);
  iVar1 = FUN_001e60f0();
LAB_00169c5c:
  *param_2 = iVar1;
  return 0;
}

