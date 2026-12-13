// 功能：功能未能确认；函数体调用了 FUN_003de62c、FUN_003e188c。
// rea decompile_all
// name: FUN_003e2620
// address: 0x3e2620
// body: available
// range: 0x3e2620-0x3e2853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3e266c to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003e2620(long *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  byte bVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  
  puVar7 = (undefined8 *)*param_1;
  lVar19 = *(long *)*puVar7;
  if (*(char *)(lVar19 + 0x2d4) == '\0') {
    uVar20 = 1;
  }
  else {
    uVar20 = 7;
    if (*(char *)(lVar19 + 0x2d4) != '\x01') {
                    /* WARNING: Subroutine does not return */
      FUN_003de62c(lVar19,"unknown interlace type");
    }
  }
  iVar2 = *(int *)((long)puVar7 + 0xc);
  uVar3 = *(uint *)(puVar7 + 2);
  lVar14 = param_1[7];
  uVar17 = 0;
  uVar18 = 3;
  if ((*(uint *)((long)puVar7 + 0x14) & 2) == 0) {
    uVar18 = 1;
  }
  do {
    if (*(char *)(lVar19 + 0x2d4) == '\x01') {
      uVar1 = (int)(7 - uVar17) >> 1;
      iVar11 = (1 << (ulong)(uVar1 & 0x1f)) + -1;
      if ((int)uVar17 < 2) {
        iVar11 = 7;
      }
      uVar6 = (uVar17 & 1) << (ulong)(3U - ((int)(uVar17 + 1) >> 1) & 0x1f) & 7;
      uVar13 = uVar1;
      if ((int)uVar17 < 2) {
        uVar13 = 3;
      }
      if ((iVar11 - uVar6) + iVar2 >> (ulong)(uVar13 & 0x1f) != 0) {
        uVar6 = uVar6 * uVar18;
        uVar13 = (~uVar17 & 1) << (ulong)(3U - ((int)uVar17 >> 1) & 0x1f) & 7;
        iVar11 = 8 >> ((int)(uVar17 - 1) >> 1 & 0x1fU);
        if ((int)uVar17 < 3) {
          iVar11 = 8;
        }
        uVar1 = uVar18 << (ulong)(uVar1 & 0x1f);
        goto LAB_003e2750;
      }
    }
    else {
      uVar13 = 0;
      iVar11 = 1;
      uVar6 = 0;
      uVar1 = uVar18;
LAB_003e2750:
      for (; uVar13 < uVar3; uVar13 = uVar13 + iVar11) {
        lVar16 = param_1[5];
        FUN_003e188c(lVar19,lVar16,0);
        lVar8 = param_1[6] + (ulong)uVar13 * lVar14;
        for (uVar9 = lVar8 + (ulong)uVar6; uVar9 < lVar8 + (ulong)(uVar18 * iVar2);
            uVar9 = uVar9 + uVar1) {
          bVar4 = *(byte *)(lVar16 + (ulong)uVar18);
          if (bVar4 != 0) {
            lVar15 = 0;
            do {
              bVar10 = *(byte *)(lVar16 + lVar15);
              if (bVar4 != 0xff) {
                uVar5 = (uint)(ushort)(&DAT_00460404)[*(byte *)(uVar9 + lVar15)] *
                        (0xff - (uint)bVar4) + (uint)bVar10 * 0xffff;
                uVar12 = (ulong)(uVar5 >> 0xf);
                bVar10 = (byte)((uint)*(ushort *)(&DAT_00460004 + uVar12 * 2) +
                                ((uVar5 & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar12] >> 0xc) >> 8
                               );
              }
              *(byte *)(uVar9 + lVar15) = bVar10;
              lVar15 = lVar15 + 1;
            } while ((uint)lVar15 < uVar18);
          }
          lVar16 = lVar16 + (ulong)(uVar18 + 1);
        }
      }
    }
    uVar17 = uVar17 + 1;
    if (uVar20 == uVar17) {
      return 1;
    }
  } while( true );
}

