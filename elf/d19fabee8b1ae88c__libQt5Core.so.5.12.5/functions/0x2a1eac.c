// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_002a1eac
// address: 0x2a1eac
// body: available
// range: 0x2a1eac-0x2a20fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1eac(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__src;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  size_t __n;
  
  puVar10 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar10);
  if (param_3 == 0) {
    puVar10 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar7 = (undefined8 *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 8);
    puVar6 = (undefined8 *)((long)puVar10 + *(long *)(puVar10 + 4) + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar7 != puVar6; puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = QMapDataBase::shared_null;
        }
      }
    }
    else {
      for (; puVar7 != puVar6; puVar6 = puVar6 + 1) {
        FUN_002a0b14();
      }
    }
    puVar10[1] = param_2;
  }
  else {
    puVar10 = (undefined4 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 002a1fa8 to 002a1fab has its CatchHandler @ 002a2158 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar8 = *(long *)(lVar5 + 0x10);
    puVar7 = (undefined8 *)((long)puVar10 + *(long *)(puVar10 + 4));
    puVar10[1] = param_2;
    __src = (void *)(lVar5 + lVar8);
    iVar2 = *(int *)(lVar5 + 4);
    if (param_2 <= *(int *)(lVar5 + 4)) {
      iVar2 = param_2;
    }
    pvVar1 = (void *)(lVar5 + lVar8 + (long)iVar2 * 8);
    if (cVar3 == '\0') {
      __n = (long)pvVar1 - (long)__src;
      memcpy(puVar7,__src,__n);
      lVar5 = *param_1;
      puVar7 = (undefined8 *)((long)puVar7 + __n);
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar9 = *(long *)(lVar5 + 0x10);
        for (lVar8 = lVar5 + lVar9 + (long)param_2 * 8; lVar8 != lVar5 + lVar9 + (long)iVar2 * 8;
            lVar8 = lVar8 + 8) {
          FUN_002a0b14();
        }
      }
    }
    else {
      while (__src != pvVar1) {
        __src = (void *)((long)__src + 8);
        if (puVar7 != (undefined8 *)0x0) {
                    /* try { // try from 002a1fd0 to 002a1fd3 has its CatchHandler @ 002a20fc */
          FUN_002a1e1c(puVar7);
        }
        puVar7 = puVar7 + 1;
      }
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar7 != (undefined8 *)
                       ((long)puVar10 + *(long *)(puVar10 + 4) + (long)(int)puVar10[1] * 8);
          puVar7 = puVar7 + 1) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = QMapDataBase::shared_null;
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
        FUN_0029bc3c();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,8,8);
      }
    }
    *param_1 = (long)puVar10;
  }
  return;
}

