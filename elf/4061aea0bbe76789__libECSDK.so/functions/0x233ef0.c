// 功能：功能未能确认；可见对 isspace、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: CarbitECSDK::DeviceManager::trimString
// address: 0x233ef0
// body: available
// range: 0x233ef0-0x23403f inclusive
// range: 0x234064-0x234097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23407c to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x234094 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00233fcc) */
/* CarbitECSDK::DeviceManager::trimString(std::__cxx11::string const&) */

void CarbitECSDK::DeviceManager::trimString(string *param_1)

{
  int iVar1;
  long *in_x1;
  long *in_x8;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  uint7 uStack_f;
  long lStack_8;
  
  uVar5 = in_x1[1];
  if (uVar5 == 0) {
    in_x8[2] = (ulong)uStack_f << 8;
    in_x8[3] = lStack_8;
    *in_x8 = (long)(in_x8 + 2);
    in_x8[1] = 0;
    return;
  }
  uVar3 = uVar5 - 1;
  uVar2 = 0;
  lVar4 = *in_x1;
  while (iVar1 = isspace((uint)*(byte *)(lVar4 + uVar2)), iVar1 != 0) {
    uVar2 = uVar2 + 1;
    if (uVar2 == uVar5) goto LAB_00233f98;
  }
  if (uVar2 <= uVar3) {
    do {
      iVar1 = isspace((uint)*(byte *)(lVar4 + uVar3));
      if (iVar1 == 0) {
        if (uVar2 <= uVar3) {
          if (uVar5 < uVar2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0023407c to 00234097 has its CatchHandler @ 00234040 */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar2,uVar5);
          }
          *in_x8 = (long)(in_x8 + 2);
          if ((ulong)in_x1[1] < uVar2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::basic_string",uVar2);
          }
          FUN_00233d80();
          return;
        }
        break;
      }
      uVar3 = uVar3 - 1;
LAB_00233f98:
    } while (uVar2 <= uVar3);
  }
  *in_x8 = (long)(in_x8 + 2);
                    /* try { // try from 00233fb8 to 0023403b has its CatchHandler @ 00234040 */
  FUN_00233d80();
  return;
}

