// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00303f10
// address: 0x303f10
// body: available
// range: 0x303f10-0x304307 inclusive
// range: 0x30432c-0x304353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3042cc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3042e8 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x304304 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x304344 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x304350 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00303f10(undefined8 *param_1,long *param_2,string *param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  uchar *__s;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong local_80;
  Base64 aBStack_78 [24];
  char *local_60;
  ulong local_58;
  char local_50 [16];
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  uchar *local_20;
  ulong local_18;
  uchar local_10 [16];
  
  uVar4 = param_2[1];
  uVar5 = param_1[1];
  uVar6 = 3000;
  if (DAT_00551268 - 2U < 2) {
    uVar6 = 900;
  }
  uVar8 = uVar6 - uVar5;
  if (uVar6 < uVar5 || uVar6 - uVar5 == 0) {
    uVar8 = uVar6;
  }
  if (uVar4 == 0) {
    std::__cxx11::string::_M_append(param_3,(char *)*param_1,uVar5);
    if (*(long *)(param_3 + 8) != 0x7fffffffffffffff) {
      std::__cxx11::string::_M_append(param_3,"\n",1);
      return;
    }
LAB_003042c4:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  bVar1 = 7 < uVar8;
  bVar2 = bVar1 && param_4 == '\x01';
  if (bVar2) {
    uVar8 = (uVar8 - 3 >> 2) * 3;
  }
  uVar6 = 0;
  uVar7 = uVar8;
  if (uVar4 < uVar8) {
    uVar7 = uVar4;
  }
  std::__cxx11::string::_M_append(param_3,(char *)*param_1,uVar5);
  uVar5 = param_2[1];
  if (!bVar1 || param_4 != '\x01') goto LAB_00304184;
  do {
    local_58 = 0;
    local_50[0] = '\0';
    local_60 = local_50;
    if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00304304 to 00304307 has its CatchHandler @ 00304308 */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar6,uVar5);
    }
    uVar4 = uVar5 - uVar6;
    if (uVar7 < uVar5 - uVar6) {
      uVar4 = uVar7;
    }
    local_40 = auStack_30;
                    /* try { // try from 00304008 to 0030400b has its CatchHandler @ 00304308 */
    FUN_00303e30(&local_40,*param_2 + uVar6,*param_2 + uVar6 + uVar4);
    local_20 = local_10;
                    /* try { // try from 00304020 to 00304023 has its CatchHandler @ 003043a8 */
    FUN_00303e30(&local_20,local_40,local_40 + lStack_38);
    if (local_18 != 0) {
      uVar5 = 0;
      do {
        local_20[uVar5] = "ECSDK_LOG_XOR_KEY_V1"[uVar5 % 0x14] ^ local_20[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_18);
    }
                    /* try { // try from 0030407c to 0030407f has its CatchHandler @ 003043a0 */
    CarbitECSDK::Base64::Base64(aBStack_78);
    local_80 = ((local_18 + 2) / 3) * 4;
    bVar1 = bVar2;
    if (local_80 == 0) {
      local_58 = 0;
      *local_60 = '\0';
    }
    else {
      uVar5 = local_80 + 1;
                    /* try { // try from 003041dc to 003041df has its CatchHandler @ 00304398 */
      __s = operator_new(uVar5);
      memset(__s,0,uVar5);
                    /* try { // try from 00304200 to 0030424f has its CatchHandler @ 00304354 */
      iVar3 = CarbitECSDK::Base64::Encode(aBStack_78,local_20,local_18,__s,&local_80);
      if (iVar3 == 0) {
        std::__cxx11::string::_M_replace((string *)&local_60,0,local_58,(char *)__s,local_80);
        operator_delete(__s);
      }
      else {
        operator_delete(__s);
        bVar1 = false;
      }
    }
    CarbitECSDK::Base64::~Base64(aBStack_78);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_40 != auStack_30) {
      operator_delete(local_40);
    }
    if (bVar1) {
      if (0x7fffffffffffffffU - *(long *)(param_3 + 8) < 3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 0030410c to 0030411b has its CatchHandler @ 00304308 */
      std::__cxx11::string::_M_append(param_3,"E1|",3);
      std::__cxx11::string::_M_append(param_3,local_60,local_58);
    }
    else {
      uVar5 = param_2[1];
      if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00304344 to 00304353 has its CatchHandler @ 00304308 */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
                   uVar6,uVar5);
      }
      uVar4 = uVar5 - uVar6;
      if (uVar7 < uVar5 - uVar6) {
        uVar4 = uVar7;
      }
                    /* try { // try from 003041cc to 003041cf has its CatchHandler @ 00304308 */
      std::__cxx11::string::_M_append(param_3,(char *)(*param_2 + uVar6),uVar4);
    }
    if (local_60 != local_50) {
      operator_delete(local_60);
    }
    while( true ) {
      if (*(long *)(param_3 + 8) == 0x7fffffffffffffff) goto LAB_003042c4;
      std::__cxx11::string::_M_append(param_3,"\n",1);
      uVar6 = uVar6 + uVar7;
      if ((ulong)param_2[1] <= uVar6) {
        return;
      }
      uVar5 = param_2[1] - uVar6;
      uVar7 = uVar8;
      if (uVar5 < uVar8) {
        uVar7 = uVar5;
      }
      std::__cxx11::string::_M_append(param_3,(char *)*param_1,param_1[1]);
      uVar5 = param_2[1];
      if (bVar2) break;
LAB_00304184:
      if (uVar5 < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
                   uVar6,uVar5);
      }
      uVar4 = uVar5 - uVar6;
      if (uVar7 < uVar5 - uVar6) {
        uVar4 = uVar7;
      }
      std::__cxx11::string::_M_append(param_3,(char *)(*param_2 + uVar6),uVar4);
    }
  } while( true );
}

