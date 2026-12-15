// 功能：功能未能确认；可见对 __gmpn_popcount 的调用。
// rea decompile_all
// name: __gmp_primesieve
// address: 0x10c66c
// body: available
// range: 0x10c66c-0x10c89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long __gmp_primesieve(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long extraout_x18;
  long extraout_x18_00;
  ulong uVar16;
  
  uVar1 = (param_2 - 5U | 1) / 0xc0 + 1;
  if (uVar1 < 0x1001) {
    FUN_0010c504();
    lVar5 = extraout_x18_00;
  }
  else {
    lVar6 = (uVar1 & 0x7ff) + 0x800;
    lVar4 = FUN_0010c504(param_1,lVar6 * 0xc0 + 1);
    lVar4 = lVar4 + lVar6 * 8;
    uVar9 = lVar6 * 0x40 + 0x1ffff;
    do {
      uVar3 = uVar9 - 0x1ffff;
      uVar11 = uVar9 - 0x20000;
      lVar5 = 0;
      do {
        *(undefined8 *)(lVar4 + lVar5) = 0;
        lVar5 = lVar5 + 8;
      } while (lVar5 != 0x4000);
      lVar5 = 0;
      uVar10 = 1;
      uVar7 = 0;
      do {
        uVar2 = uVar7 + 1;
        if ((uVar10 & *(ulong *)(param_1 + lVar5 * 8)) == 0) {
          uVar14 = uVar2 & 1;
          lVar13 = uVar2 * 3 + uVar14 + 1;
          uVar7 = ((-uVar14 & uVar7 + 2) - 1) + uVar2 + lVar13 * uVar2;
          if (uVar9 < uVar7) break;
          uVar8 = lVar13 * 2;
          uVar12 = (uint)uVar8 & 0x3f;
          if (-1 < lVar13 * -2) {
            uVar12 = -((uint)(lVar13 * -2) & 0x3f);
          }
          if (uVar7 < uVar3) {
            uVar15 = 0;
            if (uVar8 != 0) {
              uVar15 = (uVar11 - uVar7) / uVar8;
            }
            uVar7 = uVar7 + uVar8 + uVar15 * uVar8;
          }
          uVar7 = uVar7 - uVar3;
          uVar15 = uVar7 & 0x3f;
          if (-1 < (long)-uVar7) {
            uVar15 = -(-uVar7 & 0x3f);
          }
          uVar15 = 1L << (uVar15 & 0x3f);
          for (; (long)uVar7 < 0x20000; uVar7 = uVar7 + uVar8) {
            lVar13 = ((long)uVar7 / 0x40) * 8;
            uVar16 = *(ulong *)(lVar4 + lVar13) | uVar15;
            uVar15 = uVar15 >> ((ulong)-uVar12 & 0x3f) | uVar15 << 0x40 - ((ulong)-uVar12 & 0x3f);
            *(ulong *)(lVar4 + lVar13) = uVar16;
          }
          uVar14 = uVar14 + (uVar2 * 3 + 6) * uVar2;
          if (uVar14 <= uVar9) {
            if (uVar14 < uVar3) {
              uVar7 = 0;
              if (uVar8 != 0) {
                uVar7 = (uVar11 - uVar14) / uVar8;
              }
              uVar14 = uVar14 + uVar8 + uVar7 * uVar8;
            }
            uVar14 = uVar14 - uVar3;
            uVar7 = uVar14 & 0x3f;
            if (-1 < (long)-uVar14) {
              uVar7 = -(-uVar14 & 0x3f);
            }
            uVar7 = 1L << (uVar7 & 0x3f);
            for (; (long)uVar14 < 0x20000; uVar14 = uVar14 + uVar8) {
              lVar13 = ((long)uVar14 / 0x40) * 8;
              uVar15 = *(ulong *)(lVar4 + lVar13) | uVar7;
              uVar7 = uVar7 >> ((ulong)-uVar12 & 0x3f) | uVar7 << 0x40 - ((ulong)-uVar12 & 0x3f);
              *(ulong *)(lVar4 + lVar13) = uVar15;
            }
            goto LAB_0010c70c;
          }
        }
        else {
LAB_0010c70c:
          lVar13 = (long)uVar10 >> 0x3f;
          uVar10 = -lVar13 | uVar10 << 1;
          lVar5 = lVar5 + -lVar13;
        }
        uVar7 = uVar2;
      } while (uVar2 <= uVar11);
      lVar6 = lVar6 + 0x800;
      uVar9 = uVar9 + 0x20000;
      lVar4 = lVar4 + 0x4000;
      lVar5 = extraout_x18;
    } while (lVar6 < (long)uVar1);
  }
  if ((lVar5 + 1U & 0x3f) != 0) {
    lVar6 = uVar1 * 8 + -8;
    *(ulong *)(param_1 + lVar6) = *(ulong *)(param_1 + lVar6) | -1L << ((int)lVar5 + 1U & 0x3f);
  }
  lVar5 = __gmpn_popcount(param_1,uVar1);
  return uVar1 * 0x40 - lVar5;
}

