// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0022f1ac
// address: 0x22f1ac
// body: available
// range: 0x22f1ac-0x22f43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f1ac(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *__src;
  void *__dest;
  char cVar1;
  char cVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  
  puVar9 = (undefined4 *)*param_1;
  cVar1 = FUN_0019a450(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else {
    lVar7 = *param_1;
    if (((*(uint *)(lVar7 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar10 = (undefined8 *)FUN_0022c454(puVar9);
      puVar4 = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)param_2 * 0x18);
      if (*(int *)(lVar7 + 4) < param_2) {
        for (; puVar10 != puVar4; puVar10 = puVar10 + 3) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = &QArrayData::shared_null;
            puVar10[1] = &QArrayData::shared_null;
            puVar10[2] = &QArrayData::shared_null;
          }
        }
      }
      else {
        for (; puVar4 != puVar10; puVar4 = puVar4 + 3) {
          FUN_0022ec0c();
        }
      }
      puVar9[1] = param_2;
    }
    else {
      puVar9 = (undefined4 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
      if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 0022f24c to 0022f24f has its CatchHandler @ 0022f440 */
        qBadAlloc();
      }
      lVar7 = *param_1;
      lVar5 = *(long *)(lVar7 + 0x10);
      puVar9[1] = param_2;
      __src = (void *)(lVar7 + lVar5);
      if (*(int *)(lVar7 + 4) < param_2) {
        pvVar3 = (void *)FUN_0022c454();
      }
      else {
        pvVar3 = (void *)(lVar7 + lVar5 + (long)param_2 * 0x18);
      }
      __dest = (void *)((long)puVar9 + *(long *)(puVar9 + 4));
      if (cVar1 == '\0') {
        memcpy(__dest,__src,(long)pvVar3 - (long)__src);
        puVar10 = (undefined8 *)((long)__dest + ((long)pvVar3 - (long)__src));
        lVar7 = *param_1;
        if (param_2 < *(int *)(lVar7 + 4)) {
          lVar7 = lVar7 + *(long *)(lVar7 + 0x10) + (long)param_2 * 0x18;
          lVar5 = FUN_0022c454();
          for (; lVar5 != lVar7; lVar7 = lVar7 + 0x18) {
            FUN_0022ec0c(lVar7);
          }
        }
      }
      else {
        pvVar6 = __src;
        pvVar11 = __dest;
        while (pvVar6 != pvVar3) {
          pvVar6 = (void *)((long)pvVar6 + 0x18);
          if (pvVar11 != (void *)0x0) {
            FUN_0022ed70(pvVar11);
          }
          pvVar11 = (void *)((long)pvVar11 + 0x18);
        }
        puVar10 = (undefined8 *)
                  ((long)__dest +
                  (((ulong)((long)pvVar6 - (long)__src) >> 3) * 0xaaaaaaaaaaaaaab &
                  0x1fffffffffffffff) * 0x18);
      }
      lVar7 = *param_1;
      if (*(int *)(lVar7 + 4) < param_2) {
        puVar8 = &QArrayData::shared_null;
        for (; puVar4 = (undefined8 *)FUN_0022c454(puVar9), puVar10 != puVar4; puVar10 = puVar10 + 3
            ) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = puVar8;
            puVar10[1] = puVar8;
            puVar10[2] = puVar8;
          }
        }
      }
      *(byte *)((long)puVar9 + 0xb) =
           *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar7 + 0xb) & 0x80;
    }
  }
  if (puVar9 != (undefined4 *)*param_1) {
    cVar2 = FUN_001945f4();
    if (cVar2 == '\0') {
      if (param_3 == 0 || cVar1 != '\0') {
        FUN_0022c694();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

