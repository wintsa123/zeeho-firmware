// 功能：功能未能确认；可见对 QQmlValueTypeFactory::isValueType 的调用。
// rea decompile_all
// name: FUN_0020c958
// address: 0x20c958
// body: available
// range: 0x20c958-0x20ccbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0020c958(undefined4 *param_1,long *param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  long local_48;
  long lStack_40;
  long local_38;
  undefined8 *local_30;
  undefined4 local_28 [2];
  undefined8 *local_20 [4];
  
  plVar3 = (long *)FUN_0020941c(*(long *)(param_2[1] + 0x30) + 0xf0);
  lVar8 = *plVar3;
  if ((((*(int *)(*(long *)(lVar8 + 0x50) + 0x10) == 0) &&
       (*(int *)(*(long *)(lVar8 + 0x58) + 0x10) == 0)) &&
      (*(int *)(*(long *)(lVar8 + 0x68) + 0x10) == 0)) &&
     ((*(int *)(*(long *)(lVar8 + 0x78) + 0x10) == 0 &&
      (*(int *)(*(long *)(lVar8 + 0x60) + 0x10) == 0)))) {
    for (lVar6 = **(long **)(lVar8 + 0x70); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x20)) {
      if ((*(uint *)(lVar6 + 4) >> 0x10 == 7) && ((*(uint *)(lVar6 + 4) >> 2 & 1) != 0)) {
        if ((*(long *)(param_4 + 8) == 0) ||
           (cVar2 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)(*(long *)(param_4 + 8) + 6))
           , cVar2 == '\0')) goto LAB_0020c9a4;
        if ((*(ulong *)(*(long *)param_2[3] +
                       *(long *)(*(long *)param_2[3] + 0x10) + (long)*param_4 * 8) & 1) == 0) {
          puVar7 = (undefined8 *)param_2[1];
          plVar3 = &local_38;
          puVar4 = (undefined8 *)FUN_0020941c(puVar7[6] + 0xf0);
          puVar9 = (undefined4 *)*puVar4;
          uVar5 = FUN_002057a0(*puVar7,*puVar9);
          FUN_001d2a70(plVar3,uVar5,*(undefined8 *)(*param_2 + 8));
          FUN_0020b8b0(local_28,param_2,*param_4,puVar9,plVar3);
          if (*(int *)((long)local_20[0] + 4) != 0) {
            *(undefined8 **)(param_1 + 2) = local_20[0];
            *param_1 = local_28[0];
            local_20[0] = &QArrayData::shared_null;
            FUN_001be5ec(local_20);
            goto LAB_0020cb3c;
          }
          FUN_001be5ec(local_20);
          FUN_001d62d8(plVar3);
        }
        break;
      }
    }
    bVar1 = false;
  }
  else {
LAB_0020c9a4:
    bVar1 = true;
  }
  local_48 = 0;
  local_28[0] = 0;
  local_20[0] = &QArrayData::shared_null;
  FUN_00209fa0(&lStack_40,param_2,lVar8,param_4,local_28);
  local_38 = local_48;
  local_48 = lStack_40;
  lStack_40 = 0;
  FUN_001d62d8(&local_38);
  FUN_001d62d8(&lStack_40);
  if (*(int *)((long)local_20[0] + 4) == 0) {
    FUN_001be5ec(local_20);
    if (local_48 != 0) {
      if (bVar1) {
        FUN_0020b8b0(local_28,param_2,param_3,lVar8,&local_48);
        if (*(int *)((long)local_20[0] + 4) != 0) goto LAB_0020ca0c;
        FUN_001be5ec(local_20);
      }
      else {
        FUN_00209dd8(param_2[3],param_3);
      }
    }
    lVar6 = FUN_002091d0(param_2[3],param_3);
    if (lVar6 != 0) {
      for (puVar9 = (undefined4 *)**(undefined8 **)(lVar8 + 0x70); puVar9 != (undefined4 *)0x0;
          puVar9 = *(undefined4 **)(puVar9 + 8)) {
        if (6 < *(ushort *)((long)puVar9 + 6)) {
          FUN_00205158(&local_38,param_2[1],*puVar9);
          FUN_0020ccc0(local_28,param_3,puVar9,&local_38,lVar6);
          FUN_001be5ec(&local_38);
          cVar2 = FUN_0020cdc4(local_28);
          if (cVar2 == '\0') {
            FUN_0020a9e4(param_2[4],local_28);
          }
          FUN_0020c958(&local_38,param_2,puVar9[2],local_28);
          if (*(int *)((long)local_30 + 4) != 0) {
            *param_1 = (undefined4)local_38;
            *(undefined8 **)(param_1 + 2) = local_30;
            local_30 = &QArrayData::shared_null;
            FUN_001be5ec(&local_30);
            FUN_002094f0(local_28);
            goto LAB_0020cc74;
          }
          FUN_001be5ec(&local_30);
          FUN_002094f0(local_28);
        }
      }
    }
    *param_1 = 0;
    *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
    local_28[0] = 0;
  }
  else {
LAB_0020ca0c:
    *param_1 = local_28[0];
    *(undefined8 **)(param_1 + 2) = local_20[0];
  }
  local_20[0] = &QArrayData::shared_null;
  FUN_001be5ec(local_20);
LAB_0020cc74:
  plVar3 = &local_48;
LAB_0020cb3c:
  FUN_001d62d8(plVar3);
  return param_1;
}

