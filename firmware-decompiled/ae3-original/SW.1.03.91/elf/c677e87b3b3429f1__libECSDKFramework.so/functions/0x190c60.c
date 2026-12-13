// 功能：功能未能确认；可见对 ABS、NAN 的调用。
// rea decompile_all
// name: Json::valueToString[abi:cxx11]
// address: 0x190c60
// body: available
// range: 0x190c60-0x190f0f inclusive
// range: 0x190f34-0x190f3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190f3c to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::valueToString[abi:cxx11](double, unsigned int, Json::PrecisionType) */

long * __thiscall
Json::valueToString_abi_cxx11_(long *param_1_00,double param_1,uint param_3,int param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  char *pcVar6;
  long *local_20;
  size_t local_18;
  long local_10;
  long lStack_8;
  
  if (1.79769313486232e+308 < ABS(param_1)) {
    if (NAN(param_1)) {
      pcVar6 = "null";
    }
    else {
      pcVar6 = "-1e+9999";
      if (0.0 <= param_1) {
        pcVar6 = "1e+9999";
      }
    }
    *param_1_00 = (long)(param_1_00 + 2);
    local_20 = (long *)strlen(pcVar6);
    memcpy(param_1_00 + 2,pcVar6,(size_t)local_20);
    param_1_00[1] = (long)local_20;
    *(undefined1 *)((long)local_20 + *param_1_00) = 0;
    return param_1_00;
  }
  local_20 = &local_10;
  std::__cxx11::string::_M_construct((ulong)&local_20,'$');
  pcVar6 = "%.*g";
  if (param_2 != 0) {
    pcVar6 = "%.*f";
  }
  while( true ) {
    iVar2 = snprintf((char *)local_20,local_18,pcVar6,param_1,(ulong)param_3);
    if ((ulong)(long)iVar2 < local_18) break;
    std::__cxx11::string::resize((ulong)&local_20,(char)iVar2 + '\x01');
  }
                    /* try { // try from 00190d68 to 00190ed7 has its CatchHandler @ 00190f10 */
  std::__cxx11::string::resize((ulong)&local_20,(char)iVar2);
  plVar4 = (long *)((long)local_20 + local_18);
  plVar3 = local_20;
  if (local_20 == plVar4) {
    plVar3 = plVar4;
  }
  else {
    while( true ) {
      if ((char)*plVar3 == ',') {
        *(char *)plVar3 = '.';
      }
      plVar3 = (long *)((long)plVar3 + 1);
      if (plVar4 == plVar3) break;
    }
    plVar4 = local_20;
  }
  local_18 = (long)plVar3 - (long)plVar4;
  *(char *)plVar3 = '\0';
  if (param_2 == 1) {
    plVar3 = (long *)((long)local_20 + local_18);
    if (plVar3 == local_20) {
LAB_00190e10:
      local_18 = 0;
      plVar3 = local_20;
    }
    else if (*(char *)((long)plVar3 + -1) == '0') {
      do {
        plVar4 = (long *)((long)plVar3 + -1);
        if (local_20 == plVar4) goto LAB_00190e10;
        pcVar6 = (char *)((long)plVar3 + -2);
        if (*pcVar6 == '.') {
          local_18 = (long)plVar3 - (long)local_20;
          goto LAB_00190e14;
        }
        plVar3 = plVar4;
      } while (*pcVar6 == '0');
      local_18 = (long)plVar4 - (long)local_20;
    }
    else {
    }
LAB_00190e14:
    *(char *)plVar3 = '\0';
  }
  cVar1 = (char)&local_20;
  lVar5 = std::__cxx11::string::find(cVar1,0x2e);
  if ((lVar5 == -1) && (lVar5 = std::__cxx11::string::find(cVar1,0x65), lVar5 == -1)) {
    if (0x7fffffffffffffff - local_18 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00190f3c to 00190f3f has its CatchHandler @ 00190f10 */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_20,0x1a3368);
  }
  *param_1_00 = (long)(param_1_00 + 2);
  if (local_20 == &local_10) {
    param_1_00[2] = local_10;
    param_1_00[3] = lStack_8;
  }
  else {
    *param_1_00 = (long)local_20;
    param_1_00[2] = local_10;
  }
  param_1_00[1] = local_18;
  return param_1_00;
}

