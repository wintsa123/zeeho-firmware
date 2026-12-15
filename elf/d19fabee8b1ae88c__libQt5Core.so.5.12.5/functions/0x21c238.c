// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0021c238
// address: 0x21c238
// body: available
// range: 0x21c238-0x21c4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c238(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  size_t __n;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  puVar9 = (undefined4 *)*param_1;
  cVar2 = FUN_0019a450(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar2 == '\0')) {
    puVar7 = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x20);
    puVar10 = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4) + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar10 != puVar7; puVar7 = puVar7 + 4) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = &QArrayData::shared_null;
          puVar7[1] = 0;
          *(undefined4 *)(puVar7 + 2) = 0;
          *(undefined4 *)((long)puVar7 + 0x14) = 0;
          *(undefined4 *)(puVar7 + 3) = 0;
        }
      }
    }
    else {
      for (; puVar7 != puVar10; puVar10 = puVar10 + 4) {
        FUN_00198570(puVar10);
      }
    }
    puVar9[1] = param_2;
  }
  else {
    puVar9 = (undefined4 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    if (puVar9 == (undefined4 *)0x0) {
                    /* try { // try from 0021c340 to 0021c343 has its CatchHandler @ 0021c4dc */
      qBadAlloc();
    }
    lVar8 = *param_1;
    lVar4 = *(long *)(lVar8 + 0x10);
    puVar9[1] = param_2;
    puVar7 = (undefined8 *)(lVar8 + lVar4);
    iVar1 = *(int *)(lVar8 + 4);
    if (param_2 <= *(int *)(lVar8 + 4)) {
      iVar1 = param_2;
    }
    puVar6 = (undefined8 *)(lVar8 + lVar4 + (long)iVar1 * 0x20);
    puVar10 = (undefined8 *)((long)puVar9 + *(long *)(puVar9 + 4));
    if (cVar2 == '\0') {
      __n = (long)puVar6 - (long)puVar7;
      puVar6 = (undefined8 *)((long)puVar10 + __n);
      memcpy(puVar10,puVar7,__n);
      lVar4 = *param_1;
      iVar1 = *(int *)(lVar4 + 4);
      if (param_2 < iVar1) {
        lVar5 = *(long *)(lVar4 + 0x10);
        for (lVar8 = lVar4 + lVar5 + (long)param_2 * 0x20;
            lVar8 != lVar4 + lVar5 + (long)iVar1 * 0x20; lVar8 = lVar8 + 0x20) {
          FUN_00198570(lVar8);
        }
      }
    }
    else {
      puVar12 = puVar10;
      for (puVar11 = puVar7; puVar11 != puVar6; puVar11 = puVar11 + 4) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = *puVar11;
          FUN_001945ac();
          puVar12[1] = puVar11[1];
          *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(puVar11 + 2);
          *(undefined4 *)((long)puVar12 + 0x14) = *(undefined4 *)((long)puVar11 + 0x14);
          *(undefined4 *)(puVar12 + 3) = *(undefined4 *)(puVar11 + 3);
        }
        puVar12 = puVar12 + 4;
      }
      puVar6 = (undefined8 *)((long)puVar10 + ((long)puVar11 - (long)puVar7));
    }
    lVar4 = *param_1;
    if (*(int *)(lVar4 + 4) < param_2) {
      for (; puVar6 != (undefined8 *)
                       ((long)puVar9 + *(long *)(puVar9 + 4) + (long)(int)puVar9[1] * 0x20);
          puVar6 = puVar6 + 4) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = &QArrayData::shared_null;
          puVar6[1] = 0;
          *(undefined4 *)(puVar6 + 2) = 0;
          *(undefined4 *)((long)puVar6 + 0x14) = 0;
          *(undefined4 *)(puVar6 + 3) = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar4 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined4 *)*param_1) {
    cVar3 = FUN_001945f4();
    if (cVar3 == '\0') {
      if (param_3 == 0 || cVar2 != '\0') {
        FUN_0021a6ac();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

