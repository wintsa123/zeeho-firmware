// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001daab8
// address: 0x1daab8
// body: available
// range: 0x1daab8-0x1dad7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001daab8(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  QArrayData *pQVar10;
  long lVar11;
  QArrayData *pQVar12;
  
  puVar9 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar7 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x20);
    puVar5 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar5 != puVar7; puVar7 = puVar7 + 4) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = &QArrayData::shared_null;
          puVar7[1] = &QArrayData::shared_null;
          puVar7[2] = &QArrayData::shared_null;
          *(undefined4 *)(puVar7 + 3) = 0;
        }
      }
    }
    else {
      for (; puVar7 != puVar5; puVar5 = puVar5 + 4) {
        FUN_001be5ec(puVar5 + 2);
        FUN_001be5ec(puVar5 + 1);
        FUN_001be5ec(puVar5);
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    lVar6 = *param_1;
    lVar11 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    puVar7 = (undefined8 *)(lVar6 + lVar11);
    iVar2 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar2 = *(int *)(lVar6 + 4);
    }
    puVar1 = (undefined8 *)(lVar6 + lVar11 + (long)iVar2 * 0x20);
    puVar5 = (undefined8 *)((long)puVar9 + puVar9[2]);
    if (cVar3 == '\0') {
      puVar8 = puVar5;
      for (puVar4 = puVar7; puVar1 != puVar4; puVar4 = puVar4 + 4) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = *puVar4;
          *puVar4 = &QArrayData::shared_null;
          puVar8[1] = puVar4[1];
          puVar4[1] = &QArrayData::shared_null;
          puVar8[2] = puVar4[2];
          puVar4[2] = &QArrayData::shared_null;
          *(undefined4 *)(puVar8 + 3) = *(undefined4 *)(puVar4 + 3);
        }
        puVar8 = puVar8 + 4;
      }
    }
    else {
      puVar8 = puVar5;
      for (puVar4 = puVar7; puVar1 != puVar4; puVar4 = puVar4 + 4) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = *puVar4;
          FUN_001b9930();
          puVar8[1] = puVar4[1];
          FUN_001b9930();
          puVar8[2] = puVar4[2];
          FUN_001b9930();
          *(undefined4 *)(puVar8 + 3) = *(undefined4 *)(puVar4 + 3);
        }
        puVar8 = puVar8 + 4;
      }
    }
    lVar6 = *param_1;
    puVar5 = (undefined8 *)((long)puVar5 + ((long)puVar1 - (long)puVar7));
    if (*(int *)(lVar6 + 4) < param_2) {
      for (; puVar5 != (undefined8 *)
                       ((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x20);
          puVar5 = puVar5 + 4) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = &QArrayData::shared_null;
          puVar5[1] = &QArrayData::shared_null;
          puVar5[2] = &QArrayData::shared_null;
          *(undefined4 *)(puVar5 + 3) = 0;
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(lVar6 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar9) {
    cVar3 = FUN_001b88e8();
    if (cVar3 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      lVar6 = *(long *)(pQVar12 + 0x10);
      iVar2 = *(int *)(pQVar12 + 4);
      for (pQVar10 = pQVar12 + lVar6; pQVar10 != pQVar12 + lVar6 + (long)iVar2 * 0x20;
          pQVar10 = pQVar10 + 0x20) {
        FUN_001be5ec(pQVar10 + 0x10);
        FUN_001be5ec(pQVar10 + 8);
        FUN_001be5ec(pQVar10);
      }
      QArrayData::deallocate(pQVar12,0x20,8);
    }
    *param_1 = (long)puVar9;
  }
  return;
}

