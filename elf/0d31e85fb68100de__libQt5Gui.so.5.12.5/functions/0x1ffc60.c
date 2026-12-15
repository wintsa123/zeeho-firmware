// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001ffc60
// address: 0x1ffc60
// body: available
// range: 0x1ffc60-0x1ffe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ffc60(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  
  puVar14 = (undefined8 *)*param_1;
  cVar7 = FUN_001f4c20(puVar14);
  if (param_3 == 0) {
    puVar14 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar7 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar9 = puVar14[2];
      for (puVar8 = (undefined4 *)((long)puVar14 + lVar9 + (long)*(int *)((long)puVar14 + 4) * 0x10)
          ; (undefined4 *)((long)puVar14 + lVar9 + (long)param_2 * 0x10) != puVar8;
          puVar8 = puVar8 + 4) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
          puVar8[1] = 0xffffffff;
          *(undefined8 *)(puVar8 + 2) = 0;
        }
      }
    }
    *(int *)((long)puVar14 + 4) = param_2;
  }
  else {
    puVar14 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar10 = *param_1;
    lVar13 = puVar14[2];
    lVar9 = *(long *)(lVar10 + 0x10);
    *(int *)((long)puVar14 + 4) = param_2;
    puVar1 = (undefined8 *)(lVar10 + lVar9);
    iVar5 = *(int *)(lVar10 + 4);
    iVar6 = param_2;
    if (iVar5 < param_2) {
      iVar6 = iVar5;
    }
    puVar3 = (undefined8 *)(lVar10 + lVar9 + (long)iVar6 * 0x10);
    puVar2 = (undefined8 *)((long)puVar14 + lVar13);
    puVar11 = puVar2;
    puVar12 = puVar1;
    if (cVar7 == '\0') {
      while (puVar3 != puVar12) {
        if (puVar11 != (undefined8 *)0x0) {
          uVar4 = puVar12[1];
          *puVar11 = *puVar12;
          puVar11[1] = uVar4;
        }
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      }
    }
    else {
      while (puVar3 != puVar12) {
        if (puVar11 != (undefined8 *)0x0) {
          uVar4 = puVar12[1];
          *puVar11 = *puVar12;
          puVar11[1] = uVar4;
        }
        puVar11 = puVar11 + 2;
        puVar12 = puVar12 + 2;
      }
    }
    puVar8 = (undefined4 *)((long)puVar2 + ((long)puVar3 - (long)puVar1));
    if (iVar5 < param_2) {
      for (; puVar8 != (undefined4 *)
                       ((long)puVar14 + lVar13 + (long)*(int *)((long)puVar14 + 4) * 0x10);
          puVar8 = puVar8 + 4) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
          puVar8[1] = 0xffffffff;
          *(undefined8 *)(puVar8 + 2) = 0;
        }
      }
    }
    *(byte *)((long)puVar14 + 0xb) =
         *(byte *)((long)puVar14 + 0xb) & 0x7f | *(byte *)(lVar10 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar14) {
    cVar7 = FUN_001f3758();
    if (cVar7 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
    }
    *param_1 = (long)puVar14;
  }
  return;
}

