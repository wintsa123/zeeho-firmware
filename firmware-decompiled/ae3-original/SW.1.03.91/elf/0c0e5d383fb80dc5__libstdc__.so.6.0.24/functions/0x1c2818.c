// 功能：功能未能确认；可见对 __throw_logic_error、__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: std::ios_base::failure[abi:cxx11]::failure
// address: 0x1c2818
// body: available
// range: 0x1c2818-0x1c2a87 inclusive
// range: 0x1c2aac-0x1c2ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c2a84 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c2ab4 to 0x18b060 std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ios_base::failure[abi:cxx11]::failure(std::__cxx11::string const&, std::error_code const&)
    */

void __thiscall
std::ios_base::failure[abi:cxx11]::failure
          (failure_abi_cxx11_ *this,string *param_1,error_code *param_2)

{
  undefined1 *__src;
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  char *local_60;
  ulong local_58;
  char local_50;
  undefined7 uStack_4f;
  undefined8 **local_40;
  undefined8 *local_38;
  undefined8 *local_30 [2];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_40 = local_30;
  __src = *(undefined1 **)param_1;
  puVar2 = *(undefined8 **)(param_1 + 8);
  iVar1 = *(int *)param_2;
  plVar3 = *(long **)(param_2 + 8);
  if (__src + (long)puVar2 != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20 = puVar2;
  if (puVar2 < (undefined8 *)0x10) {
    if (puVar2 == (undefined8 *)0x1) {
      local_30[0] = (undefined8 *)CONCAT71(local_30[0]._1_7_,*__src);
    }
    else if (puVar2 != (undefined8 *)0x0) goto LAB_001c2a24;
  }
  else {
    local_40 = (undefined8 **)__cxx11::string::_M_create((string *)&local_40,(ulong *)&local_20,0);
    local_30[0] = local_20;
LAB_001c2a24:
    memcpy(local_40,__src,(size_t)puVar2);
  }
  local_38 = local_20;
  *(undefined1 *)((long)local_40 + (long)local_20) = 0;
  if (0x7fffffffffffffffU - (long)local_38 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001c2a84 to 001c2a87 has its CatchHandler @ 001c2a88 */
    __throw_length_error("basic_string::append");
  }
                    /* try { // try from 001c289c to 001c289f has its CatchHandler @ 001c2a88 */
  __cxx11::string::_M_append((string *)&local_40,": ",2);
  if (*(code **)(*plVar3 + 0x20) == (code *)&LAB_001c2408) {
    local_50 = '\0';
    local_60 = &local_50;
    local_58 = 0;
    if (iVar1 == 1) {
                    /* try { // try from 001c28e8 to 001c28eb has its CatchHandler @ 001c2b14 */
      __cxx11::string::_M_replace((string *)&local_60,0,0,"iostream error",0xe);
    }
    else {
                    /* try { // try from 001c2a00 to 001c2a03 has its CatchHandler @ 001c2b14 */
      __cxx11::string::_M_replace((string *)&local_60,0,0,"Unknown error",0xd);
    }
  }
  else {
                    /* try { // try from 001c2a74 to 001c2a77 has its CatchHandler @ 001c2ab8 */
    (**(code **)(*plVar3 + 0x20))(&local_60,plVar3,iVar1);
  }
  puVar2 = local_30[0];
  if (local_40 == local_30) {
    puVar2 = (undefined8 *)0xf;
  }
  if (puVar2 < (undefined8 *)((long)local_38 + local_58)) {
    puVar2 = (undefined8 *)CONCAT71(uStack_4f,local_50);
    if (local_60 == &local_50) {
      puVar2 = (undefined8 *)0xf;
    }
    if ((undefined8 *)((long)local_38 + local_58) <= puVar2) {
                    /* try { // try from 001c2a54 to 001c2a57 has its CatchHandler @ 001c2ad4 */
      puVar2 = (undefined8 *)
               __cxx11::string::_M_replace((string *)&local_60,0,0,(char *)local_40,(ulong)local_38)
      ;
      goto LAB_001c2938;
    }
  }
                    /* try { // try from 001c2934 to 001c2937 has its CatchHandler @ 001c2ad4 */
  puVar2 = (undefined8 *)__cxx11::string::_M_append((string *)&local_40,local_60,local_58);
LAB_001c2938:
  local_20 = &local_10;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_10 = puVar2[2];
    uStack_8 = puVar2[3];
  }
  else {
    local_10 = puVar2[2];
    local_20 = (undefined8 *)*puVar2;
  }
  local_18 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 001c297c to 001c297f has its CatchHandler @ 001c2af4 */
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  *(int *)(this + 0x10) = iVar1;
  *(long **)(this + 0x18) = plVar3;
  *(undefined ***)this = &PTR__failure_00289100;
  return;
}

