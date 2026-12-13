// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00249018
// address: 0x249018
// body: available
// range: 0x249018-0x2491f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24904c to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00249018(byte *param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong extraout_x11_03;
  int extraout_w12;
  ulong uVar3;
  ulong extraout_x12;
  ulong extraout_x12_00;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 uVar4;
  undefined8 extraout_x13_01;
  undefined8 extraout_x13_02;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined8 uVar5;
  undefined8 extraout_x14_02;
  undefined8 extraout_x14_03;
  int extraout_w15;
  undefined8 extraout_x18;
  byte *local_18 [2];
  byte *local_8;
  
  local_18[0] = param_2;
  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("start != end","../3rdparty/double-conversion/double-conversion.cc",0x24a,
                  "bool double_conversion::IsHexFloatString(Iterator, Iterator, char, bool) [with Iterator = const char*]"
                 );
  }
  local_8 = param_1;
  do {
    uVar2 = (uint)*local_8;
    cVar1 = FUN_00247e6c(*local_8,0x10);
    if (cVar1 == '\0') {
      uVar3 = extraout_x11;
      if (uVar2 != 0x2e) goto LAB_002490bc;
      cVar1 = FUN_00248fec(&local_8,extraout_x11 & 0xffffffff,0x10,local_18);
      goto LAB_00249194;
    }
    cVar1 = FUN_00248fec(extraout_x14,extraout_x11 & 0xffffffff,0x10,extraout_x18);
  } while (cVar1 == '\0');
LAB_002490a4:
  uVar3 = 0;
LAB_002490a8:
  return uVar3 & 0xffffffff;
LAB_00249194:
  if (cVar1 != '\0') goto LAB_002490a4;
  cVar1 = FUN_00247e6c(*local_8,0x10);
  if (cVar1 == '\0') {
    uVar3 = extraout_x11_03;
    if (extraout_w12 != 0) goto LAB_002490bc;
    goto LAB_002490a4;
  }
  cVar1 = FUN_00248fec(extraout_x13_02,extraout_x11_03 & 0xffffffff,0x10,extraout_x14_03);
  goto LAB_00249194;
LAB_002490bc:
  if (((((*local_8 & 0xdf) == 0x50) &&
       (cVar1 = FUN_00248fec(&local_8,uVar3 & 0xffffffff,0x10,local_18), cVar1 == '\0')) &&
      (((*local_8 != 0x2b && (*local_8 != 0x2d)) ||
       (cVar1 = FUN_00248fec(extraout_x13,extraout_x11_00 & 0xffffffff,0x10,extraout_x14_00),
       cVar1 == '\0')))) &&
     (cVar1 = FUN_00247e6c(*local_8,10), uVar3 = extraout_x11_01, uVar4 = extraout_x13_00,
     uVar5 = extraout_x14_01, cVar1 != '\0')) {
    do {
      cVar1 = FUN_00248fec(uVar4,uVar3 & 0xffffffff,0x10,uVar5);
      uVar3 = extraout_x12;
      if (cVar1 != '\0') goto LAB_002490a8;
      cVar1 = FUN_00247e6c(*local_8,10);
      uVar3 = extraout_x11_02;
      uVar4 = extraout_x13_01;
      uVar5 = extraout_x14_02;
    } while (cVar1 != '\0');
    uVar3 = extraout_x12_00;
    if (extraout_w15 == 0) {
      uVar2 = FUN_00247fdc(extraout_x13_01,local_18[0]);
      uVar3 = (ulong)(uVar2 & 0xff ^ 1);
    }
    goto LAB_002490a8;
  }
  goto LAB_002490a4;
}

