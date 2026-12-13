// 功能：功能未能确认；可见对 gnutls_sec_param_to_pk_bits、gnutls_ecc_curve_get_size 的调用。
// rea decompile_all
// name: FUN_001e513c
// address: 0x1e513c
// body: available
// range: 0x1e513c-0x1e521f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e513c(long param_1)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  
  iVar4 = *(int *)(*(long *)(param_1 + 0x10) + 0x10);
  piVar1 = &DAT_0027ef40;
  do {
    piVar6 = piVar1;
    if (*(long *)(piVar6 + -2) == 0) {
      return false;
    }
    piVar1 = piVar6 + 8;
  } while (*piVar6 != iVar4);
  if (*(char *)((long)piVar6 + 0x11) == '\0') {
    return false;
  }
  lVar7 = *(long *)(param_1 + 0xd8);
  if ((char)piVar6[4] == '\0') {
    if ((iVar4 - 0xcU < 2) && (iVar4 = gnutls_sec_param_to_pk_bits(4,0x28), lVar7 != 0)) {
      iVar5 = gnutls_ecc_curve_get_size(*(undefined4 *)(lVar7 + 0x28));
      return iVar4 <= iVar5 * 8;
    }
    bVar2 = true;
  }
  else {
    uVar3 = gnutls_sec_param_to_pk_bits(3,0x28);
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x10) == 0)) {
      iVar4 = gnutls_dh_get_prime_bits(param_1);
      bVar2 = (int)uVar3 <= iVar4;
    }
    else {
      bVar2 = uVar3 <= (uint)(*(int *)(*(long *)(lVar7 + 0x10) + 8) * 8);
    }
  }
  return bVar2;
}

