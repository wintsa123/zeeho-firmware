// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002404cc
// address: 0x2404cc
// body: available
// range: 0x2404cc-0x2405a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24058c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002404cc(undefined4 param_1,undefined8 param_2,ulong param_3,uint param_4,long param_5)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  ulong extraout_x15;
  ulong uVar5;
  ulong extraout_x18;
  undefined1 uStack_1;
  
  uVar5 = param_3 & 0xffffffff;
  uVar4 = 0;
  param_5 = param_5 + (param_3 & 0xffffffff);
  do {
    if (param_4 <= uVar4) {
      return;
    }
    iVar2 = FUN_00240020(param_1,param_2,uVar4 + (int)uVar5,(int)param_3 + param_4,&uStack_1);
    uVar1 = iVar2 - (int)extraout_x18;
    uVar4 = (int)extraout_x15 + 1;
    if (param_4 - 1 < uVar1) {
      uVar1 = param_4;
    }
    *(byte *)(param_5 + (extraout_x15 & 0xffffffff)) =
         *(byte *)(param_5 + (extraout_x15 & 0xffffffff)) | 1;
    pbVar3 = (byte *)(param_5 + (ulong)uVar4);
    for (; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      *pbVar3 = *pbVar3 & 0xfe;
      pbVar3 = pbVar3 + 1;
    }
    uVar5 = extraout_x18;
  } while (uVar4 == uVar1);
                    /* WARNING: Subroutine does not return */
  __assert_fail("i == boundary","../3rdparty/harfbuzz/src/harfbuzz-indic.cpp",0x765,
                "void HB_IndicAttributes(HB_Script, const HB_UChar16*, hb_uint32, hb_uint32, HB_CharAttributes*)"
               );
}

