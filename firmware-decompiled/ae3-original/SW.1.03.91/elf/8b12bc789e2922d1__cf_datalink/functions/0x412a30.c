// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_00412a30
// address: 0x412a30
// body: available
// range: 0x412a30-0x412def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x412dec to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00412a30(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,string *param_5
            ,string *param_6,string *param_7,long param_8)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong local_30;
  ulong uStack_28;
  char *local_20;
  ulong uStack_18;
  char acStack_10 [16];
  
  if (*(long *)(param_1 + 0x218) != *(long *)(param_1 + 0x210)) {
    uVar3 = 0;
    do {
      local_20 = acStack_10;
      FUN_0040bb60(&local_20,&DAT_0044af30,&DAT_0044af32);
                    /* try { // try from 00412ac8 to 00412acb has its CatchHandler @ 00412e24 */
      std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      std::__cxx11::string::_M_append(param_5,(char *)*param_2,param_2[1]);
      local_20 = acStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00412b0c to 00412b0f has its CatchHandler @ 00412e20 */
      std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      if (param_3[1] != 0) {
        FUN_0040cdd8(&local_20,"Content-Type: ");
                    /* try { // try from 00412b44 to 00412b47 has its CatchHandler @ 00412e28 */
        std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
        if (local_20 != acStack_10) {
          operator_delete(local_20);
        }
        std::__cxx11::string::_M_append(param_5,(char *)*param_3,param_3[1]);
        FUN_0040cdd8(&local_20,&DAT_0044ade8);
                    /* try { // try from 00412b7c to 00412b7f has its CatchHandler @ 00412e44 */
        std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
        if (local_20 != acStack_10) {
          operator_delete(local_20);
        }
      }
      local_20 = acStack_10;
      local_30 = *(ulong *)(*(long *)(param_1 + 0x210) + uVar3 * 0x10);
      uStack_28 = (*(long *)(*(long *)(param_1 + 0x210) + uVar3 * 0x10 + 8) - local_30) + 1;
      FUN_0040bb60(&local_20,"Content-Range: ","");
                    /* try { // try from 00412bdc to 00412bdf has its CatchHandler @ 00412e40 */
      std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      FUN_00412560(&local_20,&local_30,param_4);
                    /* try { // try from 00412c0c to 00412c0f has its CatchHandler @ 00412e3c */
      std::__cxx11::string::_M_append(param_5,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      local_20 = acStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00412c44 to 00412c47 has its CatchHandler @ 00412e1c */
      std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      local_20 = acStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00412c7c to 00412c7f has its CatchHandler @ 00412df0 */
      std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      if (*(ulong *)(param_8 + 0xc0) < local_30) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
      uVar2 = *(ulong *)(param_8 + 0xc0) - local_30;
      if (uStack_28 < uVar2) {
        uVar2 = uStack_28;
      }
      lVar1 = *(long *)(param_8 + 0xb8) + local_30;
      local_20 = acStack_10;
      FUN_0040bb60(&local_20,lVar1,lVar1 + uVar2);
                    /* try { // try from 00412cd4 to 00412cd7 has its CatchHandler @ 00412e18 */
      std::__cxx11::string::_M_append(param_7,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      local_20 = acStack_10;
      FUN_0040bb60(&local_20,&DAT_0044ade8,&DAT_0044adea);
                    /* try { // try from 00412d0c to 00412d0f has its CatchHandler @ 00412e14 */
      std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)(*(long *)(param_1 + 0x218) - *(long *)(param_1 + 0x210) >> 4));
  }
  FUN_0040cdd8(&local_20,&DAT_0044af30);
                    /* try { // try from 00412d60 to 00412d63 has its CatchHandler @ 00412e48 */
  std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  std::__cxx11::string::_M_append(param_5,(char *)*param_2,param_2[1]);
  FUN_0040cdd8(&local_20,&DAT_0044af30);
                    /* try { // try from 00412d9c to 00412d9f has its CatchHandler @ 00412e2c */
  std::__cxx11::string::_M_append(param_6,local_20,uStack_18);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  return 1;
}

