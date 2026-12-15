// 功能：功能未能确认；可见对 getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: Json::OurReader::getFormattedErrorMessages[abi:cxx11]
// address: 0x2ea258
// body: available
// range: 0x2ea258-0x2ea5cf inclusive
// range: 0x2ea618-0x2ea623 inclusive
// range: 0x2ea63c-0x2ea647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ea5cc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ea620 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2ea644 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::OurReader::getFormattedErrorMessages_abi_cxx11_(void)

{
  char *in_x0;
  undefined8 *puVar1;
  string *in_x8;
  long lVar2;
  long lVar3;
  long *local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined8 *local_40;
  long local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long *local_20;
  ulong local_18;
  long local_10;
  undefined8 uStack_8;
  
  in_x8[0x10] = (string)0x0;
  lVar2 = *(long *)(in_x0 + 0x60);
  lVar3 = *(long *)(in_x0 + 0x70);
  local_68 = *(long **)(in_x0 + 0x78);
  *(undefined8 *)(in_x8 + 8) = 0;
  *(string **)in_x8 = in_x8 + 0x10;
  do {
    do {
      if (*(long *)(in_x0 + 0x80) == lVar2) {
        return;
      }
                    /* try { // try from 002ea520 to 002ea523 has its CatchHandler @ 002ea69c */
      getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 002ea53c to 002ea53f has its CatchHandler @ 002ea694 */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_60,0,0,"* ",2);
      local_40 = (undefined8 *)*puVar1;
      if (local_40 == puVar1 + 2) {
        local_30 = puVar1[2];
        uStack_28 = puVar1[3];
        local_40 = &local_30;
      }
      else {
        local_30 = puVar1[2];
      }
      local_38 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002ea5cc to 002ea5cf has its CatchHandler @ 002ea5d0 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 002ea2f4 to 002ea2f7 has its CatchHandler @ 002ea5d0 */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_40,"\n",1);
      if ((long *)*puVar1 == puVar1 + 2) {
        local_10 = puVar1[2];
        uStack_8 = puVar1[3];
        local_20 = &local_10;
      }
      else {
        local_10 = puVar1[2];
        local_20 = (long *)*puVar1;
      }
      local_18 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 002ea334 to 002ea337 has its CatchHandler @ 002ea670 */
      std::__cxx11::string::_M_append(in_x8,(char *)local_20,local_18);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      if (local_60[0] != auStack_50) {
        operator_delete(local_60[0]);
      }
                    /* try { // try from 002ea37c to 002ea37f has its CatchHandler @ 002ea69c */
      std::operator+("  ",(string *)(lVar2 + 0x18));
      if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002ea620 to 002ea623 has its CatchHandler @ 002ea624 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 002ea39c to 002ea39f has its CatchHandler @ 002ea624 */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_40,"\n",1);
      if ((long *)*puVar1 == puVar1 + 2) {
        local_10 = puVar1[2];
        uStack_8 = puVar1[3];
        local_20 = &local_10;
      }
      else {
        local_10 = puVar1[2];
        local_20 = (long *)*puVar1;
      }
      local_18 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 002ea3dc to 002ea3df has its CatchHandler @ 002ea6a8 */
      std::__cxx11::string::_M_append(in_x8,(char *)local_20,local_18);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      if (*(long *)(lVar2 + 0x38) != 0) {
                    /* try { // try from 002ea410 to 002ea413 has its CatchHandler @ 002ea69c */
        getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 002ea42c to 002ea42f has its CatchHandler @ 002ea6a4 */
        puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_60,0,0,"See ",4);
        if ((undefined8 *)*puVar1 == puVar1 + 2) {
          local_30 = puVar1[2];
          uStack_28 = puVar1[3];
          local_40 = &local_30;
        }
        else {
          local_30 = puVar1[2];
          local_40 = (undefined8 *)*puVar1;
        }
        local_38 = puVar1[1];
        *puVar1 = puVar1 + 2;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        if (0x7fffffffffffffffU - local_38 < 0xd) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002ea644 to 002ea647 has its CatchHandler @ 002ea648 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 002ea484 to 002ea487 has its CatchHandler @ 002ea648 */
        puVar1 = (undefined8 *)
                 std::__cxx11::string::_M_append((string *)&local_40," for detail.\n",0xd);
        if ((long *)*puVar1 == puVar1 + 2) {
          local_10 = puVar1[2];
          uStack_8 = puVar1[3];
          local_20 = &local_10;
        }
        else {
          local_10 = puVar1[2];
          local_20 = (long *)*puVar1;
        }
        local_18 = puVar1[1];
        *puVar1 = puVar1 + 2;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 002ea4c4 to 002ea4c7 has its CatchHandler @ 002ea64c */
        std::__cxx11::string::_M_append(in_x8,(char *)local_20,local_18);
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
        if (local_40 != &local_30) {
          operator_delete(local_40);
        }
        if (local_60[0] != auStack_50) {
          operator_delete(local_60[0]);
        }
      }
      lVar2 = lVar2 + 0x40;
    } while (lVar3 != lVar2);
    local_68 = local_68 + 1;
    lVar2 = *local_68;
    lVar3 = lVar2 + 0x200;
  } while( true );
}

