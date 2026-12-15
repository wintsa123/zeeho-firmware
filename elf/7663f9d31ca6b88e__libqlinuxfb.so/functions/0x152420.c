// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4e8 处的操作。
// rea decompile_all
// name: FUN_00152420
// address: 0x152420
// body: available
// range: 0x152420-0x152743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00152420(long param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong local_10;
  ulong local_8;
  
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  *(undefined8 *)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x43424c43,param_2,&local_10);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x45424c43,param_2,&local_10);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x626c6f63,param_2,&local_10), iVar2 == 0)) {
      uVar3 = 1;
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x73626978,param_2,&local_10);
      if (iVar2 != 0) goto LAB_00152484;
      uVar3 = 3;
    }
  }
  *(undefined4 *)(param_1 + 0x4f8) = uVar3;
  if (local_10 < 8) {
LAB_00152480:
    iVar2 = 3;
LAB_00152484:
    if (*(long *)(param_1 + 0x4e8) != 0) {
      FUN_0012ecfc(param_2,param_1 + 0x4e8);
    }
    *(undefined8 *)(param_1 + 0x4f0) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    return iVar2;
  }
  uVar6 = FUN_0012c924(param_2);
  uVar5 = *(uint *)(param_1 + 0x4f8);
  if (uVar5 != 0) {
    if (uVar5 < 3) {
      iVar2 = FUN_0012ee30(param_2,local_10,param_1 + 0x4e8);
      if (iVar2 != 0) goto LAB_00152484;
      *(ulong *)(param_1 + 0x4f0) = local_10;
      uVar5 = **(uint **)(param_1 + 0x4e8);
      uVar4 = (*(uint **)(param_1 + 0x4e8))[1];
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
      if (((uVar5 & 0xfffe) != 2) && ((uVar5 >> 0x10 & 0xfeff) != 0x200)) {
LAB_001525d0:
        iVar2 = 2;
        goto LAB_00152484;
      }
      if (0xffff < uVar4) goto LAB_00152480;
      if (local_10 < (ulong)uVar4 * 0x30 + 8) {
        uVar4 = (uint)((local_10 - 8) / 0x30);
      }
      *(uint *)(param_1 + 0x4fc) = uVar4;
    }
    else if (uVar5 == 3) {
      iVar2 = FUN_0012ed34(param_2,8);
      if (iVar2 != 0) goto LAB_00152484;
      sVar1 = FUN_0012ca6c(param_2);
      uVar5 = FUN_0012ca6c(param_2);
      uVar7 = FUN_0012cb14(param_2);
      FUN_0012ee64(param_2);
      if (sVar1 == 0) goto LAB_001525d0;
      if (((uVar5 & 0xfffd) != 1) || (0xffff < uVar7)) goto LAB_00152480;
      if (local_10 < (uVar7 + 2) * 4) {
        uVar7 = local_10 - 8 >> 2;
      }
      lVar8 = FUN_0012c924(param_2);
      iVar2 = FUN_0012c804(param_2,lVar8 + -8);
      if (iVar2 != 0) goto LAB_00152484;
      uVar9 = (ulong)(uint)(((int)uVar7 + 2) * 4);
      *(ulong *)(param_1 + 0x4f0) = uVar9;
      iVar2 = FUN_0012ee30(param_2,uVar9,param_1 + 0x4e8);
      if (iVar2 != 0) goto LAB_00152484;
      *(int *)(param_1 + 0x4fc) = (int)uVar7;
    }
  }
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(undefined8 *)(param_1 + 0x568) = 0;
  if (*(int *)(param_1 + 0x4f8) == 3) {
    *(undefined8 *)(param_1 + 0x560) = uVar6;
  }
  else {
    if (*(int *)(param_1 + 0x4f8) == 0) goto LAB_00152570;
    iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x43424454,param_2,&local_8);
    if (((iVar2 != 0) &&
        (iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x45424454,param_2,&local_8), iVar2 != 0))
       && (iVar2 = (**(code **)(param_1 + 0x340))(param_1,0x62646174,param_2,&local_8), iVar2 != 0))
    goto LAB_00152570;
    uVar6 = FUN_0012c924(param_2);
    *(undefined8 *)(param_1 + 0x560) = uVar6;
    local_10 = local_8;
  }
  *(ulong *)(param_1 + 0x568) = local_10;
LAB_00152570:
  if (*(long *)(param_1 + 0x568) == 0) {
    *(undefined4 *)(param_1 + 0x4fc) = 0;
  }
  return 0;
}

