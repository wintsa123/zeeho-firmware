// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020df4c
// address: 0x20df4c
// body: available
// range: 0x20df4c-0x20e157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020df4c(long *param_1)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  size_t __n;
  long lVar15;
  
  uVar7 = *(uint *)(param_1 + 10);
  while( true ) {
    iVar11 = ((int)param_1[0xd] - *(int *)((long)param_1 + 0xb4)) - *(uint *)((long)param_1 + 0xac);
    if ((uVar7 + (int)param_1[10]) - 0x106 <= *(uint *)((long)param_1 + 0xac)) {
      uVar9 = uVar7 - iVar11;
      iVar11 = iVar11 + uVar7;
      memcpy((void *)param_1[0xc],(void *)(param_1[0xc] + (ulong)uVar7),(ulong)uVar9);
      *(uint *)(param_1 + 0x16) = (int)param_1[0x16] - uVar7;
      *(uint *)((long)param_1 + 0xac) = *(int *)((long)param_1 + 0xac) - uVar7;
      param_1[0x13] = param_1[0x13] - (ulong)uVar7;
      FUN_0020dc10(param_1);
    }
    if (*(int *)(*param_1 + 8) == 0) break;
    iVar11 = FUN_0020de9c(*param_1,param_1[0xc] +
                                   (ulong)*(uint *)((long)param_1 + 0xac) +
                                   (ulong)*(uint *)((long)param_1 + 0xb4),iVar11);
    uVar9 = iVar11 + *(int *)((long)param_1 + 0xb4);
    *(uint *)((long)param_1 + 0xb4) = uVar9;
    if (2 < uVar9 + *(int *)((long)param_1 + 0x172c)) {
      lVar15 = param_1[0xc];
      uVar13 = *(int *)((long)param_1 + 0xac) - *(int *)((long)param_1 + 0x172c);
      uVar4 = *(uint *)((long)param_1 + 0x8c);
      uVar5 = *(uint *)(param_1 + 0x12);
      bVar8 = *(byte *)(lVar15 + (ulong)uVar13);
      *(uint *)(param_1 + 0x10) = (uint)bVar8;
      *(uint *)(param_1 + 0x10) =
           ((uint)*(byte *)(lVar15 + (ulong)(uVar13 + 1)) ^ (uint)bVar8 << (ulong)(uVar5 & 0x1f)) &
           uVar4;
      do {
        if (*(int *)((long)param_1 + 0x172c) == 0) break;
        lVar6 = param_1[0xf];
        iVar11 = *(int *)((long)param_1 + 0x172c) + -1;
        uVar2 = ((uint)*(byte *)(lVar15 + (ulong)(uVar13 + 2)) ^
                (int)param_1[0x10] << (ulong)(uVar5 & 0x1f)) & uVar4;
        *(uint *)(param_1 + 0x10) = uVar2;
        lVar10 = (ulong)uVar2 * 2;
        *(undefined2 *)(param_1[0xe] + (ulong)(uVar13 & *(uint *)(param_1 + 0xb)) * 2) =
             *(undefined2 *)(lVar6 + lVar10);
        *(short *)(lVar6 + lVar10) = (short)uVar13;
        uVar13 = uVar13 + 1;
        *(int *)((long)param_1 + 0x172c) = iVar11;
      } while (2 < uVar9 + iVar11);
    }
    if ((0x105 < uVar9) || (*(int *)(*param_1 + 8) == 0)) break;
  }
  uVar14 = param_1[0xd];
  uVar12 = param_1[0x2e7];
  if (uVar12 < uVar14) {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0xac) + (ulong)*(uint *)((long)param_1 + 0xb4);
    if (uVar12 < uVar1) {
      __n = uVar14 - uVar1;
      if (0x102 < __n) {
        __n = 0x102;
      }
      lVar15 = uVar1 + __n;
      memset((void *)(param_1[0xc] + uVar1),0,__n);
    }
    else {
      if (uVar1 + 0x102 <= uVar12) {
        return;
      }
      uVar1 = (uVar1 - uVar12) + 0x102;
      uVar3 = uVar14 - uVar12;
      if (uVar1 < uVar14 - uVar12) {
        uVar3 = uVar1;
      }
      memset((void *)(param_1[0xc] + uVar12),0,uVar3 & 0xffffffff);
      lVar15 = param_1[0x2e7] + uVar3;
    }
    param_1[0x2e7] = lVar15;
  }
  return;
}

