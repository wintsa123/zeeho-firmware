// 功能：功能未能确认；可见对 std::__cxx11::string::reserve、std::__throw_length_error 的调用。
// rea decompile_all
// name: nlohmann::detail::exception::name
// address: 0x2d5470
// body: available
// range: 0x2d5470-0x2d570b inclusive
// range: 0x2d572c-0x2d5737 inclusive
// range: 0x2d575c-0x2d5767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2d5708 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d5734 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2d5764 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::exception::name(std::__cxx11::string const&, int) */

void __thiscall nlohmann::detail::exception::name(exception *this,string *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  long *in_x8;
  undefined1 *local_80;
  long local_78;
  undefined1 local_70 [16];
  ulong *local_60;
  ulong local_58;
  ulong local_50;
  undefined8 uStack_48;
  ulong *local_40;
  ulong local_38;
  ulong local_30 [2];
  undefined8 *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = 0;
                    /* try { // try from 002d54ac to 002d54e3 has its CatchHandler @ 002d5738 */
  std::__cxx11::string::reserve((string *)&local_80,*(long *)(this + 8) + 0x10);
  if (0x7fffffffffffffffU - local_78 < 0x10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d5734 to 002d5737 has its CatchHandler @ 002d5738 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_80,"[json.exception.",0x10);
  std::__cxx11::string::_M_append((string *)&local_80,*(char **)this,*(ulong *)(this + 8));
  if (local_78 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d5708 to 002d570b has its CatchHandler @ 002d570c */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 002d5504 to 002d5507 has its CatchHandler @ 002d570c */
  puVar3 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_80,".",1);
  local_60 = &local_50;
  if ((ulong *)*puVar3 == puVar3 + 2) {
    local_50 = puVar3[2];
    uStack_48 = puVar3[3];
  }
  else {
    local_50 = puVar3[2];
    local_60 = (ulong *)*puVar3;
  }
  local_58 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
                    /* try { // try from 002d5564 to 002d5567 has its CatchHandler @ 002d57bc */
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_40,(ulong)param_1 & 0xffffffff);
  uVar1 = local_50;
  if (local_60 == &local_50) {
    uVar1 = 0xf;
  }
  if (uVar1 < local_58 + local_38) {
    if (local_40 == local_30) {
      local_30[0] = 0xf;
    }
    if (local_30[0] < local_58 + local_38) goto LAB_002d55ac;
                    /* try { // try from 002d56bc to 002d56bf has its CatchHandler @ 002d57b4 */
    puVar3 = (undefined8 *)
             std::__cxx11::string::_M_replace((string *)&local_40,0,0,(char *)local_60,local_58);
    puVar5 = puVar3 + 2;
    local_20 = (undefined8 *)*puVar3;
    if (local_20 == puVar5) goto LAB_002d56dc;
  }
  else {
LAB_002d55ac:
                    /* try { // try from 002d55b0 to 002d55b3 has its CatchHandler @ 002d57b4 */
    puVar3 = (undefined8 *)
             std::__cxx11::string::_M_append((string *)&local_60,(char *)local_40,local_38);
    puVar5 = puVar3 + 2;
    local_20 = (undefined8 *)*puVar3;
    if (local_20 == puVar5) {
LAB_002d56dc:
      local_20 = &local_10;
      local_10 = puVar3[2];
      uStack_8 = puVar3[3];
      goto LAB_002d55dc;
    }
  }
  local_10 = puVar3[2];
LAB_002d55dc:
  local_18 = puVar3[1];
  *puVar3 = puVar5;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (0x7fffffffffffffffU - local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002d5764 to 002d5767 has its CatchHandler @ 002d5768 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 002d5610 to 002d5613 has its CatchHandler @ 002d5768 */
  plVar4 = (long *)std::__cxx11::string::_M_append((string *)&local_20,"] ",2);
  *in_x8 = (long)(in_x8 + 2);
  if ((long *)*plVar4 == plVar4 + 2) {
    lVar2 = plVar4[3];
    in_x8[2] = plVar4[2];
    in_x8[3] = lVar2;
  }
  else {
    *in_x8 = *plVar4;
    in_x8[2] = plVar4[2];
  }
  in_x8[1] = plVar4[1];
  *plVar4 = (long)(plVar4 + 2);
  plVar4[1] = 0;
  *(undefined1 *)(plVar4 + 2) = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  return;
}

