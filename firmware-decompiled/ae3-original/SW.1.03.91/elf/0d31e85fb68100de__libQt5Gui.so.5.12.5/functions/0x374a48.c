// 功能：功能未能确认；可见对 realloc、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00374a48
// address: 0x374a48
// body: available
// range: 0x374a48-0x374beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374a48(long *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int iStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  int iStack_4;
  
  puVar1 = (uint *)(param_1 + 5);
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  iVar11 = *(int *)((long)param_1 + 0xc) * 2;
  if ((int)param_1[5] < iVar11) {
    if ((int)param_1[5] == 0) {
      *(undefined4 *)(param_1 + 5) = 1;
    }
    while( true ) {
      uVar4 = *puVar1;
      if (iVar11 <= (int)uVar4) break;
      *puVar1 = uVar4 << 1;
    }
    pvVar7 = realloc((void *)param_1[6],
                     -(ulong)(uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar4 << 4);
    param_1[6] = (long)pvVar7;
  }
  for (lVar12 = 0; iVar11 = (int)lVar12, iVar11 < *(int *)((long)param_1 + 0xc); lVar12 = lVar12 + 1
      ) {
    lVar9 = param_1[2] + lVar12 * 0x20;
    lVar13 = *(long *)(*param_1 + 8);
    uVar4 = *(uint *)(lVar9 + 8);
    uVar3 = *(uint *)(lVar9 + 0xc);
    cVar6 = FUN_0036e948(lVar13 + (long)(int)uVar3 * 8,lVar13 + (long)(int)uVar4 * 8);
    if (cVar6 != '\0') {
      bVar5 = *(char *)(lVar9 + 0x1d) != '\0';
      uVar2 = uVar4;
      if (bVar5) {
        uVar2 = uVar3;
      }
      if (!bVar5) {
        uVar4 = uVar3;
      }
      uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      local_20 = *(undefined4 *)(lVar13 + uVar8);
      uStack_1c = *(undefined4 *)(lVar13 + uVar8 + 4);
      local_10 = *(undefined4 *)(lVar13 + uVar10);
      uStack_c = *(undefined4 *)(lVar13 + uVar10 + 4);
      local_18 = 0;
      local_8 = 1;
      iStack_14 = iVar11;
      iStack_4 = iVar11;
      FUN_00371f98(puVar1,&local_20);
      FUN_00371f98(puVar1,&local_10);
    }
  }
  lVar13 = param_1[6];
  lVar9 = (long)*(int *)((long)param_1 + 0x2c) * 0x10;
  lVar12 = lVar13 + lVar9;
  if (lVar12 != lVar13) {
    FUN_00374898(lVar13,lVar12,(0x3f - LZCOUNT(lVar9 >> 4)) * 2);
    if (lVar9 < 0x101) {
      FUN_0037440c(lVar13,lVar12);
    }
    else {
      lVar9 = lVar13 + 0x100;
      FUN_0037440c(lVar13,lVar9);
      for (; lVar12 != lVar9; lVar9 = lVar9 + 0x10) {
        FUN_003743ac(lVar9);
      }
    }
  }
  return;
}

