// 功能：功能未能确认；可见将 0x11e00000101 写入 lVar2 偏移 0x1418 处的操作。
// rea decompile_all
// name: FUN_0044f184
// address: 0x44f184
// body: available
// range: 0x44f184-0x44f50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044f184(void)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined2 *puVar9;
  
  lVar2 = DAT_004be038;
  puVar9 = (undefined2 *)(DAT_004be038 + 0x12ec);
  memset((void *)(DAT_004be038 + -0x30),0,0x1f10);
  *(long *)(lVar2 + 0x1400) = lVar2 + 0x484;
  *(long *)(lVar2 + 0x1408) = lVar2 + 0xe6c;
  *(undefined8 *)(lVar2 + 0x1418) = 0x11e00000101;
  *(undefined4 *)(lVar2 + 0x1420) = 0xf;
  *(long *)(lVar2 + 0x1428) = lVar2 + 0xd78;
  *(undefined1 **)(lVar2 + 0x1438) = &DAT_004a7966;
  *(undefined2 **)(lVar2 + 0x1430) = puVar9;
  *(undefined1 **)(lVar2 + 0x1410) = &DAT_004a7984;
  *(undefined8 *)(lVar2 + 0x1444) = 0xf0000001e;
  *(long *)(lVar2 + 0x1450) = lVar2 + 0x1364;
  *(undefined **)(lVar2 + 0x1460) = &DAT_004a7953;
  *(undefined8 *)(lVar2 + 0x146c) = 0x700000013;
  FUN_0044e790(0x88b1f);
  FUN_0044e790(0);
  lVar6 = 0;
  *(undefined4 *)(lVar2 + -0x30) = 0xffffffff;
  iVar4 = 0;
  do {
    *(int *)(lVar2 + lVar6 * 4 + 0x19d8) = iVar4;
    iVar1 = 1 << (ulong)((byte)(&DAT_004a7984)[lVar6] & 0x1f);
    for (lVar8 = 0; (int)lVar8 < iVar1; lVar8 = lVar8 + 1) {
      *(char *)(lVar2 + iVar4 + lVar8 + 0x16d5) = (char)lVar6;
    }
    lVar6 = lVar6 + 1;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    iVar4 = iVar4 + iVar1;
  } while (lVar6 != 0x1c);
  *(undefined1 *)(lVar2 + (iVar4 + -1) + 0x16d5) = 0x1c;
  lVar6 = 0;
  iVar4 = 0;
  do {
    *(int *)(lVar2 + lVar6 * 4 + 0x1a4c) = iVar4;
    iVar1 = 1 << (ulong)((byte)(&DAT_004a7966)[lVar6] & 0x1f);
    for (lVar8 = 0; (int)lVar8 < iVar1; lVar8 = lVar8 + 1) {
      *(char *)(lVar2 + iVar4 + lVar8 + 0x17d5) = (char)lVar6;
    }
    lVar6 = lVar6 + 1;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    iVar4 = iVar4 + iVar1;
  } while (lVar6 != 0x10);
  iVar4 = iVar4 >> 7;
  lVar6 = 0x10;
  do {
    *(int *)(lVar2 + lVar6 * 4 + 0x1a4c) = iVar4 << 7;
    iVar1 = 1 << (ulong)((byte)(&DAT_004a7966)[lVar6] - 7 & 0x1f);
    for (lVar8 = 0; (int)lVar8 < iVar1; lVar8 = lVar8 + 1) {
      *(char *)(lVar2 + (iVar4 + 0x100) + lVar8 + 0x17d5) = (char)lVar6;
    }
    lVar6 = lVar6 + 1;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    iVar4 = iVar4 + iVar1;
  } while (lVar6 != 0x1e);
  lVar6 = 0;
  do {
    lVar8 = lVar2 + lVar6;
    lVar6 = lVar6 + 4;
    *(undefined2 *)(lVar8 + 0xe6e) = 8;
  } while (lVar6 != 0x240);
  lVar6 = 0;
  do {
    lVar8 = lVar2 + lVar6;
    lVar6 = lVar6 + 4;
    *(undefined2 *)(lVar8 + 0x10ae) = 9;
  } while (lVar6 != 0x1c0);
  lVar6 = 0;
  do {
    lVar8 = lVar2 + lVar6;
    lVar6 = lVar6 + 4;
    *(undefined2 *)(lVar8 + 0x126e) = 7;
  } while (lVar6 != 0x60);
  *(undefined2 *)(lVar2 + 0x12ce) = 8;
  *(undefined2 *)(lVar2 + 0x12d2) = 8;
  *(undefined2 *)(lVar2 + 0x12d6) = 8;
  *(undefined2 *)(lVar2 + 0x12da) = 8;
  *(undefined2 *)(lVar2 + 0x12de) = 8;
  *(undefined2 *)(lVar2 + 0x12e2) = 8;
  *(undefined2 *)(lVar2 + 0x12e6) = 8;
  *(undefined2 *)(lVar2 + 0x12ea) = 8;
  *(undefined4 *)(lVar2 + 0x1486) = 0x980018;
  *(undefined2 *)(lVar2 + 0x148a) = 0x70;
  FUN_0044de28(lVar2 + 0xe6c,0x11f);
  uVar5 = 0;
  do {
    puVar9[1] = 5;
    iVar4 = 5;
    uVar3 = 0;
    uVar7 = uVar5;
    while( true ) {
      iVar4 = iVar4 + -1;
      uVar3 = uVar7 & 1 | uVar3;
      if (iVar4 == 0) break;
      uVar7 = uVar7 >> 1;
      uVar3 = uVar3 << 1;
    }
    *puVar9 = (short)uVar3;
    uVar5 = uVar5 + 1;
    puVar9 = puVar9 + 2;
  } while (uVar5 != 0x1e);
  FUN_0044dcdc();
  memset((void *)(*(long *)(lVar2 + -0x38) + 0x10000),0,0x4000);
  iVar4 = FUN_0044e524(*(undefined8 *)(lVar2 + -0x40),0x10000);
  *(int *)(lVar2 + -0x18) = iVar4;
  if (iVar4 - 1U < 0xfffffffe) {
    FUN_0044e590();
    uVar5 = ((uint)**(byte **)(lVar2 + -0x40) ^ *(int *)(lVar2 + -0x28) << 5) & 0x1fff;
    *(uint *)(lVar2 + -0x28) = uVar5;
    *(uint *)(lVar2 + -0x28) = ((uint)(*(byte **)(lVar2 + -0x40))[1] ^ uVar5 << 5) & 0x1fff;
  }
  else {
    *(undefined4 *)(lVar2 + -0x18) = 0;
    *(undefined4 *)(lVar2 + -0xc) = 1;
  }
  FUN_0044e700(0x302);
  FUN_0044ed88();
  FUN_0044e790(~*(uint *)(lVar2 + -0x30));
  FUN_0044e790(*(undefined4 *)(lVar2 + -0x14));
  FUN_0044e6d0();
  return 0;
}

