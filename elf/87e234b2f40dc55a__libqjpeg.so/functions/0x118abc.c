// 功能：功能未能确认；可见将 0x15 写入 puVar8 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00118abc
// address: 0x118abc
// body: available
// range: 0x118abc-0x118cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118abc(long *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  iVar11 = *(int *)((long)param_1 + 0x24);
  if ((iVar11 != 0xcd) || ((int)param_1[0x15] != 0)) {
    puVar8 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar8 + 5) = 0x15;
    *(int *)((long)puVar8 + 0x2c) = iVar11;
    (*(code *)*puVar8)(param_1);
  }
  if (param_2 == (uint *)0x0 || param_3 == (int *)0x0) {
    puVar8 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar8 + 5) = 5;
    (*(code *)*puVar8)(param_1);
  }
  if ((*param_3 == 0) || (*(uint *)(param_1 + 0x11) < *param_3 + *param_2)) {
    puVar8 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar8 + 5) = 0x48;
    (*(code *)*puVar8)(param_1);
  }
  if (*param_3 != (int)param_1[0x11]) {
    uVar7 = *(uint *)(param_1 + 0x34);
    if (((int)param_1[0x37] != 1) || ((int)param_1[7] != 1)) {
      uVar7 = uVar7 * (int)param_1[0x33];
    }
    uVar1 = *param_2;
    lVar10 = (long)(int)uVar7;
    bVar5 = false;
    iVar11 = 0;
    uVar4 = 0;
    if (uVar7 != 0) {
      uVar4 = uVar1 / uVar7;
    }
    *param_2 = uVar4 * uVar7;
    iVar6 = (uVar1 + *param_3) - uVar4 * uVar7;
    lVar9 = param_1[0x47];
    *param_3 = iVar6;
    *(int *)(param_1 + 0x11) = iVar6;
    uVar3 = 0;
    if (lVar10 != 0) {
      uVar3 = (undefined4)((long)(ulong)*param_2 / lVar10);
    }
    *(undefined4 *)(lVar9 + 0x14) = uVar3;
    iVar6 = FUN_0012b7b4(iVar6 + *param_2,lVar10);
    lVar9 = param_1[0x26];
    *(int *)(param_1[0x47] + 0x18) = iVar6 + -1;
    while (iVar11 < (int)param_1[7]) {
      if (((int)param_1[0x37] != 1) || (iVar6 = 1, (int)param_1[7] != 1)) {
        iVar6 = *(int *)(lVar9 + 8);
      }
      iVar2 = *(int *)(lVar9 + 0x2c);
      uVar7 = FUN_0012b7b4((int)param_1[0x11] * *(int *)(lVar9 + 8),(long)(int)param_1[0x33]);
      *(uint *)(lVar9 + 0x2c) = uVar7;
      if ((uVar7 < 2) && (1 < iVar2)) {
        bVar5 = true;
      }
      lVar12 = (long)iVar11;
      iVar11 = iVar11 + 1;
      lVar9 = lVar9 + 0x60;
      uVar3 = 0;
      if (lVar10 != 0) {
        uVar3 = (undefined4)((long)(ulong)(iVar6 * *param_2) / lVar10);
      }
      *(undefined4 *)(param_1[0x47] + lVar12 * 4 + 0x1c) = uVar3;
      iVar6 = FUN_0012b7b4((*param_2 + (int)param_1[0x11]) * iVar6,lVar10);
      *(int *)(param_1[0x47] + lVar12 * 4 + 0x44) = iVar6 + -1;
    }
    if (bVar5) {
      *(undefined4 *)(param_1[0x47] + 0x6c) = 1;
      FUN_001251d8(param_1);
      *(undefined4 *)(param_1[0x47] + 0x6c) = 0;
    }
  }
  return;
}

