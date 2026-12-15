// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0013add0
// address: 0x13add0
// body: available
// range: 0x13add0-0x13afbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013add0(long param_1,long param_2,void *param_3)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  short *psVar8;
  void *extraout_x1;
  long *plVar9;
  long lVar10;
  void *local_20;
  long local_18 [2];
  undefined1 auStack_4 [4];
  
  local_20 = param_3;
  local_18[0] = param_1;
  memset(param_3,0,0x4c8);
  pvVar7 = memset((void *)((long)param_3 + 0x148),0,0x2d8);
  bVar4 = *(byte *)(param_2 + 8);
  psVar8 = (short *)(param_2 + 0xc);
  *(byte *)((long)param_3 + 0x148) = bVar4;
  psVar1 = psVar8 + bVar4;
  plVar9 = (long *)((long)param_3 + 0x150);
  for (; psVar8 != psVar1; psVar8 = psVar8 + 1) {
    *plVar9 = (long)*psVar8;
    plVar9 = plVar9 + 1;
  }
  bVar4 = *(byte *)(param_2 + 9);
  psVar8 = (short *)(param_2 + 0x28);
  *(byte *)((long)pvVar7 + 1) = bVar4;
  psVar1 = psVar8 + bVar4;
  plVar9 = (long *)((long)param_3 + 0x1c0);
  for (; psVar8 != psVar1; psVar8 = psVar8 + 1) {
    *plVar9 = (long)*psVar8;
    plVar9 = plVar9 + 1;
  }
  bVar4 = *(byte *)(param_2 + 10);
  psVar8 = (short *)(param_2 + 0x3c);
  *(byte *)((long)pvVar7 + 2) = bVar4;
  psVar1 = psVar8 + bVar4;
  plVar9 = (long *)((long)param_3 + 0x210);
  for (; psVar8 != psVar1; psVar8 = psVar8 + 1) {
    *plVar9 = (long)*psVar8;
    plVar9 = plVar9 + 1;
  }
  bVar4 = *(byte *)(param_2 + 0xb);
  psVar8 = (short *)(param_2 + 0x58);
  *(byte *)((long)pvVar7 + 3) = bVar4;
  psVar1 = psVar8 + bVar4;
  plVar9 = (long *)((long)param_3 + 0x280);
  for (; psVar8 != psVar1; psVar8 = psVar8 + 1) {
    *plVar9 = (long)*psVar8;
    plVar9 = plVar9 + 1;
  }
  psVar8 = (short *)(param_2 + 0x88);
  *(undefined8 *)((long)pvVar7 + 0x188) = *(undefined8 *)(param_2 + 0x70);
  *(long *)((long)pvVar7 + 400) = (long)*(int *)(param_2 + 0x78);
  *(long *)((long)pvVar7 + 0x198) = (long)*(int *)(param_2 + 0x7c);
  *(ulong *)((long)pvVar7 + 0x1a0) = (ulong)*(ushort *)(param_2 + 0x80);
  *(ulong *)((long)pvVar7 + 0x1a8) = (ulong)*(ushort *)(param_2 + 0x82);
  bVar4 = *(byte *)(param_2 + 0x84);
  *(byte *)((long)pvVar7 + 0x1b0) = bVar4;
  psVar1 = psVar8 + bVar4;
  plVar9 = (long *)((long)param_3 + 0x300);
  for (; psVar8 != psVar1; psVar8 = psVar8 + 1) {
    *plVar9 = (long)*psVar8;
    plVar9 = plVar9 + 1;
  }
  bVar4 = *(byte *)(param_2 + 0x85);
  psVar8 = (short *)(param_2 + 0xa2);
  *(byte *)((long)pvVar7 + 0x1b1) = bVar4;
  psVar1 = psVar8 + bVar4;
  plVar9 = (long *)((long)param_3 + 0x368);
  for (; psVar8 != psVar1; psVar8 = psVar8 + 1) {
    *plVar9 = (long)*psVar8;
    plVar9 = plVar9 + 1;
  }
  *(undefined1 *)((long)pvVar7 + 0x288) = *(undefined1 *)(param_2 + 0x86);
  *(undefined4 *)((long)pvVar7 + 0x298) = *(undefined4 *)(param_2 + 4);
  *(int *)((long)pvVar7 + 0x29c) = (int)*(undefined8 *)(param_2 + 200);
  *(undefined8 *)((long)pvVar7 + 0x2a0) = *(undefined8 *)(param_2 + 0xc0);
  *(void **)((long)pvVar7 + 0x2d0) = local_20;
  lVar10 = *(long *)(local_18[0] + 0xf0);
  iVar5 = *(int *)(lVar10 + 0x74);
  if ((iVar5 != -1) && (*(int *)((long)local_20 + 0x4c0) = iVar5, iVar5 != 0)) {
    do {
      iVar5 = FUN_00139f0c();
    } while (iVar5 < 0);
    *(int *)(lVar10 + 0x74) = iVar5;
    local_20 = extraout_x1;
  }
  if (*(int *)((long)local_20 + 0x4c0) == 0) {
    uVar2 = (uint)auStack_4 ^ (uint)local_18 ^ (uint)&local_20;
    uVar3 = uVar2 ^ uVar2 >> 10;
    uVar6 = uVar3 ^ uVar2 >> 0x14;
    if (uVar3 == uVar2 >> 0x14) {
      uVar6 = 0x7384;
    }
    *(uint *)((long)local_20 + 0x4c0) = uVar6;
  }
  return;
}

