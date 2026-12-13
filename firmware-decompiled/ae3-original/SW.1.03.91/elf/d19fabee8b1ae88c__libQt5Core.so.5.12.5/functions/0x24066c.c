// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024066c
// address: 0x24066c
// body: available
// range: 0x24066c-0x240727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240718 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024066c(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  ulong extraout_x11;
  ulong uVar4;
  ulong extraout_x12;
  uint uVar5;
  ulong uVar6;
  ulong extraout_x13;
  long extraout_x14;
  ulong uVar7;
  ulong extraout_x15;
  undefined8 extraout_x18;
  undefined1 uStack_1;
  
  uVar4 = param_3 & 0xffffffff;
  uVar6 = param_4 & 0xffffffff;
  uVar7 = (ulong)(uint)((int)param_3 + (int)param_4);
  uVar3 = 0;
  do {
    if ((uint)uVar6 <= uVar3) {
      return;
    }
    iVar1 = FUN_0024026c(param_2,uVar3 + (int)uVar4,uVar7 & 0xffffffff,&uStack_1);
    uVar5 = iVar1 - (int)extraout_x12;
    uVar3 = (int)extraout_x11 + 1;
    if ((int)param_4 - 1U < uVar5) {
      uVar5 = (uint)extraout_x13;
    }
    *(byte *)(extraout_x14 + (extraout_x11 & 0xffffffff)) =
         *(byte *)(extraout_x14 + (extraout_x11 & 0xffffffff)) | 1;
    pbVar2 = (byte *)(extraout_x14 + (ulong)uVar3);
    for (; uVar3 < uVar5; uVar3 = uVar3 + 1) {
      *pbVar2 = *pbVar2 & 0xfe;
      pbVar2 = pbVar2 + 1;
    }
    uVar4 = extraout_x12;
    uVar6 = extraout_x13;
    uVar7 = extraout_x15;
    param_2 = extraout_x18;
  } while (uVar3 == uVar5);
                    /* WARNING: Subroutine does not return */
  __assert_fail("i == boundary","../3rdparty/harfbuzz/src/harfbuzz-khmer.c",0x298,
                "void HB_KhmerAttributes(HB_Script, const HB_UChar16*, hb_uint32, hb_uint32, HB_CharAttributes*)"
               );
}

