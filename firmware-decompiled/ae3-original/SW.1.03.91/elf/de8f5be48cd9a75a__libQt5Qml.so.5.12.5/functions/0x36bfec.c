// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0036bfec
// address: 0x36bfec
// body: available
// range: 0x36bfec-0x36c2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036bfec(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [64];
  
  plVar1 = (long *)(param_1 + 0x120);
  if (((int)(param_2[1] - *param_2 >> 3) == 0) || ((*(byte *)(*(long *)*param_2 + 0x24) & 1) == 0))
  {
    uVar12 = 0;
  }
  else {
    FUN_0035ee5c(auStack_70,0);
    FUN_0036ba0c(plVar1,auStack_70);
    FUN_0035eb60(auStack_40);
    lVar3 = FUN_0035ee84(plVar1);
    uVar12 = 0;
    *(undefined8 *)(lVar3 + 0x18) = 0xffffffffffffffff;
    do {
      lVar3 = *plVar1;
      lVar6 = *(long *)(param_1 + 0x128);
      lVar8 = uVar12 * 8;
      uVar12 = uVar12 + 1;
      uVar9 = *(undefined8 *)(*param_2 + lVar8);
      FUN_0036bc70(param_1,uVar9);
      uVar10 = (ulong)((int)(lVar6 - lVar3 >> 4) * -0x49249249 - 1);
      lVar3 = *plVar1;
      lVar6 = *(long *)(param_1 + 0x128);
      FUN_0035ee5c(auStack_70,1);
      FUN_0036ba0c(plVar1,auStack_70);
      FUN_0035eb60(auStack_40);
      lVar4 = *(long *)(param_1 + 0x120);
      uVar11 = (ulong)(uint)((int)(lVar6 - lVar3 >> 4) * -0x49249249);
      lVar3 = lVar4 + uVar10 * 0x70;
      *(undefined8 *)(lVar3 + 0x10) = uVar9;
      *(ulong *)(lVar3 + 0x20) = uVar11;
      lVar3 = *param_2;
      lVar6 = param_2[1];
      *(ulong *)(lVar4 + uVar11 * 0x70 + 0x18) = uVar10;
      if (((ulong)(lVar6 - lVar3) >> 3 & 0xffffffff) <= uVar12) break;
    } while ((*(byte *)(*(long *)(lVar3 + lVar8 + 8) + 0x24) & 1) != 0);
    puVar5 = (undefined4 *)FUN_0035ee84(plVar1);
    *puVar5 = 2;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 8) = 0xffffffffffffffff;
  }
  if (((ulong)(param_2[1] - *param_2) >> 3 & 0xffffffff) == uVar12) {
    FUN_0035ee5c(auStack_70,0x12);
    FUN_0036ba0c(plVar1,auStack_70);
    FUN_0035eb60(auStack_40);
  }
  else {
    lVar6 = *(long *)(param_1 + 0x120);
    lVar8 = *(long *)(param_1 + 0x128);
    FUN_0035ee5c(auStack_70,0);
    FUN_0036ba0c(plVar1,auStack_70);
    FUN_0035eb60(auStack_40);
    lVar4 = FUN_0035ee84(plVar1);
    lVar3 = uVar12 << 3;
    *(undefined8 *)(lVar4 + 0x18) = 0xffffffffffffffff;
    do {
      lVar4 = *plVar1;
      lVar2 = *(long *)(param_1 + 0x128);
      uVar12 = uVar12 + 1;
      uVar9 = *(undefined8 *)(*param_2 + lVar3);
      FUN_0036bc70(param_1,uVar9);
      uVar10 = (ulong)((int)(lVar2 - lVar4 >> 4) * -0x49249249 - 1);
      lVar4 = *plVar1;
      lVar2 = *(long *)(param_1 + 0x128);
      FUN_0035ee5c(auStack_70,1);
      FUN_0036ba0c(plVar1,auStack_70);
      FUN_0035eb60(auStack_40);
      lVar7 = *(long *)(param_1 + 0x120);
      uVar11 = (ulong)(uint)((int)(lVar2 - lVar4 >> 4) * -0x49249249);
      lVar4 = lVar7 + uVar10 * 0x70;
      lVar3 = lVar3 + 8;
      *(undefined8 *)(lVar4 + 0x10) = uVar9;
      *(ulong *)(lVar4 + 0x20) = uVar11;
      lVar4 = *param_2;
      lVar2 = param_2[1];
      *(ulong *)(lVar7 + uVar11 * 0x70 + 0x18) = uVar10;
    } while (uVar12 < ((ulong)(lVar2 - lVar4) >> 3 & 0xffffffff));
    puVar5 = (undefined4 *)FUN_0035ee84(plVar1);
    *puVar5 = 2;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(ulong *)(puVar5 + 8) = (ulong)(uint)((int)(lVar8 - lVar6 >> 4) * -0x49249249);
  }
  return;
}

