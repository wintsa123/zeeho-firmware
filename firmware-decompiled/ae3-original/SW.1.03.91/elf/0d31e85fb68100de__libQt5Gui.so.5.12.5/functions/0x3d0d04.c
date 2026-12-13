// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_003d0d04
// address: 0x3d0d04
// body: available
// range: 0x3d0d04-0x3d0f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d0d04(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  
  puVar15 = (undefined8 *)*param_1;
  cVar6 = FUN_001f4c20(puVar15);
  if (param_3 == 0) {
    puVar15 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar6 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      FUN_003cad68((long)puVar15 + puVar15[2] + (long)*(int *)((long)puVar15 + 4) * 0x18,
                   (long)puVar15 + puVar15[2] + (long)param_2 * 0x18);
    }
    *(int *)((long)puVar15 + 4) = param_2;
  }
  else {
    puVar15 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    lVar11 = *param_1;
    lVar14 = puVar15[2];
    lVar10 = *(long *)(lVar11 + 0x10);
    *(int *)((long)puVar15 + 4) = param_2;
    puVar1 = (undefined8 *)(lVar11 + lVar10);
    iVar4 = *(int *)(lVar11 + 4);
    iVar5 = param_2;
    if (iVar4 < param_2) {
      iVar5 = iVar4;
    }
    puVar2 = (undefined8 *)(lVar11 + lVar10 + (long)iVar5 * 0x18);
    puVar8 = (undefined8 *)((long)puVar15 + lVar14);
    puVar12 = puVar8;
    puVar13 = puVar1;
    if (cVar6 == '\0') {
      for (; puVar2 != puVar13; puVar13 = puVar13 + 3) {
        if (puVar12 != (undefined8 *)0x0) {
          uVar3 = puVar13[1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar3;
          puVar12[2] = puVar13[2];
        }
        puVar12 = puVar12 + 3;
      }
      uVar7 = 0x18;
      uVar9 = ((ulong)((long)puVar2 - (long)puVar1) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    else {
      for (; puVar2 != puVar13; puVar13 = puVar13 + 3) {
        if (puVar12 != (undefined8 *)0x0) {
          uVar3 = puVar13[1];
          *puVar12 = *puVar13;
          puVar12[1] = uVar3;
          puVar12[2] = puVar13[2];
        }
        puVar12 = puVar12 + 3;
      }
      uVar9 = 0x18;
      uVar7 = ((ulong)((long)puVar2 - (long)puVar1) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    puVar8 = (undefined8 *)((long)puVar8 + uVar7 * uVar9);
    if (iVar4 < param_2) {
      iVar4 = *(int *)((long)puVar15 + 4);
      for (; puVar8 != (undefined8 *)((long)puVar15 + lVar14 + (long)iVar4 * 0x18);
          puVar8 = puVar8 + 3) {
        if (puVar8 != (undefined8 *)0x0) {
          *(undefined4 *)puVar8 = 0;
          *(undefined4 *)((long)puVar8 + 4) = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          *(undefined4 *)((long)puVar8 + 0xc) = 0;
          *(undefined4 *)(puVar8 + 2) = 0;
          *(undefined4 *)((long)puVar8 + 0x14) = 0;
        }
      }
    }
    *(byte *)((long)puVar15 + 0xb) =
         *(byte *)((long)puVar15 + 0xb) & 0x7f | *(byte *)(lVar11 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar15) {
    cVar6 = FUN_001f3758();
    if (cVar6 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x18,8);
    }
    *param_1 = (long)puVar15;
  }
  return;
}

