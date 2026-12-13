// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_003a3ee4
// address: 0x3a3ee4
// body: available
// range: 0x3a3ee4-0x3a40e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3ee4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  QArrayData *pQVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  QArrayData *pQVar11;
  long lVar12;
  
  puVar9 = (undefined8 *)*param_1;
  cVar2 = FUN_00229bf8(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar2 == '\0')) {
    puVar3 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
    puVar5 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar5 != puVar3; puVar3 = puVar3 + 1) {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = 0;
        }
      }
    }
    else {
      for (; puVar5 != puVar3; puVar5 = puVar5 + 1) {
        FUN_00392420();
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar10 = puVar9[2];
    lVar6 = *param_1;
    lVar8 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    lVar7 = lVar6 + lVar8;
    iVar1 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar1 = *(int *)(lVar6 + 4);
    }
    lVar6 = lVar6 + lVar8 + (long)iVar1 * 8;
    lVar8 = lVar7;
    lVar12 = (long)puVar9 + lVar10;
    while (lVar6 != lVar8) {
      lVar8 = lVar8 + 8;
      if (lVar12 != 0) {
        FUN_003a24fc(lVar12);
      }
      lVar12 = lVar12 + 8;
    }
    lVar8 = *param_1;
    puVar3 = (undefined8 *)((long)puVar9 + lVar10 + (lVar6 - lVar7));
    if (*(int *)(lVar8 + 4) < param_2) {
      for (; puVar3 != (undefined8 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 8);
          puVar3 = puVar3 + 1) {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar8 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar9) {
    cVar2 = FUN_00217750();
    if (cVar2 == '\0') {
      pQVar11 = (QArrayData *)*param_1;
      lVar7 = *(long *)(pQVar11 + 0x10);
      iVar1 = *(int *)(pQVar11 + 4);
      for (pQVar4 = pQVar11 + lVar7; pQVar4 != pQVar11 + lVar7 + (long)iVar1 * 8;
          pQVar4 = pQVar4 + 8) {
        FUN_00392420();
      }
      QArrayData::deallocate(pQVar11,8,8);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

