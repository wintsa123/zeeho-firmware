// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0012e844
// address: 0x12e844
// body: available
// range: 0x12e844-0x12e9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e844(long param_1,void *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  
  pvVar3 = memset(param_2,0,0xe0);
  puVar4 = (undefined8 *)(param_1 + 0x150);
  bVar2 = *(byte *)(param_1 + 0x148);
  *(byte *)((long)pvVar3 + 8) = bVar2;
  puVar1 = puVar4 + bVar2;
  puVar5 = (undefined2 *)((long)pvVar3 + 0xc);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar5 = (short)*puVar4;
    puVar5 = puVar5 + 1;
  }
  bVar2 = *(byte *)(param_1 + 0x149);
  puVar4 = (undefined8 *)(param_1 + 0x1c0);
  *(byte *)((long)pvVar3 + 9) = bVar2;
  puVar1 = puVar4 + bVar2;
  puVar5 = (undefined2 *)((long)pvVar3 + 0x28);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar5 = (short)*puVar4;
    puVar5 = puVar5 + 1;
  }
  bVar2 = *(byte *)(param_1 + 0x14a);
  puVar4 = (undefined8 *)(param_1 + 0x210);
  *(byte *)((long)pvVar3 + 10) = bVar2;
  puVar1 = puVar4 + bVar2;
  puVar5 = (undefined2 *)((long)pvVar3 + 0x3c);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar5 = (short)*puVar4;
    puVar5 = puVar5 + 1;
  }
  bVar2 = *(byte *)(param_1 + 0x14b);
  puVar4 = (undefined8 *)(param_1 + 0x280);
  *(byte *)((long)pvVar3 + 0xb) = bVar2;
  puVar1 = puVar4 + bVar2;
  puVar5 = (undefined2 *)((long)pvVar3 + 0x58);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar5 = (short)*puVar4;
    puVar5 = puVar5 + 1;
  }
  puVar4 = (undefined8 *)(param_1 + 0x300);
  *(undefined8 *)((long)pvVar3 + 0x70) = *(undefined8 *)(param_1 + 0x2d0);
  *(int *)((long)pvVar3 + 0x78) = (int)*(undefined8 *)(param_1 + 0x2d8);
  *(int *)((long)pvVar3 + 0x7c) = (int)*(undefined8 *)(param_1 + 0x2e0);
  *(short *)((long)pvVar3 + 0x80) = (short)*(undefined8 *)(param_1 + 0x2e8);
  *(short *)((long)pvVar3 + 0x82) = (short)*(undefined8 *)(param_1 + 0x2f0);
  bVar2 = *(byte *)(param_1 + 0x2f8);
  *(byte *)((long)pvVar3 + 0x84) = bVar2;
  puVar1 = puVar4 + bVar2;
  puVar5 = (undefined2 *)((long)pvVar3 + 0x88);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar5 = (short)*puVar4;
    puVar5 = puVar5 + 1;
  }
  bVar2 = *(byte *)(param_1 + 0x2f9);
  puVar4 = (undefined8 *)(param_1 + 0x368);
  *(byte *)((long)pvVar3 + 0x85) = bVar2;
  puVar1 = puVar4 + bVar2;
  puVar5 = (undefined2 *)((long)pvVar3 + 0xa2);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    *puVar5 = (short)*puVar4;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)((long)pvVar3 + 0x86) = *(undefined1 *)(param_1 + 0x3d0);
  *(long *)((long)pvVar3 + 200) = (long)*(int *)(param_1 + 0x3e4);
  *(undefined4 *)((long)pvVar3 + 4) = *(undefined4 *)(param_1 + 0x3e0);
  return;
}

