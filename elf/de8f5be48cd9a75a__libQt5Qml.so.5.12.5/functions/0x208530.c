// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_00208530
// address: 0x208530
// body: available
// range: 0x208530-0x2087d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00208530(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  uint *puVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 local_3c;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  long local_8;
  
  if (*(int *)(param_1[6] + 4) != 0) {
    local_30 = param_1 + 7;
    uStack_28 = *param_1;
    do {
      lVar11 = param_1[6];
      plVar8 = param_1 + 6;
      bVar3 = false;
      iVar1 = *(int *)(lVar11 + 4);
      local_38 = &QArrayData::shared_null;
      lVar6 = *(long *)(lVar11 + 0x10);
      for (puVar12 = (undefined4 *)(lVar11 + lVar6);
          (undefined4 *)(lVar11 + lVar6 + (long)iVar1 * 4) != puVar12; puVar12 = puVar12 + 1) {
        local_3c = *puVar12;
        local_20 = (undefined8 *)((ulong)local_20 & 0xffffffff00000000);
        local_18 = &QArrayData::shared_null;
        iVar5 = FUN_00205db0(param_1,local_3c,&local_20);
        if (*(int *)((long)local_18 + 4) != 0) {
          FUN_002069f0(*param_1,&local_20);
LAB_002085f0:
          FUN_001be5ec(&local_18);
          FUN_001f5d2c(&local_38);
          return 0;
        }
        if (iVar5 == 2) {
          puVar7 = (undefined8 *)FUN_0020941c(param_1[3],param_2);
          FUN_0020b23c(&local_10,&local_30,*puVar7,local_3c);
          if (*(int *)(local_8 + 4) != 0) {
            FUN_002069f0(*param_1,&local_10);
            FUN_001be5ec(&local_8);
            goto LAB_002085f0;
          }
          FUN_001be5ec(&local_8);
LAB_00208678:
          bVar3 = true;
        }
        else {
          if (iVar5 == 1) {
            FUN_0020962c(&local_38,&local_3c);
            goto LAB_00208678;
          }
          FUN_0020962c(&local_38,&local_3c);
        }
        FUN_001be5ec(&local_18);
      }
      local_20 = (undefined8 *)param_1[6];
      param_1[6] = local_38;
      local_38 = &QArrayData::shared_null;
      local_10 = &QArrayData::shared_null;
      FUN_001f5d2c(&local_10);
      local_10 = local_38;
      local_38 = local_20;
      local_20 = &QArrayData::shared_null;
      FUN_001f5d2c(&local_10);
      FUN_001f5d2c(&local_20);
      FUN_001f5d2c(&local_38);
      if (*(int *)(param_1[6] + 4) == 0) {
        return 1;
      }
    } while (bVar3);
    uVar9 = param_1[3];
    cVar4 = FUN_001bd1f8();
    if (cVar4 != '\0') {
      uVar2 = *(uint *)(*plVar8 + 8);
      if ((uVar2 & 0x7fffffff) == 0) {
        lVar6 = QArrayData::allocate(4,8,0,2);
        *plVar8 = lVar6;
      }
      else {
        FUN_001c12a0(plVar8,*(undefined4 *)(*plVar8 + 4),uVar2 & 0x7fffffff,0);
      }
    }
    plVar8 = (long *)FUN_0020941c(uVar9,*(undefined4 *)(param_1[6] + *(long *)(param_1[6] + 0x10)));
    for (puVar10 = (uint *)**(undefined8 **)(*plVar8 + 0x58); puVar10 != (uint *)0x0;
        puVar10 = *(uint **)(puVar10 + 6)) {
      if ((*puVar10 >> 0x1e & 1) == 0) {
        FUN_00209270(&local_10,"Circular alias reference detected",0,0xffffffff);
        FUN_0020a640(param_1,puVar10 + 3,&local_10);
        FUN_001be5ec(&local_10);
        return 0;
      }
    }
  }
  return 1;
}

