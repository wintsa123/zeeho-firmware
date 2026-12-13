// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024b2e4
// address: 0x24b2e4
// body: available
// range: 0x24b2e4-0x24b41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24b370 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0024b2e4(undefined8 param_1,undefined8 param_2,int param_3,long param_4,ulong param_5,
                 ulong param_6,ulong param_7,long param_8)

{
  ulong uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar1 = param_4 + param_8;
  uVar5 = param_4 - param_8;
  local_10 = param_1;
  uStack_8 = param_2;
  if (param_5 < param_6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("rest <= unsafe_interval","../3rdparty/double-conversion/fast-dtoa.cc",0x8d,
                  "bool double_conversion::RoundWeed(double_conversion::Vector<char>, int, uint64_t, uint64_t, uint64_t, uint64_t, uint64_t)"
                 );
  }
  uVar4 = param_5 - param_6;
  do {
    if (uVar5 <= param_6) {
      if ((param_6 < uVar1) && (param_7 <= param_5 - param_6)) {
LAB_0024b3c8:
        if (param_6 + param_7 < uVar1) {
          return false;
        }
        if ((param_6 + param_7) - uVar1 < uVar1 - param_6) {
          return false;
        }
      }
LAB_0024b340:
      if (param_6 < (ulong)(param_8 << 1)) {
        return false;
      }
      return param_6 <= param_5 + param_8 * -4;
    }
    if (uVar4 < param_7) goto LAB_0024b340;
    uVar2 = param_6 + param_7;
    if ((uVar5 <= uVar2) && ((uVar5 - param_5) + uVar4 < uVar2 - uVar5)) {
      if (uVar1 <= param_6) goto LAB_0024b340;
      goto LAB_0024b3c8;
    }
    pcVar3 = (char *)FUN_00247c1c(&local_10,param_3 + -1);
    uVar4 = uVar4 - param_7;
    *pcVar3 = *pcVar3 + -1;
    param_6 = uVar2;
  } while( true );
}

