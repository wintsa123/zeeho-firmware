// 功能：功能未能确认；可见对 qBadAlloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0030f118
// address: 0x30f118
// body: available
// range: 0x30f118-0x30f38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030f118(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint *__src;
  uint *__dest;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  
  if ((*(uint *)(param_1 + 0x10) & 0x7fffffff) == 0) {
    return;
  }
  lVar14 = *(long *)(param_1 + 8);
  lVar1 = lVar14 + 8;
  uVar4 = *(uint *)(lVar14 + 0xc) >> 1;
  if ((*(uint *)(lVar14 + 0xc) & 1) == 0) {
    iVar12 = 0;
    for (lVar10 = 0; (int)lVar10 < (int)uVar4; lVar10 = lVar10 + 1) {
      iVar7 = FUN_0030f09c(lVar1 + (ulong)*(uint *)(lVar14 + 0x10) + lVar10 * 4,lVar1);
      iVar12 = iVar12 + iVar7;
    }
  }
  else {
    iVar12 = 0;
    for (iVar7 = 0; iVar7 < (int)uVar4; iVar7 = iVar7 + 1) {
      uVar8 = FUN_0030fb14(lVar1,iVar7);
      iVar5 = FUN_0030fb28();
      iVar6 = FUN_0030f09c(uVar8,lVar1);
      iVar12 = iVar12 + iVar6 + iVar5;
    }
  }
  iVar5 = iVar12 + uVar4 * 4;
  iVar7 = iVar5 + 0x14;
  puVar9 = malloc((long)iVar7);
  if (puVar9 == (undefined8 *)0x0) {
    qBadAlloc();
  }
  puVar11 = puVar9 + 1;
  *puVar9 = 0x1736a6271;
  uVar3 = *(undefined4 *)(*(long *)(param_1 + 8) + 0xc);
  *(int *)(puVar9 + 1) = iVar5 + 0xc;
  uVar13 = 0;
  *(undefined4 *)((long)puVar9 + 0xc) = uVar3;
  uVar4 = *(uint *)(lVar14 + 0xc);
  *(uint *)((long)puVar9 + 0xc) = uVar4;
  *(int *)(puVar9 + 2) = iVar12 + 0xc;
  if ((uVar4 & 1) == 0) {
    iVar12 = 0xc;
    for (; (int)uVar13 < (int)(*(uint *)(lVar14 + 0xc) >> 1); uVar13 = uVar13 + 1) {
      lVar10 = (ulong)*(uint *)(lVar14 + 0x10) + uVar13 * 4;
      lVar2 = (ulong)*(uint *)(puVar9 + 2) + uVar13 * 4;
      *(undefined4 *)((long)puVar11 + lVar2) = *(undefined4 *)(lVar1 + lVar10);
      iVar5 = FUN_0030f09c(lVar1 + lVar10,lVar1);
      if (iVar5 != 0) {
        memcpy((void *)((long)puVar11 + (long)iVar12),
               (void *)(lVar1 + (ulong)(*(uint *)(lVar1 + lVar10) >> 5)),(long)iVar5);
        uVar4 = iVar12 << 5;
        iVar12 = iVar12 + iVar5;
        *(uint *)((long)puVar11 + lVar2) = *(uint *)((long)puVar11 + lVar2) & 0x1f | uVar4;
      }
    }
  }
  else {
    iVar12 = 0xc;
    for (; (int)uVar13 < (int)(*(uint *)(lVar14 + 0xc) >> 1); uVar13 = uVar13 + 1) {
      *(int *)((long)puVar9 + (ulong)*(uint *)(puVar9 + 2) + uVar13 * 4 + 8) = iVar12;
      __src = (uint *)FUN_0030fb14(lVar1,uVar13 & 0xffffffff);
      __dest = (uint *)FUN_0030fb14(puVar11,uVar13 & 0xffffffff);
      iVar5 = FUN_0030fb28(__src);
      memcpy(__dest,__src,(long)iVar5);
      iVar12 = iVar12 + iVar5;
      iVar5 = FUN_0030f09c(__src,lVar1);
      if (iVar5 != 0) {
        memcpy((void *)((long)puVar11 + (long)iVar12),(void *)(lVar1 + (ulong)(*__src >> 5)),
               (long)iVar5);
        uVar4 = iVar12 * 0x20;
        iVar12 = iVar12 + iVar5;
        *__dest = *__dest & 0x1f | uVar4;
      }
    }
  }
  free(*(void **)(param_1 + 8));
  *(int *)(param_1 + 4) = iVar7;
  *(undefined8 **)(param_1 + 8) = puVar9;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0x80000000;
  return;
}

