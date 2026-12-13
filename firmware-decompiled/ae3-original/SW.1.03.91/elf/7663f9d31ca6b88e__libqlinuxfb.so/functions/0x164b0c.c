// 功能：功能未能确认；可见对 FT_RoundFix 的调用。
// rea decompile_all
// name: FUN_00164b0c
// address: 0x164b0c
// body: available
// range: 0x164b0c-0x164cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00164b0c(long param_1,uint param_2,undefined8 *param_3,undefined1 *param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_9b8 [3];
  long local_9a0;
  undefined1 auStack_4f0 [1056];
  long *local_d0;
  
  lVar3 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(lVar3 + 0x310);
  plVar2 = *(long **)(*(long *)(lVar3 + 0xf0) + 0x68);
  uVar1 = *(undefined8 *)(lVar3 + 0x2b0);
  lVar4 = *(long *)(lVar5 + 0x18);
  *(undefined8 *)(param_1 + 0xab8) = *(undefined8 *)(lVar3 + 0x2a8);
  *(undefined8 *)(param_1 + 0xac0) = uVar1;
  uVar1 = *(undefined8 *)(lVar3 + 0x2c0);
  *(undefined8 *)(param_1 + 0xac8) = *(undefined8 *)(lVar3 + 0x2b8);
  *(undefined8 *)(param_1 + 0xad0) = uVar1;
  uVar1 = *(undefined8 *)(lVar3 + 0x2d0);
  *(undefined8 *)(param_1 + 0xad8) = *(undefined8 *)(lVar3 + 0x2c8);
  *(undefined8 *)(param_1 + 0xae0) = uVar1;
  if (plVar2 == (long *)0x0) {
    *param_3 = *(undefined8 *)(*(long *)(lVar3 + 0x290) + (ulong)param_2 * 8);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(*(long *)(lVar3 + 0x298) + (ulong)param_2 * 4);
  }
  else {
    uVar1 = (**(code **)*plVar2)(plVar2[1]);
    if ((int)uVar1 != 0) goto LAB_00164b90;
  }
  if (*(char *)(param_1 + 0x86) == '\0') {
    (**(code **)(lVar5 + 0x30))(auStack_4f0,param_1,1);
    (**(code **)(lVar5 + 0x38))(lVar3,lVar3 + 0x138,local_9b8);
    local_d0 = local_9b8;
    uVar1 = (**(code **)(lVar4 + 0x18))(auStack_4f0,*param_3,(long)*(int *)(param_3 + 1));
    if (((uint)uVar1 & 0xff) == 0xa4) {
      *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x130) = 0;
      *param_4 = 1;
      uVar1 = (**(code **)(lVar4 + 0x18))(auStack_4f0,*param_3,(long)*(int *)(param_3 + 1));
    }
  }
  else {
    uVar1 = (**(code **)(lVar4 + 0x10))(param_1,*param_3,*(undefined4 *)(param_3 + 1));
  }
LAB_00164b90:
  if ((int)uVar1 == 0 && plVar2 != (long *)0x0) {
    if (*(long *)(*plVar2 + 0x10) == 0) {
      uVar1 = 0;
    }
    else {
      local_9b8[0] = FT_RoundFix(*(undefined8 *)(param_1 + 0x40));
      local_9b8[0] = local_9b8[0] >> 0x10;
      local_9b8[1] = 0;
      local_9b8[2] = FT_RoundFix(*(undefined8 *)(param_1 + 0x50));
      local_9b8[2] = local_9b8[2] >> 0x10;
      local_9a0 = FT_RoundFix(*(undefined8 *)(param_1 + 0x58));
      local_9a0 = local_9a0 >> 0x10;
      uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2[1],param_2,0,local_9b8);
      *(long *)(param_1 + 0x40) = local_9b8[0] << 0x10;
      *(long *)(param_1 + 0x50) = local_9b8[2] << 0x10;
      *(long *)(param_1 + 0x58) = local_9a0 << 0x10;
    }
  }
  return uVar1;
}

