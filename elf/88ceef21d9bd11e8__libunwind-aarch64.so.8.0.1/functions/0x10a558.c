// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: _Uaarch64_dwarf_search_unwind_table
// address: 0x10a558
// body: available
// range: 0x10a558-0x10a82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_Uaarch64_dwarf_search_unwind_table
          (undefined *param_1,ulong param_2,long param_3,ulong *param_4,undefined4 param_5,
          undefined8 param_6)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 *puVar10;
  ulong uVar11;
  long lVar12;
  int local_30;
  long local_28;
  int local_18;
  int local_14;
  undefined1 auStack_10 [4];
  undefined1 local_c [4];
  long local_8;
  
  lVar9 = *(long *)(param_3 + 0x50);
  if (*(int *)(param_3 + 0x28) == 4 || *(int *)(param_3 + 0x28) == 2) {
    local_28 = 0;
    uVar11 = *(long *)(param_3 + 0x48) << 3;
  }
  else {
    uVar11 = *(ulong *)(lVar9 + 0x30);
    local_28 = *(long *)(lVar9 + 0x18);
    lVar9 = *(long *)(lVar9 + 0x28);
    param_1 = _Uaarch64_local_addr_space;
  }
  uVar1 = _Uaarch64_get_accessors(param_1);
  lVar12 = *(long *)(param_3 + 0x40);
  if (*(int *)(param_3 + 0x28) == 4) {
    lVar7 = *(long *)(param_3 + 0x10);
  }
  else {
    lVar7 = lVar12;
  }
  uVar11 = uVar11 >> 3;
  local_30 = (int)param_2;
  local_30 = local_30 - (int)lVar7;
  iVar5 = (int)*(undefined8 *)(param_3 + 0x30);
  if (_Uaarch64_local_addr_space == param_1) {
    uVar2 = 0;
    while (uVar2 < uVar11) {
      uVar6 = uVar11 + uVar2 >> 1;
      if (local_30 - iVar5 < *(int *)(lVar9 + uVar6 * 8)) {
        uVar11 = uVar6;
      }
      else {
        uVar2 = uVar6 + 1;
      }
    }
    if (uVar11 == 0) {
      return 0xfffffff6;
    }
    puVar10 = (undefined1 *)(lVar9 + uVar11 * 8 + -8);
    if (puVar10 == (undefined1 *)0x0) {
      return 0xfffffff6;
    }
  }
  else {
    local_18 = ((int)*(undefined8 *)(param_3 + 0x18) - (int)lVar7) - iVar5;
    uVar3 = _Uaarch64_get_accessors(param_1);
    uVar2 = 0;
    local_14 = 0;
    uVar6 = uVar11;
    while (uVar2 < uVar6) {
      uVar8 = uVar2 + uVar6 >> 1;
      local_8 = lVar9 + uVar8 * 8;
      uVar4 = FUN_00109dfc(param_1,uVar3,&local_8,&local_14,param_6);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (local_14 <= local_30) {
        uVar2 = uVar8 + 1;
        uVar8 = uVar6;
      }
      uVar6 = uVar8;
    }
    if (uVar6 == 0) {
      return 0xfffffff6;
    }
    local_8 = lVar9 + -8 + uVar6 * 8;
    puVar10 = auStack_10;
    uVar4 = FUN_00109dfc(param_1,uVar3,&local_8,puVar10,param_6);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    uVar4 = FUN_00109dfc(param_1,uVar3,&local_8,local_c,param_6);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if ((uVar6 < uVar11) &&
       (uVar3 = FUN_00109dfc(param_1,uVar3,&local_8,&local_18,param_6), (int)uVar3 < 0)) {
      return uVar3;
    }
  }
  if (local_28 == 0) {
    lVar9 = lVar12;
  }
  else {
    lVar9 = local_28;
  }
  local_8 = lVar9 + *(int *)(puVar10 + 4);
  uVar1 = FUN_00107138(param_1,uVar1,&local_8,param_4,lVar9,param_5,local_28 != 0,param_6);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (*(int *)(param_3 + 0x28) == 1) {
    *param_4 = *param_4 + lVar12;
    param_4[1] = param_4[1] + lVar12;
    param_4[5] = 0x20;
  }
  uVar11 = *(long *)(param_3 + 0x30) + *param_4;
  uVar2 = *(long *)(param_3 + 0x30) + param_4[1];
  *param_4 = uVar11;
  param_4[1] = uVar2;
  if ((param_2 < uVar11) || (uVar2 <= param_2)) {
    return 0xfffffff6;
  }
  return 0;
}

