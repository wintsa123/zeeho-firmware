// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_003856b8
// address: 0x3856b8
// body: available
// range: 0x3856b8-0x38587f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003856b8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  
  puVar13 = (undefined8 *)*param_1;
  cVar5 = FUN_001f4c20(puVar13);
  if (param_3 == 0) {
    puVar13 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar5 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar8 = puVar13[2];
      for (puVar7 = (undefined8 *)((long)puVar13 + lVar8 + (long)*(int *)((long)puVar13 + 4) * 0x10)
          ; (undefined8 *)((long)puVar13 + lVar8 + (long)param_2 * 0x10) != puVar7;
          puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
        }
      }
    }
    *(int *)((long)puVar13 + 4) = param_2;
  }
  else {
    puVar13 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar9 = *param_1;
    lVar12 = puVar13[2];
    lVar8 = *(long *)(lVar9 + 0x10);
    *(int *)((long)puVar13 + 4) = param_2;
    puVar7 = (undefined8 *)(lVar9 + lVar8);
    iVar3 = *(int *)(lVar9 + 4);
    iVar4 = param_2;
    if (iVar3 < param_2) {
      iVar4 = iVar3;
    }
    puVar1 = (undefined8 *)(lVar9 + lVar8 + (long)iVar4 * 0x10);
    puVar6 = (undefined8 *)((long)puVar13 + lVar12);
    puVar10 = puVar6;
    puVar11 = puVar7;
    if (cVar5 == '\0') {
      while (puVar1 != puVar11) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar2 = puVar11[1];
          *puVar10 = *puVar11;
          puVar10[1] = uVar2;
        }
        puVar10 = puVar10 + 2;
        puVar11 = puVar11 + 2;
      }
    }
    else {
      while (puVar1 != puVar11) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar2 = puVar11[1];
          *puVar10 = *puVar11;
          puVar10[1] = uVar2;
        }
        puVar10 = puVar10 + 2;
        puVar11 = puVar11 + 2;
      }
    }
    puVar6 = (undefined8 *)((long)puVar6 + ((long)puVar1 - (long)puVar7));
    if (iVar3 < param_2) {
      for (; puVar6 != (undefined8 *)
                       ((long)puVar13 + lVar12 + (long)*(int *)((long)puVar13 + 4) * 0x10);
          puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          *(undefined4 *)(puVar6 + 1) = 0;
        }
      }
    }
    *(byte *)((long)puVar13 + 0xb) =
         *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(lVar9 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar13) {
    cVar5 = FUN_001f3758();
    if (cVar5 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
    }
    *param_1 = (long)puVar13;
  }
  return;
}

