// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_001a604c
// address: 0x1a604c
// body: available
// range: 0x1a604c-0x1a61c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a604c(long *param_1,long *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  iVar4 = (int)param_4[1];
  lVar5 = FUN_001a57d8(param_1,iVar4);
  if (lVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar12 = (ulong)iVar4;
    lVar10 = *param_1;
    uVar11 = 0;
    lVar5 = *param_2;
    if (*param_2 == 0) {
      lVar5 = lVar10;
    }
    lVar14 = 0;
    lVar13 = 0;
    lVar3 = *param_3;
    if (*param_3 == 0) {
      lVar3 = lVar10;
    }
    uVar8 = 0;
    while (uVar8 < uVar12) {
      uVar9 = *(ulong *)(lVar5 + lVar13 * 8) & (long)(uVar8 - (long)(int)param_2[1]) >> 0x3f;
      uVar6 = *(ulong *)(lVar3 + lVar14 * 8) & (long)(uVar8 - (long)(int)param_3[1]) >> 0x3f;
      *(ulong *)(lVar10 + uVar8 * 8) = (uVar9 - uVar6) - uVar11;
      if (uVar9 != uVar6) {
        uVar11 = (ulong)(uVar9 < uVar6);
      }
      uVar8 = uVar8 + 1;
      lVar13 = lVar13 - ((long)(uVar8 - (long)*(int *)((long)param_2 + 0xc)) >> 0x3f);
      lVar14 = lVar14 - ((long)(uVar8 - (long)*(int *)((long)param_3 + 0xc)) >> 0x3f);
    }
    lVar5 = *param_4;
    uVar6 = 0;
    for (uVar8 = 0; uVar8 < uVar12; uVar8 = uVar8 + 1) {
      uVar9 = (-uVar11 & *(ulong *)(lVar5 + uVar8 * 8)) + uVar6;
      uVar1 = uVar9 + *(long *)(lVar10 + uVar8 * 8);
      uVar6 = (ulong)(uVar9 < uVar6);
      *(ulong *)(lVar10 + uVar8 * 8) = uVar1;
      if (uVar1 < uVar9) {
        uVar6 = uVar6 + 1;
      }
    }
    uVar9 = 0;
    for (uVar8 = 0; uVar8 < uVar12; uVar8 = uVar8 + 1) {
      uVar1 = (uVar6 - uVar11 & *(ulong *)(lVar5 + uVar8 * 8)) + uVar9;
      uVar2 = uVar1 + *(long *)(lVar10 + uVar8 * 8);
      uVar9 = (ulong)(uVar1 < uVar9);
      *(ulong *)(lVar10 + uVar8 * 8) = uVar2;
      if (uVar2 < uVar1) {
        uVar9 = uVar9 + 1;
      }
    }
    uVar7 = 1;
    *(int *)(param_1 + 1) = iVar4;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  return uVar7;
}

