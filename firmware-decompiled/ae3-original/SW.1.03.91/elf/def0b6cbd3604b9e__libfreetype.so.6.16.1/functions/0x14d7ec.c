// 功能：功能未能确认；可见将 0xffffffff 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_0014d7ec
// address: 0x14d7ec
// body: available
// range: 0x14d7ec-0x14d8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014d7ec(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  byte *pbVar11;
  uint uVar12;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  pbVar11 = *(byte **)(param_2 + 2);
  lVar5 = *(long *)(param_1 + 2);
  lVar8 = lVar5 + (ulong)uVar1 * 0x30;
  for (; lVar5 != lVar8; lVar5 = lVar5 + 0x30) {
    *(undefined4 *)(lVar5 + 0x28) = 0xffffffff;
    *(uint *)(lVar5 + 0x18) = *(uint *)(lVar5 + 0x18) & 0xfffffffb;
  }
  uVar6 = 0;
  uVar12 = 0;
  uVar7 = 0;
  for (lVar5 = 0; uVar4 = (uint)uVar6, (uint)lVar5 < uVar2; lVar5 = lVar5 + 1) {
    if (uVar7 == 0) {
      uVar12 = (uint)*pbVar11;
      pbVar11 = pbVar11 + 1;
      uVar7 = 0x80;
    }
    if ((uVar7 & uVar12) != 0) {
      lVar8 = *(long *)(param_1 + 2) + lVar5 * 0x30;
      if ((*(uint *)(lVar8 + 0x18) >> 2 & 1) == 0) {
        lVar3 = *(long *)(param_1 + 4);
        *(uint *)(lVar8 + 0x18) = *(uint *)(lVar8 + 0x18) | 4;
        if (uVar4 < uVar1) {
          *(long *)(lVar3 + uVar6 * 8) = lVar8;
          uVar6 = (ulong)(uVar4 + 1);
        }
      }
    }
    uVar7 = (int)uVar7 >> 1;
  }
  lVar8 = *(long *)(param_1 + 4);
  param_1[1] = uVar4;
  for (lVar5 = 1; (int)lVar5 < (int)uVar4; lVar5 = lVar5 + 1) {
    piVar9 = *(int **)(lVar8 + lVar5 * 8);
    lVar3 = lVar5;
    while ((lVar3 = lVar3 + -1, -1 < (int)lVar3 &&
           (piVar10 = *(int **)(lVar8 + lVar3 * 8), *piVar9 <= *piVar10))) {
      *(int **)(lVar8 + lVar3 * 8 + 8) = piVar10;
      *(int **)(lVar8 + lVar3 * 8) = piVar9;
    }
  }
  return;
}

