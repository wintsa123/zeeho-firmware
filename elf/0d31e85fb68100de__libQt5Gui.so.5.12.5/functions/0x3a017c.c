// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_003a017c
// address: 0x3a017c
// body: available
// range: 0x3a017c-0x3a0347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a017c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t __n;
  
  puVar10 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar4 = puVar10[2];
      for (puVar7 = (undefined4 *)((long)puVar10 + lVar4 + (long)*(int *)((long)puVar10 + 4) * 8);
          (undefined4 *)((long)puVar10 + lVar4 + (long)param_2 * 8) != puVar7; puVar7 = puVar7 + 2)
      {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
          puVar7[1] = 0xffffffff;
        }
      }
    }
    *(int *)((long)puVar10 + 4) = param_2;
  }
  else {
    puVar10 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar8 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar10 + 4) = param_2;
    __src = (undefined8 *)(lVar4 + lVar8);
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    puVar1 = (undefined8 *)(lVar4 + lVar8 + (long)iVar2 * 8);
    __dest = (undefined8 *)((long)puVar10 + puVar10[2]);
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)__src;
      pvVar6 = memcpy(__dest,__src,__n);
      puVar7 = (undefined4 *)((long)pvVar6 + __n);
    }
    else {
      puVar5 = __src;
      puVar9 = __dest;
      while (puVar5 != puVar1) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = *puVar5;
        }
        puVar9 = puVar9 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar7 = (undefined4 *)((long)__dest + ((long)puVar5 - (long)__src));
    }
    lVar4 = *param_1;
    if (*(int *)(lVar4 + 4) < param_2) {
      for (; puVar7 != (undefined4 *)
                       ((long)puVar10 + puVar10[2] + (long)*(int *)((long)puVar10 + 4) * 8);
          puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
          puVar7[1] = 0xffffffff;
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(lVar4 + 0xb) & 0x80;
  }
  if (puVar10 != (undefined8 *)*param_1) {
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,8,8);
    }
    *param_1 = (long)puVar10;
  }
  return;
}

