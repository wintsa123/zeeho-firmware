// 功能：功能未能确认；可见对 QArrayData::allocate、memcpy 的调用。
// rea decompile_all
// name: FUN_002e2524
// address: 0x2e2524
// body: available
// range: 0x2e2524-0x2e277b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e2524(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  size_t __n;
  void *pvVar12;
  
  puVar11 = (undefined8 *)*param_1;
  cVar3 = FUN_001f4c20(puVar11);
  if (param_3 == 0) {
    puVar11 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar8 = (undefined8 *)((long)puVar11 + puVar11[2] + (long)*(int *)((long)puVar11 + 4) * 0x10);
    puVar6 = (undefined8 *)((long)puVar11 + puVar11[2] + (long)param_2 * 0x10);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar6 != puVar8; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = &QArrayData::shared_null;
          puVar8[1] = &QArrayData::shared_null;
        }
      }
    }
    else {
      for (; puVar8 != puVar6; puVar6 = puVar6 + 2) {
        FUN_002e07fc();
      }
    }
    *(int *)((long)puVar11 + 4) = param_2;
  }
  else {
    puVar11 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar5 = *param_1;
    lVar9 = *(long *)(lVar5 + 0x10);
    *(int *)((long)puVar11 + 4) = param_2;
    __src = (void *)(lVar5 + lVar9);
    iVar2 = param_2;
    if (*(int *)(lVar5 + 4) < param_2) {
      iVar2 = *(int *)(lVar5 + 4);
    }
    pvVar1 = (void *)(lVar5 + lVar9 + (long)iVar2 * 0x10);
    __dest = (void *)((long)puVar11 + puVar11[2]);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      puVar8 = (undefined8 *)((long)__dest + __n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar10 = *(long *)(lVar5 + 0x10);
        for (lVar9 = lVar5 + lVar10 + (long)param_2 * 0x10;
            lVar9 != lVar5 + lVar10 + (long)iVar2 * 0x10; lVar9 = lVar9 + 0x10) {
          FUN_002e07fc();
        }
      }
    }
    else {
      pvVar7 = __src;
      pvVar12 = __dest;
      while (pvVar7 != pvVar1) {
        pvVar7 = (void *)((long)pvVar7 + 0x10);
        if (pvVar12 != (void *)0x0) {
          FUN_002e1780(pvVar12);
        }
        pvVar12 = (void *)((long)pvVar12 + 0x10);
      }
      puVar8 = (undefined8 *)((long)__dest + ((long)pvVar7 - (long)__src));
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar8 != (undefined8 *)
                       ((long)puVar11 + puVar11[2] + (long)*(int *)((long)puVar11 + 4) * 0x10);
          puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = &QArrayData::shared_null;
          puVar8[1] = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar11 + 0xb) =
         *(byte *)((long)puVar11 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar11 != (undefined8 *)*param_1) {
    cVar4 = FUN_001f3758();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_002d81b0();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
      }
    }
    *param_1 = (long)puVar11;
  }
  return;
}

