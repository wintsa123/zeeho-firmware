// 功能：功能未能确认；可见对 __gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_setbit
// address: 0x11ca4c
// body: available
// range: 0x11ca4c-0x11cbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_setbit(int *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar9 = (ulong)param_1[1];
  uVar7 = param_2 >> 6;
  lVar4 = *(long *)(param_1 + 2);
  uVar8 = 1L << ((uint)param_2 & 0x3f);
  if ((long)uVar9 < 0) {
    uVar6 = -uVar9;
    if ((long)uVar7 < (long)uVar6) {
      for (uVar5 = 0; *(long *)(lVar4 + uVar5 * 8) == 0; uVar5 = uVar5 + 1) {
      }
      lVar1 = uVar7 * 8;
      plVar2 = (long *)(lVar4 + lVar1);
      uVar3 = *(ulong *)(lVar4 + lVar1);
      if ((long)uVar5 < (long)uVar7) {
        uVar3 = uVar3 & (uVar8 ^ 0xffffffffffffffff);
        *(ulong *)(lVar4 + lVar1) = uVar3;
        uVar8 = uVar7;
        if (uVar3 == 0) {
          uVar8 = uVar7 + 1;
        }
        if (uVar8 == uVar6) {
          do {
            if (*(long *)(lVar4 + uVar7 * 8 + -8) != 0) break;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          param_1[1] = -(int)uVar7;
        }
      }
      else if (uVar5 == uVar7) {
        *plVar2 = (uVar3 - 1 & (uVar8 ^ 0xffffffffffffffff)) + 1;
      }
      else {
        *plVar2 = uVar3 - uVar8;
        if (uVar3 < uVar8) {
          do {
            plVar2 = plVar2 + 1;
            lVar1 = *plVar2;
            *plVar2 = lVar1 + -1;
          } while (lVar1 == 0);
        }
        param_1[1] = (uint)(*(long *)(lVar4 + uVar9 * -8 + -8) == 0) - (int)uVar6;
      }
    }
  }
  else {
    if ((long)uVar7 < (long)uVar9) {
      uVar8 = *(ulong *)(lVar4 + uVar7 * 8) | uVar8;
    }
    else {
      if ((long)*param_1 <= (long)uVar7) {
        lVar4 = __gmpz_realloc(param_1,uVar7 + 1);
      }
      param_1[1] = (int)uVar7 + 1;
      if (uVar9 != uVar7) {
        lVar1 = 0;
        do {
          *(undefined8 *)(lVar4 + uVar9 * 8 + lVar1 * 8) = 0;
          lVar1 = lVar1 + 1;
        } while (uVar7 - uVar9 != lVar1);
      }
    }
    *(ulong *)(lVar4 + uVar7 * 8) = uVar8;
  }
  return;
}

