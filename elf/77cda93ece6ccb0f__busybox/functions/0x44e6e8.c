// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_0044c750。
// rea decompile_all
// name: FUN_0044e6e8
// address: 0x44e6e8
// body: available
// range: 0x44e6e8-0x44e7db inclusive
// range: 0x44e7e0-0x44e80b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044e6e8(long *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  uVar2 = param_2[3];
  *param_2 = param_3;
  param_2[6] = uVar2;
  param_2[7] = 0;
  lVar4 = FUN_00437870(-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
  *(long *)(param_2 + 8) = lVar4;
  if (lVar4 == 0) {
    return 0xc;
  }
  iVar7 = 0;
  lVar4 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar7 = iVar7 + 1;
      piVar1 = (int *)(*(long *)(param_2 + 4) + lVar4);
      lVar4 = lVar4 + 4;
      if (((*(byte *)(*param_1 + (long)*piVar1 * 0x10 + 8) >> 3 & 1) == 0) &&
         (iVar3 = FUN_0044c750(param_2 + 6), iVar3 < 0)) {
        return 0xc;
      }
    } while (iVar7 < (int)param_2[3]);
  }
  lVar6 = param_1[8];
  lVar8 = (ulong)(param_3 & *(uint *)((long)param_1 + 0x84)) * 0x10;
  lVar4 = lVar6 + lVar8;
  iVar7 = *(int *)(lVar6 + lVar8);
  if (iVar7 < *(int *)(lVar4 + 4)) {
    lVar5 = *(long *)(lVar4 + 8);
  }
  else {
    uVar2 = (iVar7 + 1U) * 2;
    lVar5 = FUN_00438090(*(undefined8 *)(lVar4 + 8),
                         -(ulong)((iVar7 + 1U & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                         (ulong)uVar2 << 3);
    if (lVar5 == 0) {
      return 0xc;
    }
    iVar7 = *(int *)(lVar6 + lVar8);
    *(uint *)(lVar4 + 4) = uVar2;
    *(long *)(lVar4 + 8) = lVar5;
  }
  *(int *)(lVar6 + lVar8) = iVar7 + 1;
  *(uint **)(lVar5 + (long)iVar7 * 8) = param_2;
  return 0;
}

