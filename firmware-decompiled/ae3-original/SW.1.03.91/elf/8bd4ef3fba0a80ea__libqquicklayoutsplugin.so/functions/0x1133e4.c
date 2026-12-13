// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001133e4
// address: 0x1133e4
// body: available
// range: 0x1133e4-0x113603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001133e4(long *param_1,uint param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint *puVar13;
  
  puVar13 = (uint *)*param_1;
  uVar3 = *puVar13;
  if (param_3 == 0) {
    puVar13 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar13[2] & 0x7fffffff) == param_3) && (uVar3 < 2)) {
    if ((int)puVar13[1] < (int)param_2) {
      lVar7 = *(long *)(puVar13 + 4);
      for (puVar12 = (undefined8 *)((long)puVar13 + lVar7 + (long)(int)puVar13[1] * 0x40);
          (undefined8 *)((long)puVar13 + lVar7 + (long)(int)param_2 * 0x40) != puVar12;
          puVar12 = puVar12 + 8) {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          puVar12[3] = 0;
          puVar12[4] = 0;
          puVar12[5] = 0;
          puVar12[6] = 0;
          puVar12[7] = 0;
          FUN_001133b8(puVar12);
        }
      }
    }
    puVar13[1] = param_2;
  }
  else {
    puVar13 = (uint *)QArrayData::allocate(0x40,8,(long)(int)param_3);
    lVar7 = *param_1;
    lVar8 = *(long *)(lVar7 + 0x10);
    puVar13[1] = param_2;
    puVar12 = (undefined8 *)(lVar7 + lVar8);
    uVar4 = *(uint *)(lVar7 + 4);
    uVar5 = param_2;
    if ((int)uVar4 < (int)param_2) {
      uVar5 = uVar4;
    }
    puVar1 = (undefined8 *)(lVar7 + lVar8 + (long)(int)uVar5 * 0x40);
    puVar11 = (undefined8 *)((long)puVar13 + *(long *)(puVar13 + 4));
    if (uVar3 < 2) {
      puVar9 = puVar11;
      for (puVar10 = puVar12; puVar1 != puVar10; puVar10 = puVar10 + 8) {
        if (puVar9 != (undefined8 *)0x0) {
          uVar2 = puVar10[1];
          *puVar9 = *puVar10;
          puVar9[1] = uVar2;
          uVar2 = puVar10[3];
          puVar9[2] = puVar10[2];
          puVar9[3] = uVar2;
          uVar2 = puVar10[5];
          puVar9[4] = puVar10[4];
          puVar9[5] = uVar2;
          uVar2 = puVar10[7];
          puVar9[6] = puVar10[6];
          puVar9[7] = uVar2;
        }
        puVar9 = puVar9 + 8;
      }
    }
    else {
      puVar10 = puVar11;
      for (puVar9 = puVar12; puVar1 != puVar9; puVar9 = puVar9 + 8) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar2 = puVar9[1];
          *puVar10 = *puVar9;
          puVar10[1] = uVar2;
          uVar2 = puVar9[3];
          puVar10[2] = puVar9[2];
          puVar10[3] = uVar2;
          uVar2 = puVar9[5];
          puVar10[4] = puVar9[4];
          puVar10[5] = uVar2;
          uVar2 = puVar9[7];
          puVar10[6] = puVar9[6];
          puVar10[7] = uVar2;
        }
        puVar10 = puVar10 + 8;
      }
    }
    puVar11 = (undefined8 *)((long)puVar11 + ((long)puVar1 - (long)puVar12));
    if ((int)uVar4 < (int)param_2) {
      for (; puVar11 !=
             (undefined8 *)((long)puVar13 + *(long *)(puVar13 + 4) + (long)(int)puVar13[1] * 0x40);
          puVar11 = puVar11 + 8) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[6] = 0;
          puVar11[7] = 0;
          FUN_001133b8(puVar11);
        }
      }
    }
    *(byte *)((long)puVar13 + 0xb) =
         *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != puVar13) {
    cVar6 = FUN_0010cbbc();
    if (cVar6 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x40,8);
    }
    *param_1 = (long)puVar13;
  }
  return;
}

