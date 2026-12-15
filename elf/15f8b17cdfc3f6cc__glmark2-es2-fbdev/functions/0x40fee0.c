// 功能：功能未能确认；可见对 fmod、sin 的调用。
// rea decompile_all
// name: FUN_0040fee0
// address: 0x40fee0
// body: available
// range: 0x40fee0-0x410123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040fee0(double param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  double dVar15;
  ulong local_28;
  ulong uStack_20;
  ulong *local_18;
  ulong *local_10;
  ulong *local_8;
  
  plVar4 = (long *)FUN_0042bd0c();
  local_18 = (ulong *)0x0;
  local_10 = (ulong *)0x0;
  local_8 = (ulong *)0x0;
  for (uVar14 = 0; uVar12 = *(ulong *)(param_2 + 0x130), uVar14 <= uVar12; uVar14 = uVar14 + 1) {
    dVar15 = fmod(((double)uVar14 * *(double *)(param_2 + 0x120)) / (double)uVar12 -
                  *(double *)(param_2 + 0x160) * param_1,*(double *)(param_2 + 0x150));
    if (dVar15 < 0.0) {
      dVar15 = dVar15 + *(double *)(param_2 + 0x150);
    }
    if (*(double *)(param_2 + 0x148) < dVar15) {
      dVar15 = 0.0;
    }
    else {
      dVar15 = sin(dVar15 * *(double *)(param_2 + 0x140));
      dVar15 = dVar15 * 0.2;
    }
    if (*(double *)(*(long *)(param_2 + 0x168) + uVar14 * 8) != dVar15) {
      if ((local_18 == local_10) || (local_10[-1] != uVar14 - 1)) {
        local_28 = uVar14 - 1;
        if (uVar14 == 0) {
          local_28 = 0;
        }
        uStack_20 = uVar14;
        if (local_10 == local_8) {
                    /* try { // try from 00410000 to 004100ff has its CatchHandler @ 00410124 */
          FUN_0040fdd0(&local_18,local_10,&local_28);
        }
        else {
          if (local_10 != (ulong *)0x0) {
            *local_10 = local_28;
            local_10[1] = uVar14;
          }
          local_10 = local_10 + 2;
        }
      }
      else {
        local_10[-1] = uVar14;
      }
    }
    *(double *)(*(long *)(param_2 + 0x168) + uVar14 * 8) = dVar15;
  }
  for (puVar9 = local_18; local_10 != puVar9; puVar9 = puVar9 + 2) {
    lVar5 = *(long *)(param_2 + 0x138) * 6;
    uVar14 = puVar9[1];
    if (uVar14 < uVar12) {
      uVar14 = uVar14 + 1;
    }
    uVar10 = (*puVar9 & 1) + *puVar9 * lVar5;
    uVar14 = uVar14 * lVar5;
    lVar5 = uVar10 * 0x18;
    uVar11 = uVar10;
    while (uVar11 < uVar14) {
      uVar13 = uVar11 & 1;
      lVar8 = *(long *)(param_2 + 0x168);
      uVar6 = *(long *)(param_2 + 0x138) * 6;
      uVar3 = (uVar11 / 3) * 3;
      lVar7 = *(long *)(*plVar4 + lVar5);
      lVar5 = lVar5 + 0x18;
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar11 / uVar6;
      }
      uVar11 = uVar11 + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar3 / uVar6;
      }
      *(float *)(lVar7 + 8) = (float)*(double *)(lVar8 + (uVar1 + uVar13) * 8);
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = (uVar3 + 1) / uVar6;
      }
      uVar13 = 0;
      if (uVar6 != 0) {
        uVar13 = (uVar3 + 2) / uVar6;
      }
      *(float *)(lVar7 + 0x14) = (float)*(double *)(lVar8 + (uVar2 + (uVar3 & 1)) * 8);
      *(float *)(lVar7 + 0x20) = (float)*(double *)(lVar8 + (uVar1 + (uVar3 + 1 & 1)) * 8);
      *(float *)(lVar7 + 0x2c) = (float)*(double *)(lVar8 + (uVar13 + (uVar3 + 2 & 1)) * 8);
    }
    *puVar9 = uVar10;
    puVar9[1] = uVar14 - 1;
  }
  FUN_0042cc08(param_2,&local_18);
  if (local_18 != (ulong *)0x0) {
    operator_delete(local_18);
  }
  return;
}

