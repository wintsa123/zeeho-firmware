// 功能：功能未能确认；可见将 3 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0011fd4c
// address: 0x11fd4c
// body: available
// range: 0x11fd4c-0x11ff03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011fd4c(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  puVar4 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x88);
  param_1[0x48] = (long)puVar4;
  *puVar4 = &LAB_0011fbf4;
  if (param_2 != 0) {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 3;
    (*(code *)*puVar5)(param_1);
  }
  iVar8 = (int)param_1[0x34];
  if (*(int *)(param_1[0x4f] + 0x10) != 0) {
    if (iVar8 < 2) {
      puVar5 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar5 + 5) = 0x30;
      (*(code *)*puVar5)(param_1);
    }
    lVar11 = param_1[0x48];
    lVar3 = param_1[0x34];
    lVar6 = (**(code **)param_1[1])
                      (param_1,1,
                       -(ulong)((*(uint *)(param_1 + 7) & 0x7fffffff) >> 0x1e) & 0xfffffff800000000
                       | (ulong)(*(uint *)(param_1 + 7) << 1) << 3);
    lVar12 = param_1[0x26];
    lVar9 = param_1[7];
    *(long *)(lVar11 + 0x68) = lVar6;
    *(long *)(lVar11 + 0x70) = lVar6 + (long)(int)lVar9 * 8;
    for (lVar9 = 0; iVar8 = (int)param_1[0x34], (int)lVar9 < (int)param_1[7]; lVar9 = lVar9 + 1) {
      iVar10 = 0;
      if (iVar8 != 0) {
        iVar10 = (*(int *)(lVar12 + 0xc) * *(int *)(lVar12 + 0x24)) / iVar8;
      }
      uVar1 = ((int)lVar3 + 4) * iVar10;
      lVar6 = (**(code **)param_1[1])
                        (param_1,1,
                         -(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                         (ulong)(uVar1 * 2) << 3);
      lVar6 = lVar6 + (long)iVar10 * 8;
      *(long *)(*(long *)(lVar11 + 0x68) + lVar9 * 8) = lVar6;
      *(long *)(*(long *)(lVar11 + 0x70) + lVar9 * 8) = lVar6 + (long)(int)uVar1 * 8;
      lVar12 = lVar12 + 0x60;
    }
    iVar8 = iVar8 + 2;
  }
  iVar10 = 0;
  puVar4 = puVar4 + 2;
  lVar9 = param_1[0x26];
  while (iVar10 < (int)param_1[7]) {
    iVar10 = iVar10 + 1;
    iVar2 = 0;
    if ((int)param_1[0x34] != 0) {
      iVar2 = (*(int *)(lVar9 + 0x24) * *(int *)(lVar9 + 0xc)) / (int)param_1[0x34];
    }
    uVar7 = (**(code **)(param_1[1] + 0x10))
                      (param_1,1,*(int *)(lVar9 + 0x24) * *(int *)(lVar9 + 0x1c),iVar2 * iVar8);
    *puVar4 = uVar7;
    puVar4 = puVar4 + 1;
    lVar9 = lVar9 + 0x60;
  }
  return;
}

