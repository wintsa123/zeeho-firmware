// 功能：功能未能确认；可见对 QQmlValueTypeFactory::isValueType 的调用。
// rea decompile_all
// name: FUN_002f3680
// address: 0x2f3680
// body: available
// range: 0x2f3680-0x2f39fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002f3680(undefined4 *param_1,long *param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long local_48;
  long lStack_40;
  long local_38;
  undefined8 *local_30;
  undefined4 local_28 [2];
  undefined8 *local_20 [4];
  
  lVar5 = FUN_0020f8d8(*(undefined8 *)(param_2[1] + 0x30));
  if ((((*(short *)(lVar5 + 0x12) == 0) && (*(short *)(lVar5 + 0x20) == 0)) &&
      (*(short *)(lVar5 + 0x2c) == 0)) &&
     ((*(short *)(lVar5 + 0x10) == 0 && (*(short *)(lVar5 + 0x22) == 0)))) {
    for (lVar9 = lVar5 + (ulong)*(uint *)(lVar5 + 0x30);
        lVar9 != lVar5 + (ulong)*(uint *)(lVar5 + 0x30) + (ulong)*(ushort *)(lVar5 + 0x2e) * 0x18;
        lVar9 = lVar9 + 0x18) {
      if ((*(uint *)(lVar9 + 4) >> 0x10 == 7) && ((*(uint *)(lVar9 + 4) >> 2 & 1) != 0)) {
        if ((*(long *)(param_4 + 8) == 0) ||
           (cVar4 = QQmlValueTypeFactory::isValueType((uint)*(ushort *)(*(long *)(param_4 + 8) + 6))
           , cVar4 == '\0')) goto LAB_002f36c4;
        if ((*(ulong *)(*(long *)param_2[3] +
                       *(long *)(*(long *)param_2[3] + 0x10) + (long)*param_4 * 8) & 1) == 0) {
          lVar9 = param_2[1];
          plVar8 = &local_38;
          puVar6 = (undefined4 *)FUN_0020f8d8(*(undefined8 *)(lVar9 + 0x30));
          uVar7 = FUN_002ed650(lVar9,*puVar6);
          FUN_001d2a70(plVar8,uVar7,*(undefined8 *)(*param_2 + 8));
          FUN_002f2330(local_28,param_2,*param_4,puVar6,plVar8);
          if (*(int *)((long)local_20[0] + 4) != 0) {
            *(undefined8 **)(param_1 + 2) = local_20[0];
            *param_1 = local_28[0];
            local_20[0] = &QArrayData::shared_null;
            FUN_001be5ec(local_20);
            goto LAB_002f3864;
          }
          FUN_001be5ec(local_20);
          FUN_001d62d8(plVar8);
        }
        break;
      }
    }
    bVar3 = false;
  }
  else {
LAB_002f36c4:
    bVar3 = true;
  }
  local_48 = 0;
  local_28[0] = 0;
  local_20[0] = &QArrayData::shared_null;
  FUN_002f202c(&lStack_40,param_2,lVar5,param_4,local_28);
  local_38 = local_48;
  local_48 = lStack_40;
  lStack_40 = 0;
  FUN_001d62d8(&local_38);
  FUN_001d62d8(&lStack_40);
  if (*(int *)((long)local_20[0] + 4) == 0) {
    FUN_001be5ec(local_20);
    if (local_48 != 0) {
      if (bVar3) {
        FUN_002f2330(local_28,param_2,param_3,lVar5,&local_48);
        if (*(int *)((long)local_20[0] + 4) != 0) goto LAB_002f3734;
        FUN_001be5ec(local_20);
      }
      else {
        FUN_00209dd8(param_2[3],param_3);
      }
    }
    lVar9 = FUN_002091d0(param_2[3],param_3);
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar5 + 0x30);
      uVar2 = *(ushort *)(lVar5 + 0x2e);
      for (puVar6 = (undefined4 *)(lVar5 + (ulong)uVar1);
          puVar6 != (undefined4 *)(lVar5 + (ulong)uVar1 + (ulong)uVar2 * 0x18); puVar6 = puVar6 + 6)
      {
        if (6 < *(ushort *)((long)puVar6 + 6)) {
          FUN_001d61bc(&local_38,param_2[1],*puVar6);
          FUN_0020ccc0(local_28,param_3,puVar6,&local_38,lVar9);
          FUN_001be5ec(&local_38);
          cVar4 = FUN_0020cdc4(local_28);
          if (cVar4 == '\0') {
            FUN_0020a9e4(param_2[4],local_28);
          }
          FUN_002f3680(&local_38,param_2,puVar6[2],local_28);
          if (*(int *)((long)local_30 + 4) != 0) {
            *param_1 = (undefined4)local_38;
            *(undefined8 **)(param_1 + 2) = local_30;
            local_30 = &QArrayData::shared_null;
            FUN_001be5ec(&local_30);
            FUN_002094f0(local_28);
            goto LAB_002f39b0;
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
LAB_002f3734:
    *param_1 = local_28[0];
    *(undefined8 **)(param_1 + 2) = local_20[0];
  }
  local_20[0] = &QArrayData::shared_null;
  FUN_001be5ec(local_20);
LAB_002f39b0:
  plVar8 = &local_48;
LAB_002f3864:
  FUN_001d62d8(plVar8);
  return param_1;
}

