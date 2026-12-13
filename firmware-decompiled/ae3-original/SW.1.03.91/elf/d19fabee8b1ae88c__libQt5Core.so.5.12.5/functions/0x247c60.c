// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00247c60
// address: 0x247c60
// body: available
// range: 0x247c60-0x247d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x247cb8 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00247c60(int param_1,int param_2,undefined8 *param_3,int *param_4)

{
  short sVar1;
  char *__assertion;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  uVar2 = ((int)((double)(param_1 + 0x3f) * 0.30102999566398114) + 0x15b) / 8 + 1;
  if (uVar2 < 0x57) {
    uVar3 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    uVar4 = *(undefined8 *)(&DAT_003f4930 + uVar3);
    sVar1 = *(short *)(&DAT_003f4938 + uVar3);
    if (sVar1 < param_1) {
      __assertion = "min_exponent <= cached_power.binary_exponent";
      uVar2 = 0x99;
    }
    else {
      if (sVar1 <= param_2) {
        *param_4 = (int)*(short *)(&DAT_003f493a + uVar3);
        *param_3 = uVar4;
        *(int *)(param_3 + 1) = (int)sVar1;
        return;
      }
      __assertion = "cached_power.binary_exponent <= max_exponent";
      uVar2 = 0x9b;
    }
  }
  else {
    __assertion = 
    "0 <= index && index < static_cast<int>(((sizeof(kCachedPowers) / sizeof(*(kCachedPowers))) / static_cast<size_t>(!(sizeof(kCachedPowers) % sizeof(*(kCachedPowers))))))"
    ;
    uVar2 = 0x97;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/cached-powers.cc",uVar2,
                "static void double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange(int, int, double_conversion::DiyFp*, int*)"
               );
}

