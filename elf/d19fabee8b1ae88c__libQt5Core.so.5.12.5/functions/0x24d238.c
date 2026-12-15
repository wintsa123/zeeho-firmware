// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024d238
// address: 0x24d238
// body: available
// range: 0x24d238-0x24d3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24d360 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024d238(undefined8 param_1,ulong param_2,int param_3,long param_4,
                 undefined1 (*param_5) [12],int *param_6)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [12];
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  int local_28;
  undefined8 local_20;
  ulong local_18;
  undefined1 local_10 [12];
  
  local_18._0_4_ = (int)param_2;
  iVar3 = (int)local_18;
  local_20 = param_1;
  local_18 = param_2;
  for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
    pcVar1 = (char *)FUN_002472b4(&local_20,iVar5);
    if (*pcVar1 != '0') {
      auVar8 = FUN_0024d7e8(&local_20,iVar5,param_2 & 0xffffffff);
      goto LAB_0024d2a4;
    }
  }
  FUN_0024988c(local_10,local_20,0);
  auVar8._8_4_ = local_10._8_4_;
  auVar8._0_8_ = local_10._0_8_;
LAB_0024d2a4:
  iVar5 = auVar8._8_4_;
  uVar7 = auVar8._0_8_;
  local_28 = iVar5;
  do {
    iVar3 = auVar8._8_4_;
    local_30 = auVar8._0_8_;
    iVar4 = iVar3 + -1;
    if (iVar4 < 0) {
      FUN_0024988c(local_10,uVar7,0);
      goto LAB_0024d2e4;
    }
    pcVar1 = (char *)FUN_002472b4(&local_30,iVar4);
    auVar8._8_4_ = iVar4;
    auVar8._0_8_ = local_30;
  } while (*pcVar1 == '0');
  local_10 = FUN_0024d7e8(&local_30,0,iVar3);
LAB_0024d2e4:
  iVar3 = local_10._8_4_;
  param_3 = (iVar5 - iVar3) + param_3;
  if (iVar3 < 0x30d) {
    *param_5 = local_10;
    *param_6 = param_3;
  }
  else {
    uVar6 = 0;
    do {
      puVar2 = (undefined1 *)FUN_002472b4(local_10,uVar6 & 0xffffffff);
      *(undefined1 *)(param_4 + uVar6) = *puVar2;
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x30b);
    pcVar1 = (char *)FUN_002472b4(local_10,iVar3 + -1);
    if (*pcVar1 == '0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buffer[buffer.length() - 1] != \'0\'","../3rdparty/double-conversion/strtod.cc"
                    ,0x78,
                    "void double_conversion::CutToMaxSignificantDigits(double_conversion::Vector<const char>, int, char*, int*)"
                   );
    }
    *(undefined1 *)(param_4 + 0x30b) = 0x31;
    *param_6 = iVar3 + -0x30c + param_3;
    FUN_0024988c(&local_40,param_4,0x30c);
    *(undefined8 *)*param_5 = local_40;
    *(undefined4 *)(*param_5 + 8) = local_38;
  }
  return;
}

