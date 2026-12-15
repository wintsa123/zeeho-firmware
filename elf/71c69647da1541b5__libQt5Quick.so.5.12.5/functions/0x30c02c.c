// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0030c02c
// address: 0x30c02c
// body: available
// range: 0x30c02c-0x30c1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030c02c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  
  puVar13 = (undefined8 *)*param_1;
  cVar7 = FUN_00229bf8(puVar13);
  if (param_3 == 0) {
    puVar13 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar7 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar9 = puVar13[2];
      for (lVar8 = (long)puVar13 + lVar9 + (long)*(int *)((long)puVar13 + 4) * 0x10;
          (long)puVar13 + lVar9 + (long)param_2 * 0x10 != lVar8; lVar8 = lVar8 + 0x10) {
        if (lVar8 != 0) {
          *(undefined2 *)(lVar8 + 2) = 0;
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
    puVar1 = (undefined8 *)(lVar9 + lVar8);
    iVar5 = *(int *)(lVar9 + 4);
    iVar6 = param_2;
    if (iVar5 < param_2) {
      iVar6 = iVar5;
    }
    puVar3 = (undefined8 *)(lVar9 + lVar8 + (long)iVar6 * 0x10);
    puVar2 = (undefined8 *)((long)puVar13 + lVar12);
    puVar10 = puVar2;
    puVar11 = puVar1;
    if (cVar7 == '\0') {
      while (puVar3 != puVar11) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar4 = puVar11[1];
          *puVar10 = *puVar11;
          puVar10[1] = uVar4;
        }
        puVar10 = puVar10 + 2;
        puVar11 = puVar11 + 2;
      }
    }
    else {
      while (puVar3 != puVar11) {
        if (puVar10 != (undefined8 *)0x0) {
          uVar4 = puVar11[1];
          *puVar10 = *puVar11;
          puVar10[1] = uVar4;
        }
        puVar10 = puVar10 + 2;
        puVar11 = puVar11 + 2;
      }
    }
    lVar8 = (long)puVar2 + ((long)puVar3 - (long)puVar1);
    if (iVar5 < param_2) {
      for (; lVar8 != (long)puVar13 + lVar12 + (long)*(int *)((long)puVar13 + 4) * 0x10;
          lVar8 = lVar8 + 0x10) {
        if (lVar8 != 0) {
          *(undefined2 *)(lVar8 + 2) = 0;
        }
      }
    }
    *(byte *)((long)puVar13 + 0xb) =
         *(byte *)((long)puVar13 + 0xb) & 0x7f | *(byte *)(lVar9 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar13) {
    cVar7 = FUN_00217750();
    if (cVar7 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
    }
    *param_1 = (long)puVar13;
  }
  return;
}

