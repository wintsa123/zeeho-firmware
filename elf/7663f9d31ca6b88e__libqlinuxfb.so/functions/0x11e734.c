// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 0x1d 处的操作。
// rea decompile_all
// name: FUN_0011e734
// address: 0x11e734
// body: available
// range: 0x11e734-0x11ea43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011e734(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                long param_5,uint param_6,undefined8 *param_7,long param_8)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_58;
  long local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  bVar1 = param_6 == 0x3000;
  bVar2 = param_6 == 0x4000;
  local_48 = (undefined8 *)*param_7;
  lVar8 = *(long *)(param_8 + 0x390);
  uVar6 = *local_48;
  local_40 = 0;
  uStack_38 = 0;
  uVar3 = 0x201;
  if (!bVar2 && !bVar1) {
    uVar3 = 0x60;
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_8 = 0;
  local_58 = 0;
  local_18 = (ulong)param_6 << 0x20;
  local_10 = param_1;
  local_28 = FUN_0012f138(uVar6,8,0,uVar3,0,&local_50);
  if ((int)local_50 == 0) {
    local_18 = CONCAT44(local_18._4_4_,uVar3);
    local_20 = local_28;
  }
  else {
    FUN_0012d9b8(uVar6,local_28);
    local_28 = 0;
  }
  iVar4 = (int)local_50;
  if ((int)local_50 != 0) goto LAB_0011e99c;
  memset(param_1,0,0x148);
  param_1[5] = 0xffffffffff9c0000;
  param_1[6] = 0x320000;
  *(undefined4 *)((long)param_1 + 0x3c) = 2;
  param_1[8] = 0x10000;
  param_1[0xb] = 0x10000;
  param_1[0x22] = 0x2210;
  *param_1 = 0xffff0000ffff;
  param_1[1] = 0xffff0000ffff;
  param_1[2] = 0xffff0000ffff;
  param_1[0x1c] = 0xffff0000ffff;
  *(undefined4 *)(param_1 + 0x1d) = 0xffff;
  *(undefined4 *)(param_1 + 0x26) = 0xffff;
  uVar3 = 0x201;
  if (!bVar2 && !bVar1) {
    uVar3 = 0x30;
  }
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  if (*(int *)((long)param_2 + 0x14) == 0) {
    iVar4 = FUN_0012c804(param_4,param_2[4]);
    if ((iVar4 != 0) || (iVar4 = FUN_0012ee30(param_4,param_2[5],&local_58), iVar4 != 0))
    goto LAB_0011e99c;
    local_50 = param_2[5];
LAB_0011e898:
    iVar4 = FUN_0013765c(&local_48,local_58,local_58 + local_50);
  }
  else {
    iVar4 = FUN_00135a50(param_2,param_3,&local_58,&local_50);
    if (iVar4 == 0) goto LAB_0011e898;
  }
  if (*(int *)((long)param_2 + 0x14) == 0) {
    uVar6 = param_4;
LAB_0011e8c4:
    FUN_0012ecfc(uVar6,&local_58);
  }
  else if (param_2[7] == 0) {
    uVar6 = *param_2;
    goto LAB_0011e8c4;
  }
  if ((iVar4 != 0) || (*(int *)((long)param_1 + 0xe4) != 0xffff)) goto LAB_0011e99c;
  iVar5 = FUN_00137934(param_7,param_1,0,0);
  if (iVar5 == 0) {
    if (!bVar2 && !bVar1) {
      iVar5 = *(int *)(*(long *)(param_8 + 0xf0) + 0x74);
      if (iVar5 == -1) {
        lVar7 = *(long *)(param_8 + 0xb0);
        iVar5 = *(int *)(lVar7 + 0x60);
        *(int *)(param_1 + 0x98) = iVar5;
        if (iVar5 != 0) {
          do {
            iVar5 = (**(code **)(lVar8 + 0x28))(*(undefined4 *)(lVar7 + 0x60));
            *(int *)(lVar7 + 0x60) = iVar5;
          } while (iVar5 < 0);
        }
      }
      else {
        *(int *)(param_1 + 0x98) = iVar5;
        if (iVar5 != 0) {
          do {
            iVar5 = (**(code **)(lVar8 + 0x28))(*(undefined4 *)(*(long *)(param_8 + 0xf0) + 0x74));
            *(int *)(*(long *)(param_8 + 0xf0) + 0x74) = iVar5;
          } while (iVar5 < 0);
        }
      }
      if (*(int *)(param_1 + 0x98) == 0) {
        *(int *)(param_1 + 0x98) = (int)param_1[0x7e];
      }
    }
    if ((param_1[0x7f] == 0) ||
       (iVar4 = FUN_0012c804(param_4,param_1[0x7f] + param_1[0x19] + param_5), iVar4 != 0))
    goto LAB_0011e99c;
    iVar4 = FUN_00136318(param_1 + 0x8f,param_4,1,bVar2 || bVar1);
    if (iVar4 != 0) goto LAB_0011e99c;
    iVar5 = FUN_0011e394(param_1 + 0x8f,param_1 + 0x97,0,0);
  }
  iVar4 = iVar5;
LAB_0011e99c:
  FUN_0012d9b8(*local_48,local_28);
  return iVar4;
}

