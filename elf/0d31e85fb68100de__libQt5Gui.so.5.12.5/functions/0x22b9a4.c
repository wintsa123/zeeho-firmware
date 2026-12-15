// 功能：功能未能确认；可见将 0xffffffff 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0022b9a4
// address: 0x22b9a4
// body: available
// range: 0x22b9a4-0x22bc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022b9a4(long *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint *puVar12;
  undefined8 *local_8;
  
  puVar12 = (uint *)*param_1;
  uVar1 = *puVar12;
  if (param_3 == 0) {
    puVar12 = (uint *)&QArrayData::shared_null;
  }
  else if (((puVar12[2] & 0x7fffffff) == param_3) && (uVar1 < 2)) {
    puVar7 = (undefined8 *)FUN_00229b68(puVar12,param_4);
    puVar4 = (undefined8 *)((long)puVar12 + *(long *)(puVar12 + 4) + (long)(int)param_2 * 0x18);
    if ((int)puVar12[1] < (int)param_2) {
      for (; puVar7 != puVar4; puVar7 = puVar7 + 3) {
        local_8 = &QArrayData::shared_null;
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = &QArrayData::shared_null;
          FUN_001f36c8(&QArrayData::shared_null);
          *(undefined4 *)(puVar7 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar7 + 0xc) = 0xffffffff;
          puVar7[2] = 0;
        }
        FUN_001f37ac(&local_8);
      }
    }
    else {
      for (; puVar4 != puVar7; puVar4 = puVar4 + 3) {
        FUN_001f37ac(puVar4);
      }
    }
    puVar12[1] = param_2;
  }
  else {
    puVar12 = (uint *)FUN_0022b8a4((long)(int)param_3);
    lVar3 = *param_1;
    lVar8 = *(long *)(lVar3 + 0x10);
    puVar12[1] = param_2;
    puVar7 = (undefined8 *)(lVar3 + lVar8);
    if (*(int *)(lVar3 + 4) < (int)param_2) {
      puVar4 = (undefined8 *)FUN_00229b68();
    }
    else {
      puVar4 = (undefined8 *)(lVar3 + lVar8 + (long)(int)param_2 * 0x18);
    }
    puVar11 = (undefined8 *)((long)puVar12 + *(long *)(puVar12 + 4));
    if (uVar1 < 2) {
      puVar5 = puVar7;
      puVar9 = puVar11;
      while (puVar4 != puVar5) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = *puVar5;
          *puVar5 = &QArrayData::shared_null;
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar5 + 1);
          *(undefined4 *)((long)puVar9 + 0xc) = *(undefined4 *)((long)puVar5 + 0xc);
          puVar9[2] = puVar5[2];
        }
        puVar9 = puVar9 + 3;
        puVar5 = puVar5 + 3;
      }
      uVar10 = 0x18;
      uVar6 = ((ulong)((long)puVar4 - (long)puVar7) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    else {
      puVar9 = puVar7;
      puVar5 = puVar11;
      while (puVar4 != puVar9) {
        puVar9 = puVar9 + 3;
        if (puVar5 != (undefined8 *)0x0) {
          FUN_0022b6c4(puVar5);
        }
        puVar5 = puVar5 + 3;
      }
      uVar6 = 0x18;
      uVar10 = ((ulong)((long)puVar4 - (long)puVar7) >> 3) * 0xaaaaaaaaaaaaaab & 0x1fffffffffffffff;
    }
    puVar11 = (undefined8 *)((long)puVar11 + uVar10 * uVar6);
    if (*(int *)(*param_1 + 4) < (int)param_2) {
      for (; puVar7 = (undefined8 *)FUN_00229b68(puVar12), puVar11 != puVar7; puVar11 = puVar11 + 3)
      {
        local_8 = &QArrayData::shared_null;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = &QArrayData::shared_null;
          FUN_001f36c8(&QArrayData::shared_null);
          *(undefined4 *)(puVar11 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar11 + 0xc) = 0xffffffff;
          puVar11[2] = 0;
        }
        FUN_001f37ac(&local_8);
      }
    }
    *(byte *)((long)puVar12 + 0xb) =
         *(byte *)((long)puVar12 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((uint *)*param_1 != puVar12) {
    cVar2 = FUN_001f3758();
    if (cVar2 == '\0') {
      FUN_0022a9a0(*param_1);
    }
    *param_1 = (long)puVar12;
  }
  return;
}

