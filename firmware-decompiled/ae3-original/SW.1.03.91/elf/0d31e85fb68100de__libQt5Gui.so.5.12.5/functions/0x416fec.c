// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00416fec
// address: 0x416fec
// body: available
// range: 0x416fec-0x4173bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416fec(long param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  int local_20;
  int iStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_003f4880(param_2);
  uVar2 = *(uint *)(param_2 + 0xb0);
  *(undefined4 *)(param_2 + 0xac) = 0;
LAB_00417034:
  while ((uVar3 = *(uint *)(param_2 + 0xac), uVar3 < uVar2 && (*(char *)(param_2 + 0xa8) == '\0')))
  {
    uVar4 = *(uint *)(*(long *)(param_2 + 0xc0) + (ulong)uVar3 * 0x14);
    if ((uVar4 & 0xffffff7f) != 0xe33) {
      if (*(char *)(param_2 + 0xa9) != '\0') {
        if ((*(long *)(param_2 + 0xc0) != *(long *)(param_2 + 200)) ||
           (uVar3 != *(uint *)(param_2 + 0xb4))) goto LAB_00417080;
        goto LAB_004170c0;
      }
      goto LAB_004170cc;
    }
    local_20 = uVar4 + 0x1a;
    iStack_1c = uVar4 - 1;
    FUN_003f5248(param_2,1,2,&local_20);
    if (*(char *)(param_2 + 0xa8) != '\0') {
      return;
    }
    uVar3 = *(uint *)(param_2 + 0xb4);
    uVar4 = uVar3 - 2;
    lVar20 = *(long *)(param_2 + 200) + (ulong)uVar4 * 0x14;
    *(ushort *)(lVar20 + 0x10) = *(ushort *)(lVar20 + 0x10) & 0xe0 | 0xc;
    uVar16 = uVar4;
    while (uVar16 != 0) {
      uVar6 = (*(uint *)(*(long *)(param_2 + 200) + (ulong)(uVar16 - 1) * 0x14) & 0xffffff7f) -
              0xe31;
      if ((0x1d < uVar6) || ((0x3fc00079UL >> ((ulong)uVar6 & 0x3f) & 1) == 0)) break;
      uVar16 = uVar16 - 1;
    }
    if (uVar16 + 2 < uVar3) {
      FUN_003f4ef4(param_2,uVar16);
      lVar14 = *(long *)(param_2 + 200);
      puVar10 = (undefined8 *)(lVar14 + (ulong)uVar4 * 0x14);
      local_18 = *puVar10;
      uStack_10 = puVar10[1];
      local_8 = *(undefined4 *)(puVar10 + 2);
      lVar20 = (ulong)uVar16 * 0x14;
      memmove((void *)(lVar14 + lVar20 + 0x14),(void *)(lVar14 + lVar20),
              (ulong)(uVar4 - uVar16) * 0x14);
      puVar10 = (undefined8 *)(*(long *)(param_2 + 200) + lVar20);
      *puVar10 = local_18;
      puVar10[1] = uStack_10;
      *(undefined4 *)(puVar10 + 2) = local_8;
    }
    else if ((uVar16 != 0) && (*(int *)(param_2 + 0x6c) == 0)) {
      FUN_003f4ef4(param_2,uVar16 - 1);
    }
  }
  FUN_003f48e8(param_2);
  if ((*(int *)(param_1 + 4) == 0x54686169) && (*(char *)(param_1 + 0x30) == '\0')) {
    lVar20 = *(long *)(param_2 + 0xc0);
    uVar2 = *(uint *)(param_2 + 0xb0);
    uVar19 = 0;
    uVar17 = 0;
    iVar8 = 2;
    iVar18 = 3;
    while( true ) {
      if (uVar2 <= (uint)uVar19) break;
      lVar14 = uVar19 * 0x14;
      uVar3 = *(uint *)(lVar20 + lVar14);
      if ((uVar3 - 0xe31 < 0x1e) && ((0x30400079UL >> ((ulong)(uVar3 - 0xe31) & 0x3f) & 1) != 0)) {
        lVar15 = 0;
LAB_00417300:
        lVar11 = (long)iVar8;
        lVar13 = ((long)iVar18 * 3 + lVar15) * 8;
        iVar18 = *(int *)(&DAT_0046e780 + lVar13);
        iVar8 = *(int *)(&DAT_0046e7e0 + ((long)iVar8 * 3 + lVar15) * 8);
        iVar5 = *(int *)(&DAT_0046e77c + lVar13);
        if (iVar5 == 0) {
          iVar5 = *(int *)(&DAT_0046e7dc + (lVar11 * 3 + lVar15) * 8);
        }
        if (1 < (uint)uVar19 - (int)uVar17) {
          FUN_003f5074(param_2,uVar17);
        }
        if (iVar5 == 4) {
          lVar14 = uVar17 * 0x14;
        }
        uVar9 = FUN_00416f08(*(undefined4 *)(lVar20 + lVar14),iVar5,param_3);
        *(undefined4 *)(lVar20 + lVar14) = uVar9;
      }
      else {
        if (uVar3 - 0xe38 < 3) {
          lVar15 = 1;
          goto LAB_00417300;
        }
        if (uVar3 - 0xe48 < 5) {
          lVar15 = 2;
          goto LAB_00417300;
        }
        if ((uVar3 & 0xfffffffb) == 0xe1b || uVar3 == 0xe1d) {
          iVar8 = 1;
        }
        else if (uVar3 == 0xe0d || uVar3 == 0xe10) {
          iVar8 = 2;
        }
        else if (uVar3 - 0xe0e < 2) {
          iVar8 = 3;
        }
        else {
          iVar8 = (uint)(0x2d < uVar3 - 0xe01) << 2;
        }
        iVar18 = *(int *)(&DAT_0046e754 + (long)iVar8 * 4);
        iVar8 = *(int *)(&DAT_0046e768 + (long)iVar8 * 4);
        uVar17 = uVar19 & 0xffffffff;
      }
      uVar19 = uVar19 + 1;
    }
  }
  return;
LAB_00417080:
  cVar7 = FUN_003f4500(param_2,1);
  if (cVar7 != '\0') {
    puVar12 = (undefined8 *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xac) * 0x14);
    puVar10 = (undefined8 *)(*(long *)(param_2 + 200) + (ulong)*(uint *)(param_2 + 0xb4) * 0x14);
    uVar1 = puVar12[1];
    *puVar10 = *puVar12;
    puVar10[1] = uVar1;
    *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar12 + 2);
LAB_004170c0:
    *(int *)(param_2 + 0xb4) = *(int *)(param_2 + 0xb4) + 1;
LAB_004170cc:
    *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) + 1;
  }
  goto LAB_00417034;
}

