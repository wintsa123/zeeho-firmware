// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001dfb8c
// address: 0x1dfb8c
// body: available
// range: 0x1dfb8c-0x1dfe6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dfb8c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  QArrayData *pQVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  QArrayData *pQVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  puVar14 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar14);
  if (param_3 == 0) {
    puVar14 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar13 = (undefined8 *)((long)puVar14 + puVar14[2] + (long)*(int *)((long)puVar14 + 4) * 0x28);
    puVar11 = (undefined8 *)((long)puVar14 + puVar14[2] + (long)param_2 * 0x28);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar11 != puVar13; puVar13 = puVar13 + 5) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          *(undefined4 *)(puVar13 + 4) = 0;
          FUN_001df7e8(puVar13);
        }
      }
    }
    else {
      for (; puVar11 != puVar13; puVar11 = puVar11 + 5) {
        FUN_001df800(puVar11);
      }
    }
    *(int *)((long)puVar14 + 4) = param_2;
  }
  else {
    puVar14 = (undefined8 *)QArrayData::allocate(0x28,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar9 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar14 + 4) = param_2;
    puVar11 = (undefined8 *)((long)puVar14 + puVar14[2]);
    puVar13 = (undefined8 *)(lVar4 + lVar9);
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    puVar1 = (undefined8 *)(lVar4 + lVar9 + (long)iVar2 * 0x28);
    if (cVar3 == '\0') {
      puVar5 = puVar13;
      puVar8 = puVar11;
      while (puVar1 != puVar5) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = *puVar5;
          *puVar5 = &QArrayData::shared_null;
          puVar8[1] = puVar5[1];
          puVar5[1] = &QArrayData::shared_null;
          puVar8[2] = puVar5[2];
          puVar5[2] = &QArrayData::shared_null;
          puVar8[3] = puVar5[3];
          puVar5[3] = &QArrayData::shared_null;
          *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(puVar5 + 4);
        }
        puVar8 = puVar8 + 5;
        puVar5 = puVar5 + 5;
      }
      uVar10 = 0x28;
      uVar6 = ((ulong)((long)puVar1 - (long)puVar13) >> 3) * 0xccccccccccccccd & 0x1fffffffffffffff;
    }
    else {
      puVar8 = puVar13;
      puVar5 = puVar11;
      while (puVar1 != puVar8) {
        puVar8 = puVar8 + 5;
        if (puVar5 != (undefined8 *)0x0) {
          FUN_001dfa5c(puVar5);
        }
        puVar5 = puVar5 + 5;
      }
      uVar6 = 0x28;
      uVar10 = ((ulong)((long)puVar1 - (long)puVar13) >> 3) * 0xccccccccccccccd & 0x1fffffffffffffff
      ;
    }
    puVar11 = (undefined8 *)((long)puVar11 + uVar10 * uVar6);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar11 !=
             (undefined8 *)((long)puVar14 + puVar14[2] + (long)*(int *)((long)puVar14 + 4) * 0x28);
          puVar11 = puVar11 + 5) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          *(undefined4 *)(puVar11 + 4) = 0;
          FUN_001df7e8(puVar11);
        }
      }
    }
    *(byte *)((long)puVar14 + 0xb) =
         *(byte *)((long)puVar14 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar14) {
    cVar3 = FUN_001b88e8();
    if (cVar3 == '\0') {
      pQVar12 = (QArrayData *)*param_1;
      lVar4 = *(long *)(pQVar12 + 0x10);
      iVar2 = *(int *)(pQVar12 + 4);
      for (pQVar7 = pQVar12 + lVar4; pQVar7 != pQVar12 + lVar4 + (long)iVar2 * 0x28;
          pQVar7 = pQVar7 + 0x28) {
        FUN_001df800();
      }
      QArrayData::deallocate(pQVar12,0x28,8);
    }
    *param_1 = (long)puVar14;
  }
  return;
}

