// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __gmpz_scan1
// address: 0x11c4c4
// body: available
// range: 0x11c4c4-0x11c5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_scan1(long param_1,ulong param_2)

{
  long lVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  
  lVar3 = (long)*(int *)(param_1 + 4);
  uVar4 = param_2 >> 6;
  lVar1 = -lVar3;
  if (-1 < lVar3) {
    lVar1 = lVar3;
  }
  if ((long)uVar4 < lVar1) {
    lVar6 = *(long *)(param_1 + 8);
    puVar2 = (ulong *)(lVar6 + uVar4 * 8);
    if (param_2 == 0) goto LAB_0011c52c;
    uVar5 = *(ulong *)(lVar6 + uVar4 * 8);
    puVar7 = (ulong *)(lVar6 + lVar1 * 8 + -8);
    if (lVar3 < 0) {
      do {
        if (uVar4 == 0) {
          if (uVar5 == 0) goto LAB_0011c528;
          uVar5 = uVar5 - 1;
          break;
        }
        uVar4 = uVar4 - 1;
      } while (*(long *)(lVar6 + uVar4 * 8) == 0);
      uVar5 = (1L << ((uint)param_2 & 0x3f)) - 1U | uVar5;
      while (uVar5 == 0xffffffffffffffff) {
        if (puVar2 == puVar7) {
          return lVar1 << 6;
        }
        puVar2 = puVar2 + 1;
        uVar5 = *puVar2;
      }
      uVar5 = ~uVar5;
    }
    else {
      uVar5 = -1L << ((uint)param_2 & 0x3f) & uVar5;
      if (uVar5 == 0) {
        if (puVar7 == puVar2) {
          return 0xffffffffffffffff;
        }
LAB_0011c528:
        do {
          puVar2 = puVar2 + 1;
LAB_0011c52c:
          uVar5 = *puVar2;
        } while (uVar5 == 0);
      }
    }
    uVar4 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    param_2 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) + ((long)puVar2 - lVar6 >> 3) * 0x40;
  }
  else if (-1 < lVar3) {
    param_2 = 0xffffffffffffffff;
  }
  return param_2;
}

