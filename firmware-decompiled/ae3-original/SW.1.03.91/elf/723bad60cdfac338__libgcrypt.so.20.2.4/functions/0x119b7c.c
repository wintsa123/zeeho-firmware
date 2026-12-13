// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_00119b7c
// address: 0x119b7c
// body: available
// range: 0x119b7c-0x119cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119b7c(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xf9;
  *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) & 0xf7;
  iVar3 = FUN_0011404c();
  if (iVar3 != 0) {
    *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) | 8;
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0xec) = 0;
  *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) & 0xf8;
  if (param_3 == 0) {
LAB_00119c24:
    uVar4 = 0x8b;
  }
  else {
    if (param_3 == 0xc) {
      *(undefined8 *)(param_1 + 0x90) = *param_2;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 1);
      *(undefined4 *)(param_1 + 0x9c) = 0x1000000;
    }
    else {
      local_18 = 0;
      if (*(long *)(param_1 + 0x120) == 0) {
        return 0x9c;
      }
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      FUN_00119430(&local_18,param_3);
      if (0x1fffffff < local_18._4_4_) {
        *(byte *)(param_1 + 0x104) = *(byte *)(param_1 + 0x104) | 4;
        goto LAB_00119c24;
      }
      FUN_00119590(param_1,param_1 + 0x90,param_2,param_3,1);
      uVar2 = (uint)(local_18 >> 0x1d);
      uVar1 = ((int)local_18 << 3 & 0xff00ff00U) >> 8 | ((int)local_18 << 3 & 0xff00ffU) << 8;
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      local_8 = CONCAT44(uVar1 >> 0x10 | uVar1 << 0x10,uVar2 >> 0x10 | uVar2 << 0x10);
      local_10 = 0;
      FUN_00119590(param_1,param_1 + 0x90,&local_10,0x10,1);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
    }
    (**(code **)(*(long *)(param_1 + 0x18) + 0x40))(param_1 + 0x240,param_1 + 0xf4,param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    uVar1 = (*(uint *)(param_1 + 0x9c) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x9c) & 0xff00ff) << 8;
    uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 1;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0x9c) = uVar1 >> 0x10 | uVar1 << 0x10;
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfb | 2;
    uVar4 = 0;
  }
  return uVar4;
}

