// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001ed438
// address: 0x1ed438
// body: available
// range: 0x1ed438-0x1ed717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ed438(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  QArrayData *pQVar11;
  undefined8 *puVar12;
  QArrayData *pQVar13;
  undefined4 *puVar14;
  
  puVar12 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar12);
  if (param_3 == 0) {
    puVar12 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    puVar10 = (undefined4 *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x18);
    puVar14 = (undefined4 *)((long)puVar12 + puVar12[2] + (long)param_2 * 0x18);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar14 != puVar10; puVar10 = puVar10 + 6) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0xffffffff;
          *(undefined8 **)(puVar10 + 2) = &QArrayData::shared_null;
          *(undefined8 **)(puVar10 + 4) = &QArrayData::shared_null;
        }
      }
    }
    else {
      for (; puVar10 != puVar14; puVar14 = puVar14 + 6) {
        FUN_001d9c70(puVar14 + 4);
        FUN_001d9c70(puVar14 + 2);
      }
    }
    *(int *)((long)puVar12 + 4) = param_2;
  }
  else {
    puVar12 = (undefined8 *)QArrayData::allocate(0x18,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar8 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar12 + 4) = param_2;
    puVar10 = (undefined4 *)((long)puVar12 + puVar12[2]);
    puVar14 = (undefined4 *)(lVar4 + lVar8);
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    puVar1 = (undefined4 *)(lVar4 + lVar8 + (long)iVar2 * 0x18);
    if (cVar3 == '\0') {
      puVar7 = puVar10;
      for (puVar5 = puVar14; puVar1 != puVar5; puVar5 = puVar5 + 6) {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *puVar5;
          puVar7[1] = puVar5[1];
          *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar5 + 2);
          *(undefined8 **)(puVar5 + 2) = &QArrayData::shared_null;
          *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(puVar5 + 4);
          *(undefined8 **)(puVar5 + 4) = &QArrayData::shared_null;
        }
        puVar7 = puVar7 + 6;
      }
      uVar9 = 0x18;
      uVar6 = ((ulong)((long)puVar1 - (long)puVar14) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    else {
      puVar7 = puVar14;
      puVar5 = puVar10;
      while (puVar1 != puVar7) {
        puVar7 = puVar7 + 6;
        if (puVar5 != (undefined4 *)0x0) {
          FUN_001ed3f4(puVar5);
        }
        puVar5 = puVar5 + 6;
      }
      uVar6 = 0x18;
      uVar9 = ((ulong)((long)puVar1 - (long)puVar14) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    lVar4 = *param_1;
    puVar10 = (undefined4 *)((long)puVar10 + uVar9 * uVar6);
    if (*(int *)(lVar4 + 4) < param_2) {
      for (; puVar10 !=
             (undefined4 *)((long)puVar12 + puVar12[2] + (long)*(int *)((long)puVar12 + 4) * 0x18);
          puVar10 = puVar10 + 6) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0xffffffff;
          *(undefined8 **)(puVar10 + 2) = &QArrayData::shared_null;
          *(undefined8 **)(puVar10 + 4) = &QArrayData::shared_null;
        }
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(lVar4 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar12) {
    cVar3 = FUN_001b88e8();
    if (cVar3 == '\0') {
      pQVar11 = (QArrayData *)*param_1;
      lVar4 = *(long *)(pQVar11 + 0x10);
      iVar2 = *(int *)(pQVar11 + 4);
      for (pQVar13 = pQVar11 + lVar4; pQVar13 != pQVar11 + lVar4 + (long)iVar2 * 0x18;
          pQVar13 = pQVar13 + 0x18) {
        FUN_001d9c70(pQVar13 + 0x10);
        FUN_001d9c70(pQVar13 + 8);
      }
      QArrayData::deallocate(pQVar11,0x18,8);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

