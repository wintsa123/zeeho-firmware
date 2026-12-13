// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0034a2cc
// address: 0x34a2cc
// body: available
// range: 0x34a2cc-0x34a5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034a2cc(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *__ptr;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  void *__ptr_00;
  long lVar9;
  uint local_58;
  uint local_54;
  void *local_50;
  uint *local_48;
  uint local_40;
  uint local_3c;
  int *local_38;
  int local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  int local_18;
  uint *local_10;
  uint **ppuStack_8;
  
  uVar7 = param_1[1];
  local_48 = param_1;
  local_40 = uVar7;
  if (uVar7 == 0) {
    local_38 = (int *)0x0;
  }
  else {
    local_38 = malloc((long)(int)uVar7 * 0x18);
  }
  uVar1 = param_1[1];
  local_3c = 0;
  local_2c = 0;
  if ((int)uVar7 < (int)uVar1) {
    if (uVar7 == 0) {
      local_40 = 1;
    }
    bVar2 = false;
    for (uVar7 = local_40; (int)uVar7 < (int)uVar1; uVar7 = uVar7 << 1) {
      bVar2 = true;
    }
    if (bVar2) {
      local_40 = uVar7;
    }
    local_38 = realloc(local_38,(long)(int)uVar7 * 0x18);
  }
  piVar4 = local_38;
  for (iVar6 = 0; iVar6 < (int)uVar1; iVar6 = iVar6 + 1) {
    *piVar4 = iVar6;
    piVar4[1] = -1;
    piVar4 = piVar4 + 6;
  }
  local_3c = uVar1;
  local_30 = FUN_0034a13c(&local_48,0,uVar1,0);
  if (local_38 + (long)local_30 * 6 != (int *)0x0) {
    local_58 = param_1[1];
    if (local_58 == 0) {
      local_50 = (void *)0x0;
    }
    else {
      local_50 = malloc(-(ulong)(local_58 >> 0x1f) & 0xfffffff000000000 | (ulong)local_58 << 4);
    }
    uVar7 = param_1[1];
    uVar8 = (ulong)uVar7;
    local_54 = 0;
    if (uVar7 == 0) {
      __ptr = (void *)0x0;
      __ptr_00 = *(void **)(param_1 + 2);
    }
    else {
      __ptr = malloc(-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2);
      lVar9 = 0;
      while( true ) {
        __ptr_00 = *(void **)(param_1 + 2);
        if ((int)param_1[1] <= (int)lVar9) break;
        lVar5 = lVar9 * 0x10;
        local_28 = *(undefined8 *)((long)__ptr_00 + lVar5);
        local_18 = -1;
        local_20 = *(undefined8 *)((long)__ptr_00 + lVar5 + 8);
        local_10 = param_1;
        ppuStack_8 = &local_48;
        FUN_0034da7c(local_38 + (long)local_30 * 6,&local_28,0);
        if ((int)local_54 <= local_18) {
          FUN_0031d368(&local_58,*(long *)(param_1 + 2) + lVar5);
        }
        iVar3 = local_18;
        iVar6 = (int)lVar9 + 1;
        uVar7 = (uint)uVar8;
        if ((int)uVar7 < iVar6) {
          if (uVar7 == 0) {
            uVar7 = 1;
          }
          for (; uVar8 = (ulong)uVar7, (int)uVar7 < iVar6; uVar7 = uVar7 << 1) {
          }
          __ptr = realloc(__ptr,-(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2);
        }
        *(int *)((long)__ptr + lVar9 * 4) = iVar3;
        lVar9 = lVar9 + 1;
      }
    }
    for (lVar9 = 0; (int)lVar9 < (int)param_1[5]; lVar9 = lVar9 + 1) {
      lVar5 = *(long *)(param_1 + 6) + lVar9 * 0x30;
      *(undefined4 *)(lVar5 + 4) = *(undefined4 *)((long)__ptr + (long)*(int *)(lVar5 + 4) * 4);
      *(undefined4 *)(lVar5 + 8) = *(undefined4 *)((long)__ptr + (long)*(int *)(lVar5 + 8) * 4);
    }
    for (lVar9 = 0; (int)lVar9 < (int)param_1[9]; lVar9 = lVar9 + 1) {
      lVar5 = *(long *)(param_1 + 10) + lVar9 * 0x10;
      *(undefined4 *)(lVar5 + 8) = *(undefined4 *)((long)__ptr + (long)*(int *)(lVar5 + 8) * 4);
    }
    uVar7 = *param_1;
    uVar1 = param_1[1];
    *param_1 = local_58;
    param_1[1] = local_54;
    *(void **)(param_1 + 2) = local_50;
    local_58 = uVar7;
    local_54 = uVar1;
    local_50 = __ptr_00;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  if (local_38 != (int *)0x0) {
    free(local_38);
  }
  return;
}

