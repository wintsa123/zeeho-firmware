// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb5 处的操作。
// rea decompile_all
// name: FUN_00364328
// address: 0x364328
// body: available
// range: 0x364328-0x3645b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364328(long param_1,long param_2)

{
  long *plVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [64];
  
  if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 0x24) != *(int *)(param_2 + 0x28))) {
    uVar6 = 2;
LAB_00364388:
    *(undefined1 *)(param_1 + 0xb4) = uVar6;
    *(undefined1 *)(param_1 + 0xb5) = 1;
    return;
  }
  if ((*(int *)(param_2 + 0x28) == 1) && (*(char *)(param_2 + 0x18) == '\0')) {
    uVar17 = 10;
    bVar2 = (int)((*(long **)(param_2 + 8))[1] - **(long **)(param_2 + 8) >> 3) == 1;
    uVar7 = 3;
    if (bVar2) {
      uVar7 = 6;
    }
    uVar8 = 9;
  }
  else {
    if (*(char *)(param_2 + 0x19) != '\0') {
      uVar7 = 6;
      uVar17 = 0xc;
      uVar8 = 0xb;
      uVar10 = 8;
      uVar9 = 7;
      goto LAB_003643f4;
    }
    if (*(int *)(param_2 + 0x20) != 1) {
      uVar6 = 4;
      goto LAB_00364388;
    }
    *(undefined1 *)(param_1 + 0xbc) = 1;
    uVar17 = 0xe;
    bVar2 = (int)((*(long **)(param_2 + 8))[1] - **(long **)(param_2 + 8) >> 3) == 1;
    uVar7 = 3;
    if (bVar2) {
      uVar7 = 6;
    }
    uVar8 = 0xd;
  }
  uVar10 = 5;
  if (bVar2) {
    uVar10 = 8;
  }
  uVar9 = 4;
  if (bVar2) {
    uVar9 = 7;
  }
LAB_003643f4:
  plVar1 = (long *)(param_1 + 0x120);
  lVar15 = *(long *)(param_1 + 0x128);
  lVar3 = *(long *)(param_1 + 0x120);
  FUN_0035e7e8(plVar1,uVar8);
  FUN_0035e7e8(plVar1,uVar7);
  lVar4 = FUN_0035ed6c(plVar1);
  *(undefined8 *)(lVar4 + 0x18) = 0xffffffffffffffff;
  uVar16 = (ulong)(uint)((int)(lVar15 - lVar3 >> 4) * -0x49249249);
  lVar3 = FUN_0035ed6c(plVar1);
  plVar12 = *(long **)(param_2 + 8);
  uVar11 = 0;
  *(long *)(lVar3 + 8) = param_2;
  while( true ) {
    lVar3 = *plVar12;
    uVar13 = (*(long *)(param_1 + 0x128) - *plVar1 >> 4) * 0xb6db6db7;
    if ((uint)(plVar12[1] - lVar3 >> 3) <= (uint)uVar11) break;
    uVar8 = *(undefined8 *)(lVar3 + uVar11 * 8);
    uVar14 = (ulong)((int)uVar13 - 1);
    FUN_0036423c(param_1,uVar8);
    uVar13 = (ulong)(uint)((int)(*(long *)(param_1 + 0x128) - *plVar1 >> 4) * -0x49249249);
    FUN_0035ed44(auStack_70,uVar9);
    FUN_00363fd8(plVar1,auStack_70);
    FUN_0035eb60(auStack_40);
    lVar4 = *(long *)(param_1 + 0x120) + uVar14 * 0x70;
    lVar3 = *(long *)(param_1 + 0x120) + uVar13 * 0x70;
    uVar11 = (ulong)((uint)uVar11 + 1);
    *(undefined8 *)(lVar4 + 0x10) = uVar8;
    *(ulong *)(lVar4 + 0x20) = uVar13;
    *(long *)(lVar3 + 8) = param_2;
    *(ulong *)(lVar3 + 0x18) = uVar14;
  }
  puVar5 = (undefined4 *)FUN_0035ed6c(plVar1);
  *puVar5 = uVar10;
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 8) = 0xffffffffffffffff;
  uVar13 = uVar13 & 0xffffffff;
  FUN_0035e7e8(plVar1,uVar17);
  lVar4 = *(long *)(param_1 + 0x120) + uVar16 * 0x70;
  lVar3 = *(long *)(param_1 + 0x120) + uVar13 * 0x70;
  *(long *)(lVar4 + 8) = param_2;
  *(undefined8 *)(lVar4 + 0x18) = 0xffffffffffffffff;
  *(ulong *)(lVar4 + 0x20) = uVar13;
  *(long *)(lVar3 + 8) = param_2;
  *(ulong *)(lVar3 + 0x18) = uVar16;
  *(undefined8 *)(lVar3 + 0x20) = 0xffffffffffffffff;
  return;
}

