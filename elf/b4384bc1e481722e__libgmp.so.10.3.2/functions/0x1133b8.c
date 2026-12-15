// 功能：功能未能确认；可见对 __gmpz_realloc 的调用。
// rea decompile_all
// name: __gmpz_clrbit
// address: 0x1133b8
// body: available
// range: 0x1133b8-0x113557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_clrbit(int *param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar5 = param_2 >> 6;
  iVar1 = param_1[1];
  uVar8 = (ulong)iVar1;
  lVar3 = *(long *)(param_1 + 2);
  uVar9 = 1L << ((uint)param_2 & 0x3f);
  if ((long)uVar8 < 0) {
    uVar10 = -uVar8;
    if ((long)uVar5 < (long)uVar10) {
      for (uVar2 = 0; *(long *)(lVar3 + uVar2 * 8) == 0; uVar2 = uVar2 + 1) {
      }
      if ((long)uVar2 < (long)uVar5) {
        *(ulong *)(lVar3 + uVar5 * 8) = *(ulong *)(lVar3 + uVar5 * 8) | uVar9;
      }
      else if (uVar2 == uVar5) {
        lVar7 = uVar2 * 8;
        lVar6 = (*(long *)(lVar3 + lVar7) - 1U | uVar9) + 1;
        *(long *)(lVar3 + lVar7) = lVar6;
        if (lVar6 == 0) {
          if ((long)*param_1 <= (long)uVar10) {
            lVar3 = __gmpz_realloc(param_1,1 - uVar8);
          }
          *(undefined8 *)(lVar3 + uVar8 * -8) = 0;
          plVar4 = (long *)(lVar3 + lVar7 + 8);
          do {
            lVar6 = *plVar4;
            *plVar4 = lVar6 + 1;
            plVar4 = plVar4 + 1;
          } while (lVar6 + 1 == 0);
          param_1[1] = iVar1 - (int)*(undefined8 *)(lVar3 + uVar8 * -8);
        }
      }
    }
    else {
      if ((long)*param_1 <= (long)uVar5) {
        lVar3 = __gmpz_realloc(param_1,uVar5 + 1);
      }
      param_1[1] = ~(uint)uVar5;
      if (uVar5 != uVar10) {
        lVar6 = 0;
        do {
          *(undefined8 *)(lVar3 + uVar8 * -8 + lVar6 * 8) = 0;
          lVar6 = lVar6 + 1;
        } while (uVar8 + uVar5 != lVar6);
      }
      *(ulong *)(lVar3 + uVar5 * 8) = uVar9;
    }
  }
  else if ((long)uVar5 < (long)uVar8) {
    uVar10 = *(ulong *)(lVar3 + uVar5 * 8) & (uVar9 ^ 0xffffffffffffffff);
    *(ulong *)(lVar3 + uVar5 * 8) = uVar10;
    uVar9 = uVar5;
    if (uVar10 == 0) {
      uVar9 = uVar5 + 1;
    }
    if (uVar9 == uVar8) {
      lVar6 = uVar5 - 1;
      do {
        iVar1 = (int)lVar6 + 1;
        if (lVar6 == -1) {
          iVar1 = 0;
          break;
        }
        lVar6 = lVar6 + -1;
      } while (*(long *)(lVar3 + lVar6 * 8 + 8) == 0);
      param_1[1] = iVar1;
    }
  }
  return;
}

