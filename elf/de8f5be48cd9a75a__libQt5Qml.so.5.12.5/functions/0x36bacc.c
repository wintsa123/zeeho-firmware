// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_0036bacc
// address: 0x36bacc
// body: available
// range: 0x36bacc-0x36bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036bacc(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [64];
  
  plVar1 = (long *)(param_1 + 0x120);
  lVar8 = *(long *)(param_1 + 0x128);
  uVar11 = 0;
  lVar2 = *(long *)(param_1 + 0x120);
  FUN_0035e824(plVar1,0xf);
  FUN_0035e824(plVar1,6);
  lVar3 = FUN_0035ee84(plVar1);
  *(undefined8 *)(lVar3 + 0x18) = 0xffffffffffffffff;
  uVar9 = (ulong)(uint)((int)(lVar8 - lVar2 >> 4) * -0x49249249);
  lVar2 = FUN_0035ee84(plVar1);
  plVar5 = *(long **)(param_2 + 8);
  *(long *)(lVar2 + 8) = param_2;
  while( true ) {
    lVar2 = *plVar5;
    uVar7 = (*(long *)(param_1 + 0x128) - *plVar1 >> 4) * 0xb6db6db7;
    if ((uint)(plVar5[1] - lVar2 >> 3) <= uVar11) break;
    uVar6 = *(undefined8 *)(lVar2 + (ulong)uVar11 * 8);
    uVar7 = (ulong)((int)uVar7 - 1);
    uVar11 = uVar11 + 1;
    FUN_0036bc70(param_1,uVar6);
    lVar2 = *plVar1;
    lVar3 = *(long *)(param_1 + 0x128);
    FUN_0035ee5c(auStack_70,7);
    FUN_0036ba0c(plVar1,auStack_70);
    FUN_0035eb60(auStack_40);
    uVar10 = (ulong)(uint)((int)(lVar3 - lVar2 >> 4) * -0x49249249);
    lVar3 = *(long *)(param_1 + 0x120) + uVar7 * 0x70;
    lVar2 = *(long *)(param_1 + 0x120) + uVar10 * 0x70;
    *(undefined8 *)(lVar3 + 0x10) = uVar6;
    *(ulong *)(lVar3 + 0x20) = uVar10;
    *(long *)(lVar2 + 8) = param_2;
    *(ulong *)(lVar2 + 0x18) = uVar7;
  }
  puVar4 = (undefined4 *)FUN_0035ee84(plVar1);
  *puVar4 = 8;
  *(undefined8 *)(puVar4 + 4) = 0;
  uVar7 = uVar7 & 0xffffffff;
  *(undefined8 *)(puVar4 + 8) = 0xffffffffffffffff;
  FUN_0035e824(plVar1,0x10);
  lVar3 = *(long *)(param_1 + 0x120) + uVar9 * 0x70;
  lVar2 = *(long *)(param_1 + 0x120) + uVar7 * 0x70;
  *(long *)(lVar3 + 8) = param_2;
  *(undefined8 *)(lVar3 + 0x18) = 0xffffffffffffffff;
  *(ulong *)(lVar3 + 0x20) = uVar7;
  *(long *)(lVar2 + 8) = param_2;
  *(ulong *)(lVar2 + 0x18) = uVar9;
  *(undefined8 *)(lVar2 + 0x20) = 0xffffffffffffffff;
  return;
}

