// 功能：功能未能确认；可见将 0 写入 param_6 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_0034acd0
// address: 0x34acd0
// body: available
// range: 0x34acd0-0x34ae37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0034acd0(long param_1,long param_2,long param_3,long param_4,uint param_5,long param_6,
                long param_7)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  undefined8 local_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  int local_c;
  uint local_8;
  
  lVar5 = *(long *)(param_1 + 0x20);
  uVar4 = param_5 >> 4 & 1;
  if ((param_5 & 0x20) != 0) {
    uVar4 = 2;
  }
  uVar1 = *(ushort *)(param_6 + 0x4a);
  if ((lVar5 == 0) || (*(long *)(lVar5 + (ulong)uVar4 * 8) == 0)) {
    iVar2 = -0x2d;
  }
  else {
    local_58 = param_2 + param_4 * 2;
    local_48 = param_2 + param_3 * 2;
    local_30 = 0;
    uVar6 = *(uint *)(param_1 + 0x68);
    lStack_50 = param_2;
    lStack_40 = param_6;
    local_38 = param_2;
    local_8 = param_5;
    if (param_7 == 0) {
      local_18 = 0xffffffffffffffff;
      local_28 = 0;
      local_20 = 0;
      local_10 = uVar6;
      if (10000000 < uVar6) {
        local_10 = 10000000;
      }
      lVar3 = 0;
    }
    else {
      local_28 = *(undefined8 *)(param_7 + 0x28);
      local_20 = *(undefined8 *)(param_7 + 0x30);
      local_18 = *(undefined8 *)(param_7 + 0x48);
      local_10 = *(uint *)(param_7 + 0x54);
      if (uVar6 < *(uint *)(param_7 + 0x54)) {
        local_10 = uVar6;
      }
      lVar3 = *(long *)(param_7 + 0x20);
      if (*(code **)(param_7 + 0x18) != (code *)0x0) {
        lVar3 = (**(code **)(param_7 + 0x18))();
      }
    }
    uVar6 = *(uint *)(lVar5 + 0x48);
    if (uVar1 < uVar6) {
      uVar6 = (uint)uVar1;
    }
    local_c = uVar6 << 1;
    if (lVar3 == 0) {
      iVar2 = FUN_00334308(&local_60);
    }
    else {
      local_60 = *(undefined8 *)(lVar3 + 0x18);
      iVar2 = (**(code **)(lVar5 + (ulong)uVar4 * 8))(&local_60);
    }
    *(undefined8 *)(param_6 + 0x30) = 0;
    *(undefined8 *)(param_6 + 0x38) = 0;
    if ((int)uVar6 < iVar2) {
      iVar2 = 0;
    }
    *(int *)(param_6 + 0x4c) = iVar2;
    lVar5 = param_2;
    if (iVar2 < 0 && iVar2 != -2) {
      lVar5 = 0;
    }
    *(long *)(param_6 + 0x18) = param_1;
    *(long *)(param_6 + 0x20) = lVar5;
    *(undefined8 *)(param_6 + 0x28) = local_30;
    *(long *)(param_6 + 0x40) = local_38 - param_2 >> 1;
    *(undefined1 *)(param_6 + 0x48) = 2;
  }
  return iVar2;
}

