// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00104ca0
// address: 0x104ca0
// body: available
// range: 0x104ca0-0x104d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104ca0(undefined8 *param_1,int param_2,undefined8 ***param_3,int param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong uVar6;
  undefined8 ***local_18;
  undefined8 **local_10;
  undefined8 **ppuStack_8;
  
  uVar6 = param_1[((long)param_2 + 5) * 2];
  lVar2 = param_1[((long)param_2 + 5) * 2 + 1];
  if (param_4 == 0) {
    if ((uVar6 != 0) || (lVar2 != 0)) {
      lVar1 = param_1[1];
      local_18 = param_3;
      if (((uint)lVar2 >> 1 & 1) == 0) {
        param_3 = &local_18;
        uVar3 = (**(code **)(lVar1 + 0x18))(lVar1,uVar6,param_3,0,*param_1);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar3 = *param_1;
        lVar2 = param_1[1];
        uVar4 = 0;
        pcVar5 = *(code **)(lVar2 + 0x18);
        goto LAB_00104d3c;
      }
      uVar3 = 0;
      pcVar5 = *(code **)(lVar1 + 0x28);
      goto LAB_00104d0c;
    }
  }
  else {
    ppuStack_8 = param_3[1];
    local_10 = *param_3;
    if ((uVar6 != 0) || (lVar2 != 0)) {
      param_3 = &local_10;
      lVar1 = param_1[1];
      if (((uint)lVar2 >> 1 & 1) == 0) {
        uVar3 = (**(code **)(lVar1 + 0x18))(lVar1,uVar6,param_3,1,*param_1);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar3 = *param_1;
        lVar2 = param_1[1];
        uVar4 = 1;
        pcVar5 = *(code **)(lVar2 + 0x18);
LAB_00104d3c:
        uVar3 = (*pcVar5)(lVar2,uVar6 + 4,param_3 + 1,uVar4,uVar3);
        return uVar3;
      }
      pcVar5 = *(code **)(lVar1 + 0x28);
      uVar3 = 1;
LAB_00104d0c:
      uVar3 = (*pcVar5)(lVar1,uVar6 & 0xffffffff,param_3,uVar3);
      return uVar3;
    }
  }
  return 0xfffffffd;
}

