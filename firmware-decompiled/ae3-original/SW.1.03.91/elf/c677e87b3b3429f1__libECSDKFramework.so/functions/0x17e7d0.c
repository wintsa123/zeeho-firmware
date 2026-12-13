// 功能：功能未能确认；可见对 getLocationLineAndColumn_abi_cxx11_、std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: Json::OurReader::getFormattedErrorMessages[abi:cxx11]
// address: 0x17e7d0
// body: available
// range: 0x17e7d0-0x17eb7b inclusive
// range: 0x17ebc4-0x17ebcf inclusive
// range: 0x17ebe8-0x17ebf3 inclusive
// range: 0x17ec14-0x17ec1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17eb78 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17ebcc to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17ebf0 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17ec1c to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions w
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* Json::OurReader::getFormattedErrorMessages[abi:cxx11]() const */

void Json::OurReader::getFormattedErrorMessages_abi_cxx11_(void)

{
  char *in_x0;
  undefined8 *puVar1;
  long *in_x8;
  long lVar2;
  long lVar3;
  long lVar4;
  long *local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  ulong *local_40;
  long local_38;
  ulong local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined1 *)(in_x8 + 2) = 0;
  lVar2 = *(long *)(in_x0 + 0x60);
  lVar4 = *(long *)(in_x0 + 0x70);
  local_68 = *(long **)(in_x0 + 0x78);
  lVar3 = *(long *)(in_x0 + 0x80);
  *in_x8 = (long)(in_x8 + 2);
  in_x8[1] = 0;
  do {
    do {
      if (lVar3 == lVar2) {
        return;
      }
                    /* try { // try from 0017eacc to 0017eacf has its CatchHandler @ 0017ec50 */
      getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 0017eae8 to 0017eaeb has its CatchHandler @ 0017ec48 */
      puVar1 = (undefined8 *)
               std::__cxx11::string::_M_replace((ulong)local_60,0,(char *)0x0,0x1a2518);
      local_40 = (ulong *)*puVar1;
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
                    /* try { // try from 0017eb78 to 0017eb7b has its CatchHandler @ 0017eb7c */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 0017e86c to 0017e86f has its CatchHandler @ 0017eb7c */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x1a2520);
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
                    /* try { // try from 0017e8ac to 0017e8af has its CatchHandler @ 0017ec80 */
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
      local_38 = 0;
      local_30 = local_30 & 0xffffffffffffff00;
      local_40 = &local_30;
                    /* try { // try from 0017e8f8 to 0017e92f has its CatchHandler @ 0017ebf4 */
      std::__cxx11::string::reserve((ulong)&local_40);
      if (0x7fffffffffffffffU - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0017ebf0 to 0017ebf3 has its CatchHandler @ 0017ebf4 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_40,0x1a2528);
      std::__cxx11::string::_M_append((char *)&local_40,*(ulong *)(lVar2 + 0x18));
      if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0017ebcc to 0017ebcf has its CatchHandler @ 0017ebd0 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 0017e94c to 0017e94f has its CatchHandler @ 0017ebd0 */
      puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x1a2520);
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
                    /* try { // try from 0017e98c to 0017e98f has its CatchHandler @ 0017ec24 */
      std::__cxx11::string::_M_append((char *)in_x8,(ulong)local_20);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40 != &local_30) {
        operator_delete(local_40);
      }
      if (*(long *)(lVar2 + 0x38) != 0) {
                    /* try { // try from 0017e9c0 to 0017e9c3 has its CatchHandler @ 0017ec50 */
        getLocationLineAndColumn_abi_cxx11_(in_x0);
                    /* try { // try from 0017e9dc to 0017e9df has its CatchHandler @ 0017ec7c */
        puVar1 = (undefined8 *)
                 std::__cxx11::string::_M_replace((ulong)local_60,0,(char *)0x0,0x1a2530);
        if ((ulong *)*puVar1 == puVar1 + 2) {
          local_30 = puVar1[2];
          uStack_28 = puVar1[3];
          local_40 = &local_30;
        }
        else {
          local_30 = puVar1[2];
          local_40 = (ulong *)*puVar1;
        }
        local_38 = puVar1[1];
        *puVar1 = puVar1 + 2;
        puVar1[1] = 0;
        *(undefined1 *)(puVar1 + 2) = 0;
        if (0x7fffffffffffffffU - local_38 < 0xd) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0017ec1c to 0017ec1f has its CatchHandler @ 0017ec20 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 0017ea34 to 0017ea37 has its CatchHandler @ 0017ec20 */
        puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x1a2538);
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
                    /* try { // try from 0017ea74 to 0017ea77 has its CatchHandler @ 0017ec58 */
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
    } while (lVar4 != lVar2);
    local_68 = local_68 + 1;
    lVar2 = *local_68;
    lVar4 = lVar2 + 0x200;
  } while( true );
}

