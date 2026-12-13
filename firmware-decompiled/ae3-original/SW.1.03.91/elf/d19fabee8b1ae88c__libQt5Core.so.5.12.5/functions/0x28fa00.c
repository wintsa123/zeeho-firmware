// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0028fa00
// address: 0x28fa00
// body: available
// range: 0x28fa00-0x28fc73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028fa00(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  size_t __n;
  undefined8 *puVar11;
  void *pvVar12;
  
  puVar10 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar8 = (undefined8 *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 0x10);
    puVar11 = (undefined8 *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)param_2 * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar11 != puVar8; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = &QArrayData::shared_null;
          *(undefined4 *)(puVar8 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar8 + 0xc) = 0xffffffff;
        }
      }
    }
    else {
      for (; puVar8 != puVar11; puVar11 = puVar11 + 2) {
        FUN_00198570(puVar11);
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (undefined4 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 0028fb00 to 0028fb03 has its CatchHandler @ 0028fc74 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar9 = *(long *)(lVar5 + 0x10);
    puVar10[1] = param_2;
    __src = (void *)(lVar5 + lVar9);
    iVar2 = *(int *)(lVar5 + 4);
    if (param_2 <= *(int *)(lVar5 + 4)) {
      iVar2 = param_2;
    }
    pvVar1 = (void *)(lVar5 + lVar9 + (long)iVar2 * 0x10);
    __dest = (void *)((long)puVar10 + *(long *)(puVar10 + 4));
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      puVar8 = (undefined8 *)((long)__dest + __n);
      memcpy(__dest,__src,__n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar6 = *(long *)(lVar5 + 0x10);
        for (lVar9 = lVar5 + lVar6 + (long)param_2 * 0x10;
            lVar9 != lVar5 + lVar6 + (long)iVar2 * 0x10; lVar9 = lVar9 + 0x10) {
          FUN_00198570(lVar9);
        }
      }
    }
    else {
      pvVar7 = __src;
      pvVar12 = __dest;
      while (pvVar7 != pvVar1) {
        pvVar7 = (void *)((long)pvVar7 + 0x10);
        if (pvVar12 != (void *)0x0) {
          FUN_0028dc40(pvVar12);
        }
        pvVar12 = (void *)((long)pvVar12 + 0x10);
      }
      puVar8 = (undefined8 *)((long)__dest + ((long)pvVar7 - (long)__src));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar8 != (undefined8 *)
                       ((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 0x10);
          puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = &QArrayData::shared_null;
          *(undefined4 *)(puVar8 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar8 + 0xc) = 0xffffffff;
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar10 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00287214();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar10;
  }
  return;
}

