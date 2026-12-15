// 功能：功能未能确认；可见将 0x34 写入 puVar9 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00114040
// address: 0x114040
// body: available
// range: 0x114040-0x114267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114040(long *param_1,int param_2,uint param_3,long *param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  byte local_510 [264];
  uint local_408 [258];
  
  if (3 < param_3) {
    puVar9 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar9 + 5) = 0x34;
    *(uint *)((long)puVar9 + 0x2c) = param_3;
    (*(code *)*puVar9)();
  }
  if (param_2 == 0) {
    lVar11 = (long)(int)param_3 + 0x18;
  }
  else {
    lVar11 = (long)(int)param_3 + 0x14;
  }
  lVar11 = param_1[lVar11];
  if (lVar11 == 0) {
    puVar9 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar9 + 5) = 0x34;
    *(uint *)((long)puVar9 + 0x2c) = param_3;
    (*(code *)*puVar9)(param_1);
  }
  if (*param_4 == 0) {
    lVar7 = (**(code **)param_1[1])(param_1,1,0x500);
    *param_4 = lVar7;
  }
  lVar12 = *param_4;
  lVar7 = 1;
  iVar10 = 0;
  do {
    bVar5 = *(byte *)(lVar11 + lVar7);
    iVar2 = (uint)bVar5 + iVar10;
    if (0x100 < iVar2) {
      puVar9 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar9 + 5) = 9;
      (*(code *)*puVar9)(param_1);
    }
    pbVar8 = local_510 + iVar10;
    pbVar1 = pbVar8 + bVar5;
    for (; pbVar8 != pbVar1; pbVar8 = pbVar8 + 1) {
      *pbVar8 = (byte)lVar7;
    }
    lVar7 = lVar7 + 1;
    iVar10 = iVar2;
  } while (lVar7 != 0x11);
  local_510[iVar2] = 0;
  iVar10 = 0;
  iVar6 = 0;
  uVar13 = (ulong)local_510[0];
  while( true ) {
    lVar7 = (long)iVar6;
    if (local_510[lVar7] == 0) break;
    iVar10 = iVar10 - iVar6;
    while( true ) {
      iVar6 = (int)lVar7;
      uVar3 = iVar10 + iVar6;
      if ((uint)local_510[lVar7] != (uint)uVar13) break;
      local_408[lVar7] = uVar3;
      lVar7 = lVar7 + 1;
    }
    if (1L << (uVar13 & 0x3f) <= (long)(ulong)uVar3) {
      puVar9 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar9 + 5) = 9;
      (*(code *)*puVar9)(param_1);
    }
    iVar10 = uVar3 * 2;
    uVar13 = (ulong)((uint)uVar13 + 1);
  }
  memset((void *)(lVar12 + 0x400),0,0x100);
  bVar5 = 0xf;
  if (param_2 == 0) {
    bVar5 = 0xff;
  }
  for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
    bVar4 = *(byte *)(lVar11 + lVar7 + 0x11);
    uVar13 = (ulong)bVar4;
    if ((bVar5 < bVar4) || (*(char *)(lVar12 + uVar13 + 0x400) != '\0')) {
      puVar9 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar9 + 5) = 9;
      (*(code *)*puVar9)(param_1);
    }
    *(uint *)(lVar12 + uVar13 * 4) = local_408[lVar7];
    *(byte *)(lVar12 + uVar13 + 0x400) = local_510[lVar7];
  }
  return;
}

