// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00147c18
// address: 0x147c18
// body: available
// range: 0x147c18-0x147d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00147c18(long *param_1,long param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined8 uVar3;
  
  if (1 < DAT_00283038 - 2U) {
    return -0x192;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 1)) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x29;
LAB_00147c74:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hash_int.c","_gnutls_hash_init",uVar3);
  }
  else {
    *param_1 = param_2;
    ppuVar2 = (undefined **)FUN_0016c364();
    if (ppuVar2 == (undefined **)0x0) {
LAB_00147cf4:
      ppuVar2 = &PTR_FUN_00282df0;
      iVar1 = (*(code *)PTR_FUN_00282df0)(*(undefined4 *)(param_2 + 0x18),param_1 + 6);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x3f;
        goto LAB_00147c74;
      }
    }
    else {
      if ((code *)*ppuVar2 == (code *)0x0) goto LAB_00147cf4;
      iVar1 = (*(code *)*ppuVar2)(*(undefined4 *)(param_2 + 0x18),param_1 + 6);
      if (iVar1 < 0) {
        iVar1 = -0x21;
        if (_gnutls_log_level < 3) {
          return -0x21;
        }
        uVar3 = 0x32;
        goto LAB_00147c74;
      }
    }
    iVar1 = 0;
    param_1[1] = (long)ppuVar2[1];
    param_1[2] = (long)ppuVar2[2];
    param_1[3] = (long)ppuVar2[3];
  }
  return iVar1;
}

