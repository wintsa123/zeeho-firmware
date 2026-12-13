// 功能：功能未能确认；可见对 strstr、std::__cxx11::string::assign 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_CreateNode
// address: 0x3102a8
// body: available
// range: 0x3102a8-0x3105fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3105f8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_CreateNode(std::__cxx11::string&, int, char const*) */

undefined4 ECSDK_MARKUP::CMarkup::x_CreateNode(string *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (param_2 == 8) {
    pcVar2 = strstr(param_3,"]]>");
    if (pcVar2 == (char *)0x0) {
      std::__cxx11::string::assign(param_1,"<![CDATA[");
      std::__cxx11::string::append(param_1,param_3);
      std::__cxx11::string::append(param_1,"]]>");
      return 1;
    }
    return 0;
  }
  if (param_2 < 9) {
    if ((param_2 == 2) || (param_2 == 4)) {
      EscapeText_abi_cxx11_((CMarkup *)local_20,param_3,0);
      std::__cxx11::string::operator=(param_1,(string *)local_20);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
    }
    else if (param_2 == 1) {
      std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"<",1);
      sVar1 = strlen(param_3);
      if ((sVar1 <= 0x7fffffffffffffffU - *(long *)(param_1 + 8)) &&
         (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
         1 < 0x7fffffffffffffffU - *(long *)(param_1 + 8))) {
        std::__cxx11::string::_M_append(param_1,"/>",2);
        return 1;
      }
      goto LAB_003105f0;
    }
  }
  else {
    if (param_2 == 0x20) {
      std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"<!--",4);
      sVar1 = strlen(param_3);
      if ((sVar1 <= 0x7fffffffffffffffU - *(long *)(param_1 + 8)) &&
         (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
         2 < 0x7fffffffffffffffU - *(long *)(param_1 + 8))) {
        std::__cxx11::string::_M_append(param_1,"-->",3);
        return 1;
      }
LAB_003105f0:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    if (param_2 < 0x21) {
      if (param_2 == 0x10) {
        std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"<?",2);
        sVar1 = strlen(param_3);
        if ((sVar1 <= 0x7fffffffffffffffU - *(long *)(param_1 + 8)) &&
           (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
           1 < 0x7fffffffffffffffU - *(long *)(param_1 + 8))) {
          std::__cxx11::string::_M_append(param_1,"?>",2);
          return 1;
        }
        goto LAB_003105f0;
      }
    }
    else {
      if (param_2 == 0x40) {
        sVar1 = strlen(param_3);
        std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),param_3,sVar1);
        return 1;
      }
      if (param_2 == 0x80) {
        std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),"</",2);
        sVar1 = strlen(param_3);
        if ((0x7fffffffffffffffU - *(long *)(param_1 + 8) < sVar1) ||
           (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
           *(long *)(param_1 + 8) == 0x7fffffffffffffff)) goto LAB_003105f0;
        std::__cxx11::string::_M_append(param_1,">",1);
      }
    }
  }
  return 1;
}

