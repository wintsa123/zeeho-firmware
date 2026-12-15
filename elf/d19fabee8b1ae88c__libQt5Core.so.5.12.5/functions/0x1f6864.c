// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_001f6864
// address: 0x1f6864
// body: available
// range: 0x1f6864-0x1f6aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f6864(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  QArrayData *pQVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  QArrayData *pQVar11;
  QArrayData *pQVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  
  puVar8 = (undefined4 *)*param_1;
  cVar1 = FUN_0019a450(puVar8);
  if (param_3 == 0) {
    puVar8 = &QArrayData::shared_null;
  }
  else {
    lVar7 = *param_1;
    if (((*(uint *)(lVar7 + 8) & 0x7fffffff) == param_3) && (cVar1 == '\0')) {
      puVar4 = (undefined8 *)FUN_001f5b50(puVar8);
      puVar3 = (undefined8 *)((long)puVar8 + *(long *)(puVar8 + 4) + (long)param_2 * 0x10);
      if (*(int *)(lVar7 + 4) < param_2) {
        for (; puVar3 != puVar4; puVar4 = puVar4 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = &QArrayData::shared_null;
            *(undefined4 *)(puVar4 + 1) = 0;
            *(undefined4 *)((long)puVar4 + 0xc) = 0;
          }
        }
      }
      else {
        for (; puVar4 != puVar3; puVar3 = puVar3 + 2) {
          FUN_00198484(puVar3);
        }
      }
      puVar8[1] = param_2;
    }
    else {
      puVar8 = (undefined4 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
      if (puVar8 == (undefined4 *)0x0) {
                    /* try { // try from 001f6900 to 001f6903 has its CatchHandler @ 001f6b00 */
        qBadAlloc();
      }
      lVar7 = *param_1;
      lVar9 = *(long *)(lVar7 + 0x10);
      puVar8[1] = param_2;
      puVar4 = (undefined8 *)(lVar7 + lVar9);
      if (*(int *)(lVar7 + 4) < param_2) {
        puVar3 = (undefined8 *)FUN_001f5b50();
      }
      else {
        puVar3 = (undefined8 *)(lVar7 + lVar9 + (long)param_2 * 0x10);
      }
      puVar10 = (undefined8 *)((long)puVar8 + *(long *)(puVar8 + 4));
      if (cVar1 == '\0') {
        memcpy(puVar10,puVar4,(long)puVar3 - (long)puVar4);
        puVar10 = (undefined8 *)((long)puVar10 + ((long)puVar3 - (long)puVar4));
        lVar7 = *param_1;
        if (param_2 < *(int *)(lVar7 + 4)) {
          lVar14 = *(long *)(lVar7 + 0x10);
          lVar9 = FUN_001f5b50();
          for (lVar7 = lVar7 + lVar14 + (long)param_2 * 0x10; lVar9 != lVar7; lVar7 = lVar7 + 0x10)
          {
            FUN_00198484(lVar7);
          }
        }
      }
      else {
        puVar15 = puVar10;
        for (puVar13 = puVar4; puVar13 != puVar3; puVar13 = puVar13 + 2) {
          if (puVar15 != (undefined8 *)0x0) {
            *puVar15 = *puVar13;
            FUN_001945ac();
            *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar13 + 1);
            *(undefined4 *)((long)puVar15 + 0xc) = *(undefined4 *)((long)puVar13 + 0xc);
          }
          puVar15 = puVar15 + 2;
        }
        puVar10 = (undefined8 *)((long)puVar10 + ((long)puVar13 - (long)puVar4));
      }
      lVar7 = *param_1;
      if (*(int *)(lVar7 + 4) < param_2) {
        puVar6 = &QArrayData::shared_null;
        for (; puVar4 = (undefined8 *)FUN_001f5b50(puVar8), puVar10 != puVar4; puVar10 = puVar10 + 2
            ) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = puVar6;
            *(undefined4 *)(puVar10 + 1) = 0;
            *(undefined4 *)((long)puVar10 + 0xc) = 0;
          }
        }
      }
      *(byte *)((long)puVar8 + 0xb) =
           *(byte *)((long)puVar8 + 0xb) & 0x7f | *(byte *)(lVar7 + 0xb) & 0x80;
    }
  }
  if (puVar8 != (undefined4 *)*param_1) {
    cVar2 = FUN_001945f4();
    if (cVar2 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      if (param_3 == 0 || cVar1 != '\0') {
        pQVar5 = (QArrayData *)FUN_001f5b50(pQVar12);
        for (pQVar11 = pQVar12 + *(long *)(pQVar12 + 0x10); pQVar5 != pQVar11;
            pQVar11 = pQVar11 + 0x10) {
          FUN_00198484(pQVar11);
        }
      }
      QArrayData::deallocate(pQVar12,0x10,8);
    }
    *param_1 = (long)puVar8;
  }
  return;
}

