// 功能：功能未能确认；可见对 __lttf2、__divtf3 的调用。
// rea decompile_all
// name: __divtc3
// address: 0x104750
// body: available
// range: 0x104750-0x104e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
__divtc3(undefined8 param_1,undefined8 param_2,undefined1 param_3 [16],undefined1 param_4 [16])

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 local_40;
  undefined8 local_10;
  
  uVar9 = param_4._0_8_;
  uVar8 = param_3._0_8_;
  iVar2 = __lttf2(uVar8,uVar9,uVar9,param_3._8_8_ & 0x7fffffffffffffff,uVar8,
                  param_4._8_8_ & 0x7fffffffffffffff);
  if (iVar2 < 0) {
    uVar5 = __divtf3(uVar8,uVar9);
    uVar6 = __multf3(uVar8,uVar5);
    uVar6 = __addtf3(uVar6,uVar9);
    uVar7 = __multf3(param_1,uVar5);
    uVar7 = __addtf3(uVar7,param_2);
    auVar10 = __divtf3(uVar7,uVar6);
    uVar5 = __multf3(param_2,uVar5);
    uVar5 = __subtf3(uVar5,param_1);
    uVar5 = __divtf3(uVar5,uVar6);
  }
  else {
    uVar5 = __divtf3(uVar9,uVar8);
    uVar6 = __multf3(uVar9,uVar5);
    uVar6 = __addtf3(uVar6,uVar8);
    uVar7 = __multf3(uVar5,param_2);
    uVar7 = __addtf3(uVar7,param_1);
    auVar10 = __divtf3(uVar7,uVar6);
    uVar5 = __multf3(uVar5,param_1);
    uVar5 = __subtf3(param_2,uVar5);
    uVar5 = __divtf3(uVar5,uVar6);
  }
  local_10 = auVar10._0_8_;
  iVar2 = __netf2(uVar5,uVar5);
  iVar3 = __netf2(local_10,local_10);
  if (iVar3 == 0 || iVar2 == 0) {
    return auVar10;
  }
  iVar2 = __netf2(param_1,param_1);
  iVar3 = __netf2(uVar8,0);
  iVar4 = __netf2(uVar9,0);
  if (iVar4 == 0 && iVar3 == 0) {
    iVar3 = __netf2(param_2,param_2);
    if (iVar3 == 0 || iVar2 == 0) {
      puVar1 = (undefined8 *)&DAT_00110840;
      if (-1 < (long)param_3._8_8_) {
        puVar1 = (undefined8 *)&DAT_00110830;
      }
      uVar8 = *puVar1;
      auVar10 = __multf3(uVar8,param_1);
      __multf3(uVar8,param_2);
      return auVar10;
    }
    local_40 = __subtf3(param_1,param_1);
    __netf2(local_40,local_40);
LAB_00104a60:
    uVar5 = __subtf3(param_2,param_2);
    iVar2 = __netf2(param_2,param_2);
    iVar3 = __netf2(uVar5,uVar5);
    if (iVar3 != 0 && iVar2 == 0) goto LAB_00104cd4;
LAB_00104abc:
    uVar5 = __subtf3(uVar8,uVar8);
    iVar2 = __netf2(uVar8,uVar8);
    iVar3 = __netf2(uVar5,uVar5);
    if (iVar3 != 0 && iVar2 == 0) goto LAB_00104b80;
  }
  else {
    local_40 = __subtf3(param_1,param_1);
    iVar3 = __netf2(local_40,local_40);
    if (iVar3 == 0 || iVar2 != 0) goto LAB_00104a60;
LAB_00104cd4:
    uVar5 = __subtf3(uVar8,uVar8);
    iVar2 = __netf2(uVar5,uVar5);
    if (iVar2 != 0) goto LAB_00104abc;
    uVar5 = __subtf3(uVar9,uVar9);
    iVar2 = __netf2(uVar5,uVar5);
    if (iVar2 == 0) {
      uVar5 = __subtf3(param_2,param_2);
      __netf2(param_2,param_2);
      __netf2(uVar5,uVar5);
      uVar5 = __multf3(uVar8,0);
      uVar6 = __multf3(uVar9,0);
      uVar5 = __addtf3(uVar5,uVar6);
      auVar10 = __multf3(uVar5,0);
      uVar8 = __multf3(uVar8,0);
      uVar9 = __multf3(uVar9,0);
      uVar8 = __subtf3(uVar8,uVar9);
      __multf3(uVar8,0);
      return auVar10;
    }
  }
  uVar8 = __subtf3(uVar9,uVar9);
  iVar2 = __netf2(uVar9,uVar9);
  iVar3 = __netf2(uVar8,uVar8);
  if (iVar3 == 0 || iVar2 != 0) {
    return auVar10;
  }
LAB_00104b80:
  iVar2 = __netf2(local_40);
  if (iVar2 == 0) {
    uVar8 = __subtf3(param_2,param_2);
    iVar2 = __netf2(uVar8,uVar8);
    if (iVar2 == 0) {
      uVar8 = __subtf3(uVar9,uVar9);
      __netf2(uVar9,uVar9);
      __netf2(uVar8,uVar8);
      uVar8 = __multf3(param_1,0);
      uVar9 = __multf3(param_2,0);
      uVar8 = __addtf3(uVar8,uVar9);
      auVar10 = __multf3(uVar8,0);
      uVar8 = __multf3(param_2,0);
      uVar9 = __multf3(param_1,0);
      uVar8 = __subtf3(uVar8,uVar9);
      __multf3(uVar8,0);
    }
  }
  return auVar10;
}

