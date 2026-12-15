// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_0020fe94
// address: 0x20fe94
// body: available
// range: 0x20fe94-0x210113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020fe94(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  QArrayData *pQVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  QArrayData *pQVar13;
  size_t __n;
  void *pvVar14;
  
  puVar12 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar9 = (undefined8 *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 8);
    puVar7 = (undefined8 *)((long)puVar12 + puVar12[2] + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar9 != puVar7; puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &QArrayData::shared_null;
        }
      }
    }
    else {
      for (; puVar9 != puVar7; puVar7 = puVar7 + 1) {
        FUN_0020fcc4();
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar10 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    __src = (void *)(lVar5 + lVar10);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    pvVar1 = (void *)(lVar5 + lVar10 + (long)iVar2 * 8);
    __dest = (void *)((long)puVar12 + puVar12[2]);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      puVar9 = (undefined8 *)((long)__dest + __n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar11 = *(long *)(lVar5 + 0x10);
        for (lVar10 = lVar5 + lVar11 + (long)param_2 * 8; lVar10 != lVar5 + lVar11 + (long)iVar2 * 8
            ; lVar10 = lVar10 + 8) {
          FUN_0020fcc4();
        }
      }
    }
    else {
      pvVar8 = __src;
      pvVar14 = __dest;
      while (pvVar8 != pvVar1) {
        pvVar8 = (void *)((long)pvVar8 + 8);
        if (pvVar14 != (void *)0x0) {
          FUN_0020ab10(pvVar14);
        }
        pvVar14 = (void *)((long)pvVar14 + 8);
      }
      puVar9 = (undefined8 *)((long)__dest + ((long)pvVar8 - (long)__src));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar9 != (undefined8 *)
                       ((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 8);
          puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar12 != (undefined8 *)*param_1) {
    cVar4 = FUN_001b88e8();
    if (cVar4 == '\0') {
      pQVar13 = (QArrayData *)*param_1;
      if (param_3 == 0 || cVar3 != '\0') {
        lVar5 = *(long *)(pQVar13 + 0x10);
        iVar2 = *(int *)(pQVar13 + 4);
        for (pQVar6 = pQVar13 + lVar5; pQVar6 != pQVar13 + lVar5 + (long)iVar2 * 8;
            pQVar6 = pQVar6 + 8) {
          FUN_0020fcc4();
        }
      }
      QArrayData::deallocate(pQVar13,8,8);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

