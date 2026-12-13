// 功能：功能未能确认；可见将 0x7d 写入 lVar15 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00119634
// address: 0x119634
// body: available
// range: 0x119634-0x119937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119634(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  code *pcVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  iVar1 = *(int *)((long)param_1 + 0x214);
  lVar14 = param_1[0x4d];
  if (*(int *)((long)param_1 + 0x13c) == 0) {
    if ((((iVar1 != 0) || (*(int *)((long)param_1 + 0x21c) != 0)) || ((int)param_1[0x44] != 0)) ||
       ((int)param_1[0x43] < 0x3f)) {
      lVar15 = *param_1;
      *(undefined4 *)(lVar15 + 0x28) = 0x7d;
      (**(code **)(lVar15 + 8))(param_1,0xffffffff);
    }
    pcVar7 = FUN_00119a24;
    goto LAB_001196c4;
  }
  iVar2 = (int)param_1[0x43];
  iVar3 = *(int *)((long)param_1 + 0x21c);
  iVar4 = (int)param_1[0x44];
  if (iVar1 == 0) {
    if (iVar2 == 0) goto LAB_00119674;
LAB_00119724:
    puVar10 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar10 + 5) = 0x11;
    *(int *)((long)puVar10 + 0x2c) = iVar1;
    *(int *)(puVar10 + 6) = iVar2;
    *(int *)((long)puVar10 + 0x34) = iVar3;
    *(int *)(puVar10 + 7) = iVar4;
    (*(code *)*puVar10)(param_1);
  }
  else {
    if (((iVar2 < iVar1) || (0x3f < iVar2)) || ((int)param_1[0x37] != 1)) goto LAB_00119724;
LAB_00119674:
    if (((iVar3 != 0) && (iVar3 + -1 != iVar4)) || (0xd < iVar4)) goto LAB_00119724;
  }
  for (lVar15 = 0; (int)lVar15 < (int)param_1[0x37]; lVar15 = lVar15 + 1) {
    uVar6 = *(uint *)(param_1[lVar15 + 0x38] + 4);
    uVar13 = -(ulong)(uVar6 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar6 << 8;
    lVar16 = param_1[0x18] + uVar13;
    if ((*(int *)((long)param_1 + 0x214) != 0) && (*(int *)(param_1[0x18] + uVar13) < 0)) {
      lVar8 = *param_1;
      *(undefined4 *)(lVar8 + 0x28) = 0x76;
      *(uint *)(lVar8 + 0x2c) = uVar6;
      *(undefined4 *)(lVar8 + 0x30) = 0;
      (**(code **)(lVar8 + 8))(param_1,0xffffffff);
    }
    for (lVar8 = (long)*(int *)((long)param_1 + 0x214); (int)lVar8 <= (int)param_1[0x43];
        lVar8 = lVar8 + 1) {
      iVar1 = *(int *)(lVar16 + lVar8 * 4);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      if (*(int *)((long)param_1 + 0x21c) != iVar1) {
        lVar9 = *param_1;
        *(undefined4 *)(lVar9 + 0x28) = 0x76;
        *(uint *)(lVar9 + 0x2c) = uVar6;
        *(int *)(lVar9 + 0x30) = (int)lVar8;
        (**(code **)(lVar9 + 8))(param_1,0xffffffff);
      }
      *(int *)(lVar16 + lVar8 * 4) = (int)param_1[0x44];
    }
  }
  if (*(int *)((long)param_1 + 0x21c) == 0) {
    pcVar7 = FUN_0011a1b8;
    pcVar12 = FUN_00119fe4;
  }
  else {
    pcVar7 = FUN_00119f44;
    pcVar12 = FUN_00119d70;
  }
  if (*(int *)((long)param_1 + 0x214) != 0) {
    pcVar7 = pcVar12;
  }
LAB_001196c4:
  *(code **)(lVar14 + 8) = pcVar7;
  for (lVar15 = 0; (int)lVar15 < (int)param_1[0x37]; lVar15 = lVar15 + 1) {
    lVar16 = param_1[lVar15 + 0x38];
    if ((*(int *)((long)param_1 + 0x13c) == 0) ||
       ((*(int *)((long)param_1 + 0x214) == 0 && (*(int *)((long)param_1 + 0x21c) == 0)))) {
      uVar6 = *(uint *)(lVar16 + 0x14);
      if (0xf < uVar6) {
        puVar10 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar10 + 5) = 0x32;
        *(uint *)((long)puVar10 + 0x2c) = uVar6;
        (*(code *)*puVar10)(param_1);
      }
      lVar8 = lVar14 + (long)(int)uVar6 * 8;
      if (*(long *)(lVar8 + 0x50) == 0) {
        uVar11 = (**(code **)param_1[1])(param_1,1,0x40);
        *(undefined8 *)(lVar8 + 0x50) = uVar11;
      }
      puVar10 = *(undefined8 **)(lVar8 + 0x50);
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
      puVar10[4] = 0;
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
      lVar8 = lVar14 + lVar15 * 4;
      *(undefined4 *)(lVar8 + 0x2c) = 0;
      *(undefined4 *)(lVar8 + 0x3c) = 0;
    }
    if ((*(int *)((long)param_1 + 0x13c) == 0) || (*(int *)((long)param_1 + 0x214) != 0)) {
      uVar6 = *(uint *)(lVar16 + 0x18);
      if (0xf < uVar6) {
        puVar10 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar10 + 5) = 0x32;
        *(uint *)((long)puVar10 + 0x2c) = uVar6;
        (*(code *)*puVar10)(param_1);
      }
      lVar16 = lVar14 + (long)(int)uVar6 * 8;
      if (*(long *)(lVar16 + 0xd0) == 0) {
        uVar11 = (**(code **)param_1[1])(param_1,1,0x100);
        *(undefined8 *)(lVar16 + 0xd0) = uVar11;
      }
      memset(*(void **)(lVar16 + 0xd0),0,0x100);
    }
  }
  *(undefined4 *)(lVar14 + 0x28) = 0xfffffff0;
  uVar5 = *(undefined4 *)((long)param_1 + 0x174);
  *(undefined8 *)(lVar14 + 0x18) = 0;
  *(undefined8 *)(lVar14 + 0x20) = 0;
  *(undefined4 *)(lVar14 + 0x4c) = uVar5;
  return;
}

