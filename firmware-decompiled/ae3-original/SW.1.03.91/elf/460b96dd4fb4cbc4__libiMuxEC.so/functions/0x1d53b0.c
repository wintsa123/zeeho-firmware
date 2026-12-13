// 功能：功能未能确认；可见对 getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: Json::OurReader::getFormattedErrorMessages[abi:cxx11]
// address: 0x1d53b0
// body: available
// range: 0x1d53b0-0x1d5727 inclusive
// range: 0x1d5770-0x1d577b inclusive
// range: 0x1d5794-0x1d579f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d5724 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d5778 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1d579c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::OurReader::getFormattedErrorMessages_abi_cxx11_(void)

{
  char *in_x0;
  undefined8 *puVar1;
  long *in_x8;
  long lVar2;
  long lVar3;
  long *local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined8 *local_40;
  long local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined1 *)(in_x8 + 2) = 0;
  lVar2 = *(long *)(in_x0 + 0x60);
  lVar3 = *(long *)(in_x0 + 0x70);
  local_68 = *(long **)(in_x0 + 0x78);
  in_x8[1] = 0;
  *in_x8 = (long)(in_x8 + 2);
  do {
    do {
      if (*(long *)(in_x0 + 0x80) == lVar2) {
        return;
      }
                    /* try { // try from 001d5678 to 001d567b has its CatchHandler @ 001d57f4 */
      getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 001d5694 to 001d5697 has its CatchHandler @ 001d57ec */
      puVar1 = (undefined8 *)
               std::__cxx11::string::_M_replace((ulong)local_60,0,(char *)0x0,0x2f1060);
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
                    /* try { // try from 001d5724 to 001d5727 has its CatchHandler @ 001d5728 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 001d544c to 001d544f has its CatchHandler @ 001d5728 */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x2f08b0);
      if ((undefined8 *)*puVar1 == puVar1 + 2) {
        local_10 = puVar1[2];
        uStack_8 = puVar1[3];
        local_20 = &local_10;
      }
      else {
        local_10 = puVar1[2];
        local_20 = (undefined8 *)*puVar1;
      }
      local_18 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 001d548c to 001d548f has its CatchHandler @ 001d57c8 */
      std::__cxx11::string::_M_append((char *)in_x8,(ulong)local_20);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      if (local_60[0] != auStack_50) {
        operator_delete(local_60[0]);
      }
                    /* try { // try from 001d54d4 to 001d54d7 has its CatchHandler @ 001d57f4 */
      std::operator+("  ",(string *)(lVar2 + 0x18));
      if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001d5778 to 001d577b has its CatchHandler @ 001d577c */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 001d54f4 to 001d54f7 has its CatchHandler @ 001d577c */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x2f08b0);
      if ((undefined8 *)*puVar1 == puVar1 + 2) {
        local_10 = puVar1[2];
        uStack_8 = puVar1[3];
        local_20 = &local_10;
      }
      else {
        local_10 = puVar1[2];
        local_20 = (undefined8 *)*puVar1;
      }
      local_18 = puVar1[1];
      *puVar1 = puVar1 + 2;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 001d5534 to 001d5537 has its CatchHandler @ 001d5800 */
      std::__cxx11::string::_M_append((char *)in_x8,(ulong)local_20);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      if (*(long *)(lVar2 + 0x38) != 0) {
                    /* try { // try from 001d5568 to 001d556b has its CatchHandler @ 001d57f4 */
        getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 001d5584 to 001d5587 has its CatchHandler @ 001d57fc */
        puVar1 = (undefined8 *)
                 std::__cxx11::string::_M_replace((ulong)local_60,0,(char *)0x0,0x2f1070);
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
                    /* try { // try from 001d579c to 001d579f has its CatchHandler @ 001d57a0 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 001d55dc to 001d55df has its CatchHandler @ 001d57a0 */
        puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x2f1078);
        if ((undefined8 *)*puVar1 == puVar1 + 2) {
          local_10 = puVar1[2];
          uStack_8 = puVar1[3];
          local_20 = &local_10;
        }
        else {
          local_10 = puVar1[2];
          local_20 = (undefined8 *)*puVar1;
        }
        local_18 = puVar1[1];
        *puVar1 = puVar1 + 2;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 001d561c to 001d561f has its CatchHandler @ 001d57a4 */
        std::__cxx11::string::_M_append((char *)in_x8,(ulong)local_20);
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

