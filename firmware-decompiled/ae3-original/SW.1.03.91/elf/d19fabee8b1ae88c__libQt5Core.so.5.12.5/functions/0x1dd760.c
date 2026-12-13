// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_001dd760
// address: 0x1dd760
// body: available
// range: 0x1dd760-0x1dd96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dd760(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  
  puVar13 = (undefined4 *)*param_1;
  cVar6 = FUN_0019a450(puVar13);
  if (param_3 == 0) {
    puVar13 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar6 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      FUN_001daa20((long)puVar13 + *(long *)(puVar13 + 4) + (long)(int)puVar13[1] * 0x40,
                   (long)puVar13 + *(long *)(puVar13 + 4) + (long)param_2 * 0x40);
    }
    puVar13[1] = param_2;
  }
  else {
    puVar13 = (undefined4 *)QArrayData::allocate(0x40,8,(long)(int)param_3,param_4);
    if (puVar13 == (undefined4 *)0x0) {
                    /* try { // try from 001dd85c to 001dd85f has its CatchHandler @ 001dd96c */
      qBadAlloc();
    }
    lVar10 = *param_1;
    lVar11 = *(long *)(puVar13 + 4);
    lVar7 = *(long *)(lVar10 + 0x10);
    puVar13[1] = param_2;
    puVar1 = (undefined8 *)(lVar10 + lVar7);
    iVar4 = *(int *)(lVar10 + 4);
    puVar8 = (undefined8 *)((long)puVar13 + lVar11);
    iVar5 = iVar4;
    if (param_2 <= iVar4) {
      iVar5 = param_2;
    }
    puVar2 = (undefined8 *)(lVar10 + lVar7 + (long)iVar5 * 0x40);
    if (cVar6 == '\0') {
      puVar9 = puVar8;
      for (puVar12 = puVar1; puVar2 != puVar12; puVar12 = puVar12 + 8) {
        if (puVar9 != (undefined8 *)0x0) {
          uVar3 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar3;
          uVar3 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar3;
          uVar3 = puVar12[5];
          puVar9[4] = puVar12[4];
          puVar9[5] = uVar3;
          uVar3 = puVar12[7];
          puVar9[6] = puVar12[6];
          puVar9[7] = uVar3;
        }
        puVar9 = puVar9 + 8;
      }
    }
    else {
      puVar9 = puVar8;
      for (puVar12 = puVar1; puVar2 != puVar12; puVar12 = puVar12 + 8) {
        if (puVar9 != (undefined8 *)0x0) {
          uVar3 = puVar12[1];
          *puVar9 = *puVar12;
          puVar9[1] = uVar3;
          uVar3 = puVar12[3];
          puVar9[2] = puVar12[2];
          puVar9[3] = uVar3;
          uVar3 = puVar12[5];
          puVar9[4] = puVar12[4];
          puVar9[5] = uVar3;
          uVar3 = puVar12[7];
          puVar9[6] = puVar12[6];
          puVar9[7] = uVar3;
        }
        puVar9 = puVar9 + 8;
      }
    }
    puVar8 = (undefined8 *)((long)puVar8 + ((long)puVar2 - (long)puVar1));
    if (iVar4 < param_2) {
      iVar4 = puVar13[1];
      for (; puVar8 != (undefined8 *)((long)puVar13 + lVar11 + (long)iVar4 * 0x40);
          puVar8 = puVar8 + 8) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
        }
      }
    }
    *(byte *)((long)puVar13 + 0xb) =
         *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(lVar10 + 0xb) & 0x80;
  }
  if (puVar13 != (undefined4 *)*param_1) {
    cVar6 = FUN_001945f4();
    if (cVar6 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x40,8);
    }
    *param_1 = (long)puVar13;
  }
  return;
}

