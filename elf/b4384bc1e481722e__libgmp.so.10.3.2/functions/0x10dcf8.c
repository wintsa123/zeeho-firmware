// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __gmpf_eq
// address: 0x10dcf8
// body: available
// range: 0x10dcf8-0x10de47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpf_eq(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  if ((int)(*(uint *)(param_1 + 4) ^ *(uint *)(param_2 + 4)) < 0) {
    return false;
  }
  uVar7 = (ulong)(int)*(uint *)(param_1 + 4);
  uVar6 = (ulong)(int)*(uint *)(param_2 + 4);
  if (uVar7 != 0) {
    if (uVar6 == 0) {
      return false;
    }
    if (*(long *)(param_1 + 8) != *(long *)(param_2 + 8)) {
      return false;
    }
    uVar3 = -uVar7;
    if (-1 < (long)uVar7) {
      uVar3 = uVar7;
    }
    lVar1 = *(long *)(param_1 + 0x10) + uVar3 * 8;
    uVar7 = -uVar6;
    if (-1 < (long)uVar6) {
      uVar7 = uVar6;
    }
    lVar2 = *(long *)(param_2 + 0x10) + uVar7 * 8;
    if (*(ulong *)(lVar2 + -8) >> ((ulong)(0x3f - (int)LZCOUNT(*(undefined8 *)(lVar1 + -8))) & 0x3f)
        != 1) {
      return false;
    }
    param_3 = LZCOUNT(*(undefined8 *)(lVar1 + -8)) + param_3;
    uVar6 = param_3 + 0x3fU >> 6;
    if ((long)uVar6 < (long)uVar3) {
      uVar3 = uVar6;
    }
    if ((long)uVar6 < (long)uVar7) {
      uVar7 = uVar6;
    }
    uVar6 = uVar3;
    if ((long)uVar7 < (long)uVar3) {
      uVar6 = uVar7;
    }
    lVar10 = uVar6 * -8;
    uVar8 = uVar6;
    while (uVar8 = uVar8 - 1, 0 < (long)uVar8) {
      if (*(long *)(lVar1 + lVar10 + uVar8 * 8) != *(long *)(lVar2 + lVar10 + uVar8 * 8)) {
        return false;
      }
    }
    lVar9 = (uVar3 + uVar7) - uVar6;
    lVar5 = lVar9 - uVar6;
    if (lVar5 == 0) {
      uVar6 = *(ulong *)(lVar2 + lVar10) ^ *(ulong *)(lVar1 + lVar10);
    }
    else {
      if (*(ulong *)(lVar2 + lVar10) != *(ulong *)(lVar1 + lVar10)) {
        return false;
      }
      lVar2 = lVar2 + lVar10;
      if ((long)uVar7 < (long)uVar3) {
        lVar2 = lVar1 + lVar10;
      }
      puVar4 = (ulong *)(lVar2 + lVar5 * -8);
      while (lVar5 = lVar5 + -1, 0 < lVar5) {
        if (puVar4[lVar5] != 0) {
          return false;
        }
      }
      uVar6 = *puVar4;
    }
    uVar7 = param_3 + (lVar9 + -1) * -0x40;
    if (uVar7 < 0x40) {
      uVar6 = uVar6 >> ((ulong)(0x40 - (int)uVar7) & 0x3f);
    }
  }
  return uVar6 == 0;
}

