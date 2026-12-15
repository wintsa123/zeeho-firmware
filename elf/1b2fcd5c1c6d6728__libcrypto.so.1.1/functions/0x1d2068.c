// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001d2068
// address: 0x1d2068
// body: available
// range: 0x1d2068-0x1d21db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2068(uint *param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint local_40 [8];
  uint local_20 [8];
  
  lVar3 = 0;
  do {
    *(int *)((long)local_40 + lVar3) = *(int *)(param_2 + lVar3 + 0x20) + *(int *)(param_2 + lVar3);
    *(int *)((long)local_20 + lVar3) = *(int *)(param_3 + lVar3 + 0x20) + *(int *)(param_3 + lVar3);
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x20);
  uVar5 = 0;
  uVar4 = 0;
  lVar3 = 0;
  do {
    lVar11 = lVar3 * 4;
    lVar7 = 0;
    lVar9 = 0;
    do {
      lVar9 = lVar9 + (ulong)*(uint *)(param_2 + lVar11) * (ulong)*(uint *)(param_3 + lVar7 * 4);
      uVar5 = uVar5 + (ulong)local_20[lVar7] * (ulong)*(uint *)((long)local_40 + lVar11);
      lVar6 = lVar7 * 4;
      lVar8 = param_2 + lVar11;
      lVar7 = lVar7 + 1;
      lVar11 = lVar11 + -4;
      uVar4 = uVar4 + (ulong)*(uint *)(param_3 + lVar6 + 0x20) * (ulong)*(uint *)(lVar8 + 0x20);
    } while ((int)lVar7 <= (int)lVar3);
    lVar6 = uVar5 - lVar9;
    lVar9 = lVar9 + uVar4;
    lVar8 = 0x1c;
    lVar10 = 0;
    lVar7 = lVar3 + 1;
    for (lVar11 = lVar7; (int)lVar11 != 8; lVar11 = lVar11 + 1) {
      lVar9 = lVar9 - (ulong)*(uint *)(param_2 + lVar8) * (ulong)*(uint *)(param_3 + lVar11 * 4);
      lVar10 = lVar10 + (ulong)*(uint *)((long)local_40 + lVar8) * (ulong)local_20[lVar11];
      lVar1 = param_2 + lVar8;
      lVar8 = lVar8 + -4;
      lVar6 = lVar6 + (ulong)*(uint *)(lVar1 + 0x20) * (ulong)*(uint *)(param_3 + lVar11 * 4 + 0x20)
      ;
    }
    param_1[lVar3] = (uint)(lVar9 + lVar10) & 0xfffffff;
    param_1[lVar3 + 8] = (uint)(lVar6 + lVar10) & 0xfffffff;
    uVar4 = (ulong)(lVar9 + lVar10) >> 0x1c;
    uVar5 = (ulong)(lVar6 + lVar10) >> 0x1c;
    lVar3 = lVar7;
  } while (lVar7 != 8);
  uVar4 = (ulong)param_1[8] + uVar4 + uVar5;
  uVar2 = *param_1;
  param_1[8] = (uint)uVar4 & 0xfffffff;
  *param_1 = (uint)(uVar2 + uVar5) & 0xfffffff;
  param_1[9] = param_1[9] + (int)(uVar4 >> 0x1c);
  param_1[1] = param_1[1] + (int)(uVar2 + uVar5 >> 0x1c);
  return;
}

