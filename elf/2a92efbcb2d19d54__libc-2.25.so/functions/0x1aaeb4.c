// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_001aaeb4
// address: 0x1aaeb4
// body: available
// range: 0x1aaeb4-0x1aaeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001aaeb4(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4,int param_5,
                 int *param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  void *__ptr;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uStack_24;
  void *pvStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [8];
  undefined1 uStack_8;
  
  uStack_24 = 0;
  __ptr = calloc(0x20,1);
  pvVar5 = calloc(0x48,1);
  if (__ptr == (void *)0x0 || pvVar5 == (void *)0x0) {
    *param_6 = 0xc;
    return 0;
  }
  if (param_5 != 0) {
    *(byte *)((long)pvVar5 + 0x30) = *(byte *)((long)pvVar5 + 0x30) | 1;
  }
  iVar3 = FUN_001aa6a8(param_2,__ptr,(long)pvVar5 + 0x28,(long)pvVar5 + 0x44,&uStack_24,param_3,0);
  if (iVar3 != 0) {
    free(__ptr);
    FUN_001a6f10(pvVar5);
    *param_6 = iVar3;
    return 0;
  }
  bVar1 = *param_4;
  while (bVar1 != 0) {
    bVar2 = bVar1 >> 6;
    uVar4 = (uint)bVar1;
    param_4 = param_4 + 1;
    bVar1 = *param_4;
    *(ulong *)((long)__ptr + (ulong)bVar2 * 8) =
         *(ulong *)((long)__ptr + (ulong)bVar2 * 8) | 1L << (uVar4 & 0x3f);
  }
  if (param_5 != 0) {
    lVar6 = 0;
    do {
      *(ulong *)((long)__ptr + lVar6 * 8) = ~*(ulong *)((long)__ptr + lVar6 * 8);
      lVar6 = lVar6 + 1;
    } while (lVar6 != 4);
  }
  if (1 < *(int *)(param_1 + 0xa4)) {
    lVar9 = *(long *)(param_1 + 0x78);
    lVar6 = 0;
    do {
      *(ulong *)((long)__ptr + lVar6) = *(ulong *)((long)__ptr + lVar6) & *(ulong *)(lVar9 + lVar6);
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x20);
  }
  lVar6 = param_1 + 0x70;
  lVar9 = param_1 + 0x80;
  uStack_18 = 3;
  pvStack_20 = __ptr;
  lVar7 = FUN_001a76b0(lVar6,lVar9,0,0,&pvStack_20);
  if (lVar7 != 0) {
    if (*(int *)(param_1 + 0xa4) < 2) {
      FUN_001a6f10(pvVar5);
      return lVar7;
    }
    *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | 2;
    uStack_18 = 6;
    pvStack_20 = pvVar5;
    lVar8 = FUN_001a76b0(lVar6,lVar9,0,0,&pvStack_20);
    if (lVar8 != 0) {
      uStack_8 = 10;
      lVar6 = FUN_001a76b0(lVar6,lVar9,lVar7,lVar8,auStack_10);
      return lVar6;
    }
  }
  free(__ptr);
  FUN_001a6f10(pvVar5);
  *param_6 = 0xc;
  return 0;
}

