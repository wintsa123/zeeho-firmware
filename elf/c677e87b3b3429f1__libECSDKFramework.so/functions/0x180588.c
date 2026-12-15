// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、std::__throw_logic_error 的调用。
// rea decompile_all
// name: Json::OurReader::getStructuredErrors
// address: 0x180588
// body: available
// range: 0x180588-0x18072b inclusive
// range: 0x180788-0x180793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x180790 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::getStructuredErrors() const */

void Json::OurReader::getStructuredErrors(void)

{
  long *plVar1;
  undefined1 *__src;
  ulong __n;
  long in_x0;
  long *__dest;
  undefined8 *in_x8;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *local_50;
  ulong local_38;
  long local_30;
  long lStack_28;
  undefined1 *local_20;
  ulong uStack_18;
  undefined1 local_10 [16];
  
  lVar3 = *(long *)(in_x0 + 0x60);
  lVar5 = *(long *)(in_x0 + 0x70);
  local_50 = *(long **)(in_x0 + 0x78);
  lVar4 = *(long *)(in_x0 + 0x80);
  in_x8[2] = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  do {
joined_r0x001805e4:
    do {
      if (lVar4 == lVar3) {
        return;
      }
      uStack_18 = 0;
      local_10[0] = 0;
      local_30 = *(long *)(lVar3 + 8) - *(long *)(in_x0 + 0xc0);
      lStack_28 = *(long *)(lVar3 + 0x10) - *(long *)(in_x0 + 0xc0);
      local_20 = local_10;
                    /* try { // try from 0018060c to 001806ff has its CatchHandler @ 0018072c */
      std::__cxx11::string::_M_assign((string *)&local_20);
      __n = uStack_18;
      __src = local_20;
      plVar1 = (long *)in_x8[1];
      if (plVar1 == (long *)in_x8[2]) {
        std::
        vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
        _M_realloc_insert<Json::OurReader::StructuredError_const&>();
      }
      else {
        lVar2 = 0;
        if (plVar1 != (long *)0x0) {
          *plVar1 = local_30;
          __dest = plVar1 + 4;
          plVar1[1] = lStack_28;
          plVar1[2] = (long)__dest;
          if (local_20 + uStack_18 != (undefined1 *)0x0 && local_20 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00180790 to 00180793 has its CatchHandler @ 0018072c */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          local_38 = uStack_18;
          if (uStack_18 < 0x10) {
            if (uStack_18 == 1) {
              *(undefined1 *)(plVar1 + 4) = *local_20;
            }
            else if (uStack_18 != 0) goto LAB_0018070c;
          }
          else {
            __dest = (long *)std::__cxx11::string::_M_create((ulong *)(plVar1 + 2),(ulong)&local_38)
            ;
            plVar1[2] = (long)__dest;
            plVar1[4] = local_38;
LAB_0018070c:
            memcpy(__dest,__src,__n);
            __dest = (long *)plVar1[2];
          }
          plVar1[3] = local_38;
          *(undefined1 *)((long)__dest + local_38) = 0;
          lVar2 = in_x8[1];
        }
        in_x8[1] = lVar2 + 0x30;
      }
      lVar3 = lVar3 + 0x40;
      if (local_20 != local_10) {
        operator_delete(local_20);
        if (lVar5 == lVar3) break;
        goto joined_r0x001805e4;
      }
    } while (lVar5 != lVar3);
    local_50 = local_50 + 1;
    lVar3 = *local_50;
    lVar5 = lVar3 + 0x200;
  } while( true );
}

