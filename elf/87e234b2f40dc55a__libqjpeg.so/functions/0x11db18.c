// 功能：功能未能确认；可见将 0x34 写入 puVar11 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0011db18
// address: 0x11db18
// body: available
// range: 0x11db18-0x11de03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011db18(long *param_1,int param_2,uint param_3,long *param_4)

{
  long lVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  byte local_510 [264];
  uint local_408 [258];
  
  if (3 < param_3) {
    puVar11 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar11 + 5) = 0x34;
    *(uint *)((long)puVar11 + 0x2c) = param_3;
    (*(code *)*puVar11)();
  }
  if (param_2 == 0) {
    lVar15 = param_1[(long)(int)param_3 + 0x21];
  }
  else {
    lVar15 = param_1[(long)(int)param_3 + 0x1d];
  }
  if (lVar15 == 0) {
    puVar11 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar11 + 5) = 0x34;
    *(uint *)((long)puVar11 + 0x2c) = param_3;
    (*(code *)*puVar11)(param_1);
  }
  if (*param_4 == 0) {
    lVar9 = (**(code **)param_1[1])(param_1,1,0x528);
    *param_4 = lVar9;
  }
  lVar18 = *param_4;
  lVar9 = 1;
  *(long *)(lVar18 + 0x120) = lVar15;
  iVar16 = 0;
  do {
    bVar6 = *(byte *)(lVar15 + lVar9);
    iVar3 = (uint)bVar6 + iVar16;
    if (0x100 < iVar3) {
      puVar11 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar11 + 5) = 9;
      (*(code *)*puVar11)(param_1);
    }
    pbVar10 = local_510 + iVar16;
    pbVar2 = pbVar10 + bVar6;
    for (; pbVar10 != pbVar2; pbVar10 = pbVar10 + 1) {
      *pbVar10 = (byte)lVar9;
    }
    lVar9 = lVar9 + 1;
    iVar16 = iVar3;
  } while (lVar9 != 0x11);
  iVar16 = 0;
  iVar8 = 0;
  local_510[iVar3] = 0;
  uVar17 = (ulong)local_510[0];
  while( true ) {
    lVar9 = (long)iVar8;
    if (local_510[lVar9] == 0) break;
    iVar16 = iVar16 - iVar8;
    while( true ) {
      iVar8 = (int)lVar9;
      uVar4 = iVar16 + iVar8;
      if ((uint)local_510[lVar9] != (uint)uVar17) break;
      local_408[lVar9] = uVar4;
      lVar9 = lVar9 + 1;
    }
    if (1L << (uVar17 & 0x3f) <= (long)(ulong)uVar4) {
      puVar11 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar11 + 5) = 9;
      (*(code *)*puVar11)(param_1);
    }
    iVar16 = uVar4 * 2;
    uVar17 = (ulong)((uint)uVar17 + 1);
  }
  lVar9 = 1;
  iVar16 = 0;
  do {
    if (*(byte *)(lVar15 + lVar9) == 0) {
      *(undefined8 *)(lVar18 + lVar9 * 8) = 0xffffffffffffffff;
    }
    else {
      lVar13 = (long)iVar16;
      iVar16 = iVar16 + (uint)*(byte *)(lVar15 + lVar9);
      *(ulong *)(lVar18 + lVar9 * 8 + 0x90) = lVar13 - (ulong)local_408[lVar13];
      *(ulong *)(lVar18 + lVar9 * 8) = (ulong)local_408[iVar16 + -1];
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x11);
  *(undefined8 *)(lVar18 + 0x88) = 0xfffff;
  lVar9 = 0;
  *(undefined8 *)(lVar18 + 0x118) = 0;
  do {
    lVar13 = lVar18 + lVar9;
    lVar9 = lVar9 + 4;
    *(undefined4 *)(lVar13 + 0x128) = 0x900;
  } while (lVar9 != 0x400);
  lVar9 = 1;
  iVar16 = 0;
  do {
    bVar6 = *(byte *)(lVar15 + lVar9);
    uVar4 = 8 - (int)lVar9;
    lVar12 = (long)iVar16;
    lVar13 = lVar12 + (ulong)bVar6;
    for (; lVar13 != lVar12; lVar12 = lVar12 + 1) {
      lVar14 = 0;
      bVar5 = *(byte *)(lVar15 + lVar12 + 0x11);
      uVar7 = local_408[lVar12] << (ulong)(uVar4 & 0x1f);
      do {
        lVar1 = lVar14 * 4;
        lVar14 = lVar14 + 1;
        *(uint *)(lVar18 + (-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2) +
                           lVar1 + 0x128) = (uint)bVar5 | (int)lVar9 << 8;
      } while (0 < (1 << (ulong)(uVar4 & 0x1f)) - (int)lVar14);
    }
    lVar9 = lVar9 + 1;
    iVar16 = iVar16 + (uint)bVar6;
  } while (lVar9 != 9);
  if (param_2 != 0) {
    pbVar10 = (byte *)(lVar15 + 0x11);
    pbVar2 = pbVar10 + iVar3;
    for (; pbVar10 != pbVar2; pbVar10 = pbVar10 + 1) {
      if (0xf < *pbVar10) {
        puVar11 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar11 + 5) = 9;
        (*(code *)*puVar11)(param_1);
      }
    }
  }
  return;
}

