// 功能：功能未能确认；可见对 memcpy、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0027bc18
// address: 0x27bc18
// body: available
// range: 0x27bc18-0x27be7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027bc18(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  char cVar1;
  char cVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  void *pvVar12;
  
  puVar11 = (undefined8 *)*param_1;
  cVar1 = FUN_001f4c20(puVar11);
  if (param_3 == 0) {
    puVar11 = &QArrayData::shared_null;
  }
  else {
    lVar10 = *param_1;
    if (((*(uint *)(lVar10 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar5 = (undefined8 *)FUN_0027767c(puVar11);
      puVar9 = (undefined8 *)((long)puVar11 + puVar11[2] + (long)param_2 * 0x20);
      if (*(int *)(lVar10 + 4) < param_2) {
        for (; puVar5 != puVar9; puVar5 = puVar5 + 4) {
          if (puVar5 != (undefined8 *)0x0) {
            puVar5[2] = 0;
            puVar5[3] = 0;
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[3] = &QArrayData::shared_null;
          }
        }
      }
      else {
        for (; puVar9 != puVar5; puVar9 = puVar9 + 4) {
          FUN_002016dc(puVar9 + 3);
        }
      }
      *(int *)((long)puVar11 + 4) = param_2;
    }
    else {
      puVar11 = (undefined8 *)FUN_0027b400((long)(int)param_3,param_4);
      lVar10 = *param_1;
      lVar6 = *(long *)(lVar10 + 0x10);
      *(int *)((long)puVar11 + 4) = param_2;
      __src = (void *)(lVar10 + lVar6);
      if (*(int *)(lVar10 + 4) < param_2) {
        pvVar3 = (void *)FUN_0027767c();
      }
      else {
        pvVar3 = (void *)(lVar10 + lVar6 + (long)param_2 * 0x20);
      }
      __dest = (void *)((long)puVar11 + puVar11[2]);
      if (cVar1 == '\0') {
        memcpy(__dest,__src,(long)pvVar3 - (long)__src);
        puVar5 = (undefined8 *)((long)__dest + ((long)pvVar3 - (long)__src));
        lVar10 = *param_1;
        if (param_2 < *(int *)(lVar10 + 4)) {
          lVar8 = *(long *)(lVar10 + 0x10);
          lVar6 = FUN_0027767c();
          for (lVar10 = lVar10 + lVar8 + (long)param_2 * 0x20; lVar6 != lVar10;
              lVar10 = lVar10 + 0x20) {
            FUN_002016dc(lVar10 + 0x18);
          }
        }
      }
      else {
        pvVar7 = __src;
        pvVar12 = __dest;
        while (pvVar7 != pvVar3) {
          pvVar7 = (void *)((long)pvVar7 + 0x20);
          if (pvVar12 != (void *)0x0) {
            FUN_0027aa94(pvVar12);
          }
          pvVar12 = (void *)((long)pvVar12 + 0x20);
        }
        puVar5 = (undefined8 *)((long)__dest + ((long)pvVar7 - (long)__src));
      }
      lVar10 = *param_1;
      if (*(int *)(lVar10 + 4) < param_2) {
        puVar9 = &QArrayData::shared_null;
        for (; puVar4 = (undefined8 *)FUN_0027767c(puVar11), puVar5 != puVar4; puVar5 = puVar5 + 4)
        {
          if (puVar5 != (undefined8 *)0x0) {
            puVar5[2] = 0;
            puVar5[3] = 0;
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[3] = puVar9;
          }
        }
      }
      *(byte *)((long)puVar11 + 0xb) =
           *(byte *)((long)puVar11 + 0xb) & 0x7f | *(byte *)(lVar10 + 0xb) & 0x80;
    }
  }
  if (puVar11 != (undefined8 *)*param_1) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_002778bc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar11;
  }
  return;
}

