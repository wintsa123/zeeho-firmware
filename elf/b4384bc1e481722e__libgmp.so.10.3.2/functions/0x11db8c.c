// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpz_tdiv_r_2exp
// address: 0x11db8c
// body: available
// range: 0x11db8c-0x11dc9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_tdiv_r_2exp(int *param_1,int *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  iVar3 = param_2[1];
  uVar5 = param_3 >> 6;
  iVar2 = -iVar3;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  iVar3 = *param_1;
  uVar4 = (ulong)iVar2;
  if ((long)uVar5 < (long)uVar4) {
    uVar1 = *(ulong *)(*(long *)(param_2 + 2) + uVar5 * 8) &
            (-1L << ((uint)param_3 & 0x3f) ^ 0xffffffffffffffffU);
    if (uVar1 != 0) {
      uVar4 = uVar5 + 1;
      if ((long)iVar3 < (long)uVar4) {
        __gmpz_realloc(param_1,uVar4);
      }
      *(ulong *)(*(long *)(param_1 + 2) + uVar5 * 8) = uVar1;
      goto LAB_0011dc20;
    }
    lVar6 = uVar5 - 1;
    do {
      uVar4 = lVar6 + 1;
      if (lVar6 == -1) {
        uVar4 = 0;
        break;
      }
      lVar6 = lVar6 + -1;
    } while (*(long *)(*(long *)(param_2 + 2) + lVar6 * 8 + 8) == 0);
    uVar5 = uVar4;
    if ((long)uVar4 <= (long)iVar3) goto LAB_0011dc20;
  }
  else {
    uVar5 = uVar4;
    if (iVar2 <= iVar3) goto LAB_0011dc20;
  }
  __gmpz_realloc(param_1,uVar4);
  uVar5 = uVar4;
LAB_0011dc20:
  if (param_2 != param_1) {
    __gmpn_copyi(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_2 + 2),uVar5);
  }
  iVar2 = -(int)uVar4;
  if (-1 < param_2[1]) {
    iVar2 = (int)uVar4;
  }
  param_1[1] = iVar2;
  return;
}

