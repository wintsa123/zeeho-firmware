// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0027bea0
// address: 0x27bea0
// body: available
// range: 0x27bea0-0x27c12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027bea0(long *param_1,uint param_2,uint param_3)

{
  void *__src;
  void *__dest;
  uint uVar1;
  char cVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  
  puVar10 = (uint *)*param_1;
  uVar1 = *puVar10;
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((puVar10[2] & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    puVar11 = (undefined8 *)FUN_0027a5b0(puVar10);
    puVar5 = (undefined8 *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)param_2 * 0x18);
    if ((int)puVar10[1] < (int)param_2) {
      for (; puVar11 != puVar5; puVar11 = puVar11 + 3) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = &QArrayData::shared_null;
          *(undefined4 *)((long)puVar11 + 0xc) = 0;
          *(undefined1 *)(puVar11 + 2) = 0;
        }
      }
    }
    else {
      for (; puVar5 != puVar11; puVar5 = puVar5 + 3) {
        FUN_00198570(puVar5);
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (uint *)QArrayData::allocate(0x18,8,(long)(int)param_3);
    if (puVar10 == (uint *)0x0) {
                    /* try { // try from 0027bf30 to 0027bf33 has its CatchHandler @ 0027c12c */
      qBadAlloc();
    }
    lVar3 = *param_1;
    lVar6 = *(long *)(lVar3 + 0x10);
    puVar10[1] = param_2;
    __src = (void *)(lVar3 + lVar6);
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      pvVar4 = (void *)FUN_0027a5b0();
    }
    else {
      pvVar4 = (void *)(lVar3 + lVar6 + (long)(int)param_2 * 0x18);
    }
    __dest = (void *)((long)puVar10 + *(long *)(puVar10 + 4));
    if (uVar1 < 2) {
      memcpy(__dest,__src,(long)pvVar4 - (long)__src);
      puVar11 = (undefined8 *)((long)__dest + ((long)pvVar4 - (long)__src));
      lVar3 = *param_1;
      if ((int)param_2 < *(int *)(lVar3 + 4)) {
        lVar8 = *(long *)(lVar3 + 0x10);
        lVar6 = FUN_0027a5b0();
        for (lVar3 = lVar3 + lVar8 + (long)(int)param_2 * 0x18; lVar6 != lVar3; lVar3 = lVar3 + 0x18
            ) {
          FUN_00198570(lVar3);
        }
      }
    }
    else {
      pvVar7 = __src;
      pvVar12 = __dest;
      while (pvVar7 != pvVar4) {
        pvVar7 = (void *)((long)pvVar7 + 0x18);
        if (pvVar12 != (void *)0x0) {
          FUN_0027bd08(pvVar12);
        }
        pvVar12 = (void *)((long)pvVar12 + 0x18);
      }
      puVar11 = (undefined8 *)
                ((long)__dest +
                (((ulong)((long)pvVar7 - (long)__src) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff
                ) * 0x18);
    }
    lVar3 = *param_1;
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      puVar9 = &QArrayData::shared_null;
      for (; puVar5 = (undefined8 *)FUN_0027a5b0(puVar10), puVar11 != puVar5; puVar11 = puVar11 + 3)
      {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = puVar9;
          *(undefined4 *)((long)puVar11 + 0xc) = 0;
          *(undefined1 *)(puVar11 + 2) = 0;
        }
      }
    }
    *(byte *)((long)puVar10 + 0xb) =
         *(byte *)((long)puVar10 + 0xb) & 0x7f | *(byte *)(lVar3 + 0xb) & 0x80;
  }
  if (puVar10 != (uint *)*param_1) {
    cVar2 = FUN_001945f4();
    if (cVar2 == '\0') {
      if (param_3 == 0 || 1 < uVar1) {
        FUN_0027a5ec();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
      }
    }
    *param_1 = (long)puVar10;
  }
  return;
}

