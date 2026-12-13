// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002b77ac
// address: 0x2b77ac
// body: available
// range: 0x2b77ac-0x2b7a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b77ac(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  size_t __n;
  undefined4 *puVar10;
  undefined8 *__dest;
  undefined8 *puVar11;
  
  puVar9 = (undefined4 *)*param_1;
  cVar5 = FUN_0019a450(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar5 == '\0')) {
    puVar10 = (undefined4 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x20);
    puVar1 = (undefined4 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar10 != puVar1; puVar10 = puVar10 + 8) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
          puVar10[1] = 0xffffffff;
          *(undefined8 *)(puVar10 + 2) = 0;
          *(undefined8 *)(puVar10 + 4) = 0;
          QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(puVar10 + 6));
        }
      }
    }
    else {
      FUN_002afb98(puVar1);
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (undefined4 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 002b78e8 to 002b78eb has its CatchHandler @ 002b7a7c */
      qBadAlloc();
    }
    lVar8 = *param_1;
    lVar7 = *(long *)(lVar8 + 0x10);
    puVar9[1] = param_2;
    puVar11 = (undefined8 *)(lVar8 + lVar7);
    __dest = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4));
    iVar4 = *(int *)(lVar8 + 4);
    if (param_2 <= *(int *)(lVar8 + 4)) {
      iVar4 = param_2;
    }
    puVar2 = (undefined8 *)(lVar8 + lVar7 + (long)iVar4 * 0x20);
    if (cVar5 == '\0') {
      __n = (long)puVar2 - (long)puVar11;
      memcpy(__dest,puVar11,__n);
      lVar7 = *param_1;
      __dest = (undefined8 *)((long)__dest + __n);
      if (param_2 < *(int *)(lVar7 + 4)) {
        FUN_002afb98(lVar7 + *(long *)(lVar7 + 0x10) + (long)param_2 * 0x20,
                     lVar7 + *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 0x20);
      }
    }
    else {
      for (; puVar2 != puVar11; puVar11 = puVar11 + 4) {
        if (__dest != (undefined8 *)0x0) {
          uVar3 = puVar11[1];
          *__dest = *puVar11;
          __dest[1] = uVar3;
          __dest[2] = puVar11[2];
                    /* try { // try from 002b7920 to 002b7923 has its CatchHandler @ 002b7a0c */
          QPersistentModelIndex::QPersistentModelIndex
                    ((QPersistentModelIndex *)(__dest + 3),(QPersistentModelIndex *)(puVar11 + 3));
        }
        __dest = __dest + 4;
      }
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      while (puVar11 = __dest,
            puVar11 !=
            (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x20)) {
        __dest = puVar11 + 4;
        if (__dest != (undefined8 *)0x20) {
          *(undefined4 *)puVar11 = 0xffffffff;
          *(undefined4 *)((long)puVar11 + 4) = 0xffffffff;
          puVar11[1] = 0;
          puVar11[2] = 0;
                    /* try { // try from 002b78e0 to 002b78e3 has its CatchHandler @ 002b7a58 */
          QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(puVar11 + 3));
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined4 *)*param_1) {
    cVar6 = FUN_001945f4();
    if (cVar6 == '\0') {
      if (param_3 == 0 || cVar5 != '\0') {
        FUN_002afdd8();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

