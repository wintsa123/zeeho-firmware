// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_umac_poly128
// address: 0x120c50
// body: available
// range: 0x120c50-0x120d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120cdc to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_umac_poly128(undefined8 param_1,long *param_2,ulong param_3,ulong param_4)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  char *__assertion;
  ulong uVar4;
  long extraout_x1;
  ulong uVar5;
  uint __line;
  long *extraout_x15;
  ulong *extraout_x15_00;
  long extraout_x18;
  ulong extraout_x18_00;
  ulong uVar6;
  
  uVar6 = param_4;
  if (param_3 >> 0x20 != 0xffffffff) goto LAB_00120cb4;
  FUN_00120b84();
  if (*(long *)(extraout_x1 + 8) == 0) {
    if (*extraout_x15 == 0) {
      lVar3 = -0xa0;
      *extraout_x15 = -1;
      goto LAB_00120c88;
    }
    *extraout_x15 = *extraout_x15 + -1;
    extraout_x15[1] = -1;
  }
  else {
    lVar3 = *(long *)(extraout_x1 + 8) + -1;
LAB_00120c88:
    extraout_x15[1] = lVar3;
  }
  uVar6 = param_4 - 0x9f;
  param_3 = extraout_x18 - (ulong)(param_4 < 0x9f);
  param_2 = extraout_x15;
LAB_00120cb4:
  if (uVar6 < 0xffffffffffffff61 || param_3 != 0xffffffffffffffff) {
    FUN_00120b84(param_1,param_2);
    uVar5 = uVar6 + extraout_x15_00[1];
    uVar2 = (ulong)(uVar5 < uVar6) + *extraout_x15_00;
    uVar4 = extraout_x18_00 + uVar2;
    cVar1 = uVar2 < (uVar5 < uVar6);
    if (uVar4 < extraout_x18_00) {
      cVar1 = cVar1 + '\x01';
    }
    if (cVar1 != '\x02') {
      if ((cVar1 != '\0') && (uVar5 = uVar5 + 0x9f, uVar5 < 0x9f)) {
        uVar4 = uVar4 + 1;
      }
      *extraout_x15_00 = uVar4;
      extraout_x15_00[1] = uVar5;
      return;
    }
    __assertion = "cy <= 1";
    __line = 0x8b;
  }
  else {
    __assertion = "mh < UMAC_P128_HI || ml < UMAC_P128_LO";
    __line = 0x82;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"umac-poly128.c",__line,"_nettle_umac_poly128");
}

