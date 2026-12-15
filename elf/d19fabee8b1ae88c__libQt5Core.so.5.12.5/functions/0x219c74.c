// 功能：功能未能确认；可见对 QDateTime::QDateTime、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00219c74
// address: 0x219c74
// body: available
// range: 0x219c74-0x219f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00219c74(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  size_t __n;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  puVar7 = (undefined4 *)*param_1;
  cVar3 = FUN_0019a450(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar9 = (undefined8 *)((long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 0x20);
    puVar8 = (undefined8 *)((long)puVar7 + *(long *)(puVar7 + 4) + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar9 != puVar8; puVar9 = puVar9 + 4) {
        if (puVar9 != (undefined8 *)0x0) {
          puVar9[1] = 0;
          *(undefined4 *)(puVar9 + 2) = 0;
          *(undefined4 *)((long)puVar9 + 0x14) = 0;
          *(undefined4 *)(puVar9 + 3) = 0;
          *puVar9 = &QArrayData::shared_null;
          QDateTime::QDateTime((QDateTime *)(puVar9 + 1));
        }
      }
    }
    else {
      FUN_00218d38(puVar8);
    }
    puVar7[1] = param_2;
  }
  else {
    puVar7 = (undefined4 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    if (puVar7 == (undefined4 *)0x0) {
                    /* try { // try from 00219d6c to 00219d6f has its CatchHandler @ 00219f20 */
      qBadAlloc();
    }
    lVar6 = *param_1;
    lVar5 = *(long *)(lVar6 + 0x10);
    puVar7[1] = param_2;
    puVar9 = (undefined8 *)(lVar6 + lVar5);
    iVar2 = *(int *)(lVar6 + 4);
    if (param_2 <= *(int *)(lVar6 + 4)) {
      iVar2 = param_2;
    }
    puVar1 = (undefined8 *)(lVar6 + lVar5 + (long)iVar2 * 0x20);
    puVar8 = (undefined8 *)((long)puVar7 + *(long *)(puVar7 + 4));
    if (cVar3 == '\0') {
      __n = (long)puVar1 - (long)puVar9;
      memcpy(puVar8,puVar9,__n);
      puVar8 = (undefined8 *)((long)puVar8 + __n);
      lVar5 = *param_1;
      if (param_2 < *(int *)(lVar5 + 4)) {
        FUN_00218d38(lVar5 + *(long *)(lVar5 + 0x10) + (long)param_2 * 0x20,
                     lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 0x20);
      }
    }
    else {
      puVar11 = puVar8;
      for (puVar10 = puVar9; puVar10 != puVar1; puVar10 = puVar10 + 4) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = *puVar10;
          FUN_001945ac();
          QDateTime::QDateTime((QDateTime *)(puVar11 + 1),(QDateTime *)(puVar10 + 1));
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar10 + 2);
          *(undefined4 *)((long)puVar11 + 0x14) = *(undefined4 *)((long)puVar10 + 0x14);
          *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar10 + 3);
        }
        puVar11 = puVar11 + 4;
      }
      puVar8 = (undefined8 *)((long)puVar8 + ((long)puVar10 - (long)puVar9));
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar8 != (undefined8 *)
                       ((long)puVar7 + *(long *)(puVar7 + 4) + (long)(int)puVar7[1] * 0x20);
          puVar8 = puVar8 + 4) {
        if (puVar8 != (undefined8 *)0x0) {
          puVar8[1] = 0;
          *(undefined4 *)(puVar8 + 2) = 0;
          *(undefined4 *)((long)puVar8 + 0x14) = 0;
          *(undefined4 *)(puVar8 + 3) = 0;
          *puVar8 = &QArrayData::shared_null;
          QDateTime::QDateTime((QDateTime *)(puVar8 + 1));
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar7 != (undefined4 *)*param_1) {
    cVar4 = FUN_001945f4();
    if (cVar4 == '\0') {
      if (param_3 == 0 || cVar3 != '\0') {
        FUN_00218d78();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar7;
  }
  return;
}

