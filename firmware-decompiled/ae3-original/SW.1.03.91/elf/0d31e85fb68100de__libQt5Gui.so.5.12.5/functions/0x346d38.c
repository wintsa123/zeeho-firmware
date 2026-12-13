// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_00346d38
// address: 0x346d38
// body: available
// range: 0x346d38-0x346f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00346d38(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t __n;
  void *pvVar10;
  
  puVar9 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    lVar5 = puVar9[2];
    puVar7 = (undefined8 *)((long)puVar9 + lVar5 + (long)*(int *)((long)puVar9 + 4) * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; (undefined8 *)((long)puVar9 + lVar5 + (long)param_2 * 8) != puVar7; puVar7 = puVar7 + 1
          ) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = &QArrayData::shared_null;
        }
      }
    }
    else {
      FUN_003414e4();
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar8 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    __src = (void *)(lVar5 + lVar8);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    pvVar1 = (void *)(lVar5 + lVar8 + (long)iVar2 * 8);
    __dest = (void *)((long)puVar9 + puVar9[2]);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      puVar7 = (undefined8 *)((long)__dest + __n);
      lVar5 = *param_1;
      if (param_2 < *(int *)(lVar5 + 4)) {
        FUN_003414e4(lVar5 + *(long *)(lVar5 + 0x10) + (long)param_2 * 8,
                     lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8);
      }
    }
    else {
      pvVar6 = __src;
      pvVar10 = __dest;
      while (pvVar6 != pvVar1) {
        pvVar6 = (void *)((long)pvVar6 + 8);
        if (pvVar10 != (void *)0x0) {
          FUN_003467fc(pvVar10);
        }
        pvVar10 = (void *)((long)pvVar10 + 8);
      }
      puVar7 = (undefined8 *)((long)__dest + ((long)pvVar6 - (long)__src));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar7 != (undefined8 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
          puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00341530();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

