// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0037e27c
// address: 0x37e27c
// body: available
// range: 0x37e27c-0x37e4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037e27c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  
  puVar9 = (undefined8 *)*param_1;
  cVar3 = FUN_00229bf8(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar6 = (undefined4 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x20);
    puVar5 = (undefined4 *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar6 != puVar5; puVar6 = puVar6 + 8) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
          *(undefined8 **)(puVar6 + 2) = &QArrayData::shared_null;
          puVar6[4] = 0;
          puVar6[5] = 0;
          puVar6[6] = 0;
        }
      }
    }
    else {
      for (; puVar6 != puVar5; puVar5 = puVar5 + 8) {
        FUN_0021778c(puVar5 + 2);
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)FUN_0037ddf4((long)(int)param_3,param_4);
    lVar7 = *param_1;
    lVar10 = *(long *)(lVar7 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    puVar6 = (undefined4 *)(lVar7 + lVar10);
    iVar2 = param_2;
    if (*(int *)(lVar7 + 4) < param_2) {
      iVar2 = *(int *)(lVar7 + 4);
    }
    puVar1 = (undefined4 *)(lVar7 + lVar10 + (long)iVar2 * 0x20);
    puVar5 = (undefined4 *)((long)puVar9 + puVar9[2]);
    if (cVar3 == '\0') {
      puVar8 = puVar5;
      for (puVar4 = puVar6; puVar1 != puVar4; puVar4 = puVar4 + 8) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *puVar4;
          *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar4 + 2);
          *(undefined8 **)(puVar4 + 2) = &QArrayData::shared_null;
          puVar8[4] = puVar4[4];
          puVar8[5] = puVar4[5];
          puVar8[6] = puVar4[6];
        }
        puVar8 = puVar8 + 8;
      }
    }
    else {
      puVar8 = puVar6;
      puVar4 = puVar5;
      while (puVar1 != puVar8) {
        puVar8 = puVar8 + 8;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0037dd70(puVar4);
        }
        puVar4 = puVar4 + 8;
      }
    }
    lVar7 = *param_1;
    puVar5 = (undefined4 *)((long)puVar5 + ((long)puVar1 - (long)puVar6));
    if (*(int *)(lVar7 + 4) < param_2) {
      for (; puVar5 != (undefined4 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x20);
          puVar5 = puVar5 + 8) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          *(undefined8 **)(puVar5 + 2) = &QArrayData::shared_null;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar7 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar9) {
    cVar3 = FUN_00217750();
    if (cVar3 == '\0') {
      FUN_0037ba84(*param_1);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

