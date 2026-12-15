// 功能：功能未能确认；检查 uVar7 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003efcfc
// address: 0x3efcfc
// body: available
// range: 0x3efcfc-0x3efe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3efdb4 to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003efcfc(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  undefined8 uVar17;
  
  puVar8 = (undefined8 *)*param_1;
  iVar16 = *(int *)(puVar8 + 2);
  uVar7 = *(uint *)((long)puVar8 + 0x14);
  uVar17 = *(undefined8 *)*puVar8;
  lVar14 = param_1[5];
  uVar6 = 3;
  if ((uVar7 & 2) == 0) {
    uVar6 = 1;
  }
  uVar15 = param_1[7];
  if ((uVar7 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_003de62c(uVar17,"png_write_image: internal call error");
  }
  if ((uVar7 >> 5 & 1) == 0) {
    uVar13 = (ulong)uVar6;
  }
  else {
    lVar14 = lVar14 + 2;
    uVar15 = uVar15 + 2;
    uVar13 = 0xffffffff;
  }
  iVar2 = *(int *)((long)puVar8 + 0xc);
  uVar13 = -(uVar13 >> 0x1f) & 0xfffffffe00000000 | uVar13 << 1;
  lVar1 = (ulong)(uVar6 - 1) * 2 + 4;
  for (; iVar16 != 0; iVar16 = iVar16 + -1) {
    lVar11 = lVar14;
    for (uVar9 = uVar15; uVar9 < uVar15 + (ulong)(iVar2 + uVar6 * iVar2) * 2; uVar9 = uVar9 + lVar1)
    {
      uVar3 = *(ushort *)(lVar11 + uVar13);
      *(ushort *)(uVar9 + uVar13) = uVar3;
      uVar7 = (uint)uVar3;
      if ((ushort)(uVar3 - 1) < 0xfffe) {
        uVar12 = 0;
        if (uVar7 != 0) {
          uVar12 = ((uVar3 >> 1) + 0x7fff8000) / (uint)uVar3;
        }
      }
      else {
        uVar12 = 0;
      }
      lVar10 = 0;
      do {
        uVar4 = *(ushort *)(lVar11 + lVar10);
        if ((uint)uVar3 < (uint)uVar4 || uVar7 == uVar4) {
          uVar5 = 0xffff;
        }
        else {
          uVar5 = (ushort)(uVar4 * uVar12 + 0x4000 >> 0xf);
          if (uVar4 == 0 || uVar7 == 0xffff) {
            uVar5 = uVar4;
          }
        }
        *(ushort *)(uVar9 + lVar10) = uVar5;
        lVar10 = lVar10 + 2;
      } while ((ulong)(uVar6 - 1) * 2 + 2 != lVar10);
      lVar11 = lVar11 + lVar1;
    }
    FUN_003ef738(uVar17,param_1[7]);
    lVar14 = lVar14 + ((ulong)*(ushort *)(param_1 + 6) & 0xfffe);
  }
  return 1;
}

