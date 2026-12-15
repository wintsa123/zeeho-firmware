// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_001f4d8c
// address: 0x1f4d8c
// body: available
// range: 0x1f4d8c-0x1f4ef3 inclusive
// range: 0x1f4f38-0x1f507b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4d8c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *__dest;
  undefined4 *__src;
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t __n;
  
  puVar8 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    lVar5 = (long)puVar8 + *(long *)(puVar8 + 4) + (long)(int)puVar8[1] * 0x20;
    lVar6 = (long)puVar8 + *(long *)(puVar8 + 4) + (long)param_2 * 0x20;
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; lVar6 != lVar5; lVar5 = lVar5 + 0x20) {
        if (lVar5 != 0) {
          *(undefined4 **)(lVar5 + 8) = &QArrayData::shared_null;
          *(undefined1 **)(lVar5 + 0x10) = QMapDataBase::shared_null;
          *(undefined1 **)(lVar5 + 0x18) = QMapDataBase::shared_null;
        }
      }
    }
    else {
      for (; lVar6 != lVar5; lVar6 = lVar6 + 0x20) {
        FUN_001f3a08();
      }
    }
    puVar8[1] = param_2;
  }
  else {
    puVar8 = (undefined4 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 001f4e94 to 001f4e97 has its CatchHandler @ 001f50b8 */
      qBadAlloc();
    }
    lVar5 = *param_1;
    lVar6 = *(long *)(lVar5 + 0x10);
    __dest = (undefined4 *)((long)puVar8 + *(long *)(puVar8 + 4));
    puVar8[1] = param_2;
    __src = (undefined4 *)(lVar5 + lVar6);
    iVar2 = *(int *)(lVar5 + 4);
    if (param_2 <= *(int *)(lVar5 + 4)) {
      iVar2 = param_2;
    }
    puVar1 = (undefined4 *)(lVar5 + lVar6 + (long)iVar2 * 0x20);
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)__src;
      memcpy(__dest,__src,__n);
      puVar9 = (undefined4 *)((long)__dest + __n);
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 4);
      if (param_2 < iVar2) {
        lVar7 = *(long *)(lVar5 + 0x10);
        for (lVar6 = lVar5 + lVar7 + (long)param_2 * 0x20;
            lVar6 != lVar5 + lVar7 + (long)iVar2 * 0x20; lVar6 = lVar6 + 0x20) {
          FUN_001f3a08();
        }
      }
    }
    else {
      while( true ) {
        puVar10 = __src;
        puVar9 = __dest;
        if (puVar10 == puVar1) break;
        __dest = puVar9 + 8;
        __src = puVar10 + 8;
        if (__dest != (undefined4 *)0x20) {
          *puVar9 = *puVar10;
          puVar9[1] = puVar10[1];
                    /* try { // try from 001f4ed0 to 001f4ed3 has its CatchHandler @ 001f507c */
          FUN_001f3290(puVar9 + 2,puVar10 + 2);
                    /* try { // try from 001f4ee0 to 001f4ee3 has its CatchHandler @ 001f4f30 */
          FUN_001f4cfc(puVar9 + 4,puVar10 + 4);
                    /* try { // try from 001f4eec to 001f4eef has its CatchHandler @ 001f4ef4 */
          FUN_001f4cfc(puVar9 + 6,puVar10 + 6);
        }
      }
    }
    lVar5 = *param_1;
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar9 != (undefined4 *)
                       ((long)puVar8 + *(long *)(puVar8 + 4) + (long)(int)puVar8[1] * 0x20);
          puVar9 = puVar9 + 8) {
        if (puVar9 != (undefined4 *)0x0) {
          *(undefined4 **)(puVar9 + 2) = &QArrayData::shared_null;
          *(undefined1 **)(puVar9 + 4) = QMapDataBase::shared_null;
          *(undefined1 **)(puVar9 + 6) = QMapDataBase::shared_null;
        }
      }
    }
    *(byte *)((long)puVar8 + 0xb) =
         *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if (puVar8 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_001edbcc();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar8;
  }
  return;
}

