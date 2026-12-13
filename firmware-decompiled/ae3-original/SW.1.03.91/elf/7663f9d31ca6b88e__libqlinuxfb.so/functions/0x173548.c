// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FT_Bitmap_Copy
// address: 0x173548
// body: available
// range: 0x173548-0x1736cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Bitmap_Copy(undefined8 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  void *pvVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  void *__src;
  size_t __n_00;
  int local_4;
  
  local_4 = 0;
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  if (param_2 == (uint *)0x0 || param_3 == (uint *)0x0) {
    return 6;
  }
  if (param_2 == param_3) {
    return 0;
  }
  uVar5 = param_2[2];
  uVar2 = param_3[2];
  iVar6 = -1;
  if (-1 < (int)uVar5) {
    iVar6 = 1;
  }
  iVar7 = -1;
  if (-1 < (int)uVar2) {
    iVar7 = 1;
  }
  if (*(long *)(param_2 + 4) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_3 = *(undefined8 *)param_2;
    *(undefined8 *)(param_3 + 2) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_3 + 6) = uVar3;
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_2 + 8);
    if (iVar6 == iVar7) {
      return 0;
    }
    param_3[2] = -uVar5;
    return 0;
  }
  uVar1 = -uVar5;
  if (-1 < (int)uVar5) {
    uVar1 = uVar5;
  }
  __n = (size_t)(int)uVar1;
  __n_00 = *param_2 * __n;
  if (*(long *)(param_3 + 4) == 0) {
    uVar3 = FUN_0012d5ac(*param_1,__n_00,&local_4);
  }
  else {
    uVar5 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar5 = uVar2;
    }
    if (__n_00 == (long)(int)uVar5 * (ulong)*param_3) goto LAB_00173638;
    uVar3 = FUN_0012f074(*param_1,1,(long)(int)uVar5 * (ulong)*param_3,__n_00,*(long *)(param_3 + 4)
                         ,&local_4);
  }
  *(undefined8 *)(param_3 + 4) = uVar3;
LAB_00173638:
  if (local_4 == 0) {
    uVar3 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_3 = *(undefined8 *)param_2;
    *(undefined8 *)(param_3 + 2) = uVar3;
    pvVar4 = *(void **)(param_3 + 4);
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_3 + 6) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(void **)(param_3 + 4) = pvVar4;
    *(undefined8 *)(param_3 + 8) = uVar3;
    if (iVar6 == iVar7) {
      memcpy(pvVar4,*(void **)(param_2 + 4),__n_00);
    }
    else {
      uVar5 = *param_3;
      pvVar4 = (void *)((long)pvVar4 + (uVar5 - 1) * __n);
      __src = *(void **)(param_2 + 4);
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        pvVar4 = memcpy(pvVar4,__src,__n);
        pvVar4 = (void *)((long)pvVar4 - __n);
        __src = (void *)((long)__src + __n);
      }
    }
  }
  return local_4;
}

