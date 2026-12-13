// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002472fc
// address: 0x2472fc
// body: available
// range: 0x2472fc-0x2474bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2473a0 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002472fc(int param_1,int *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,int *param_7)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  uint __line;
  int iVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = param_5;
  uStack_8 = param_6;
  if (param_1 < 0) {
    pcVar3 = "count >= 0";
    __line = 0x11e;
  }
  else {
    for (iVar2 = 0; iVar4 = param_1 + -1, iVar2 < iVar4; iVar2 = iVar2 + 1) {
      uVar1 = FUN_00246c9c(param_3,param_4);
      if (9 < uVar1) {
        pcVar3 = "digit <= 9";
        __line = 0x122;
        goto LAB_002473a0;
      }
      pcVar3 = (char *)FUN_00247c1c(&local_10,iVar2);
      *pcVar3 = (char)uVar1 + '0';
      FUN_00247c14(param_3);
    }
    uVar1 = FUN_00246c9c(param_3,param_4);
    iVar2 = FUN_00245a3c(param_3,param_3,param_4);
    if (-1 < iVar2) {
      uVar1 = uVar1 + 1;
    }
    if (uVar1 < 0xb) {
      pcVar3 = (char *)FUN_00247c1c(&local_10,iVar4);
      *pcVar3 = (char)uVar1 + '0';
      while ((0 < iVar4 && (pcVar3 = (char *)FUN_00247c1c(&local_10,iVar4), *pcVar3 == ':'))) {
        *pcVar3 = '0';
        iVar4 = iVar4 + -1;
        pcVar3 = (char *)FUN_00247c1c(&local_10,iVar4);
        *pcVar3 = *pcVar3 + '\x01';
      }
      pcVar3 = (char *)FUN_00247c1c(&local_10,0);
      if (*pcVar3 == ':') {
        *pcVar3 = '1';
        *param_2 = *param_2 + 1;
      }
      *param_7 = param_1;
      return;
    }
    pcVar3 = "digit <= 10";
    __line = 0x12f;
  }
LAB_002473a0:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"../3rdparty/double-conversion/bignum-dtoa.cc",__line,
                "void double_conversion::GenerateCountedDigits(int, int*, double_conversion::Bignum*, double_conversion::Bignum*, double_conversion::Vector<char>, int*)"
               );
}

