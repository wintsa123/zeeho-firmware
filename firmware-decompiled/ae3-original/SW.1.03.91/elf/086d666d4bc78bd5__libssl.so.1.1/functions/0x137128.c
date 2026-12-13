// 功能：功能未能确认；函数体调用了 FUN_00133560、FUN_00136910。
// rea decompile_all
// name: FUN_00137128
// address: 0x137128
// body: available
// range: 0x137128-0x137233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00137128(undefined8 param_1,int param_2,ulong param_3,undefined8 *param_4,undefined8 *param_5,
            undefined8 param_6,long param_7,undefined4 *param_8)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  long *extraout_x8_01;
  long *plVar4;
  long *extraout_x9;
  undefined8 extraout_x10;
  undefined8 extraout_x11;
  long local_38;
  long alStack_30 [3];
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_38 = 0;
  alStack_30[0] = 0;
  if ((((param_3 & 0x1000) == 0) || (param_7 == 0)) &&
     (iVar1 = FUN_00133560(param_1,&local_38,alStack_30), iVar1 != 0)) {
    *param_4 = 0;
    *param_5 = 0;
    if (local_38 == 0 || alStack_30[0] < 1) {
LAB_00137224:
      *param_8 = 0x50;
      uVar2 = 0xffffffff;
    }
    else {
      plVar4 = alStack_30 + 1;
      plVar3 = alStack_30 + 2;
      alStack_30[2] = local_38;
      local_18 = alStack_30[0];
      do {
        alStack_30[1] = 0;
        if (local_18 == 0) goto LAB_00137148;
        iVar1 = FUN_00136910(plVar3,plVar4);
        if (iVar1 == 0) goto LAB_00137224;
        alStack_30[2] = alStack_30[2] + 4;
        local_18 = local_18 + -4;
        iVar1 = FUN_00136f38(extraout_x8,extraout_x10);
        if ((iVar1 == 0) || (iVar1 = FUN_00136f7c(extraout_x8_00,extraout_x11), iVar1 == 0))
        goto LAB_00137224;
        plVar3 = extraout_x8_01;
        plVar4 = extraout_x9;
      } while (param_2 != 0);
      *param_4 = local_10;
      *param_5 = local_8;
      uVar2 = 1;
    }
  }
  else {
LAB_00137148:
    uVar2 = 0;
  }
  return uVar2;
}

