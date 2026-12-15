// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::find 的调用。
// rea decompile_all
// name: FUN_00442a40
// address: 0x442a40
// body: available
// range: 0x442a40-0x442dfb inclusive
// range: 0x442e6c-0x442e83 inclusive
// range: 0x442e8c-0x442ea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x442d58 to 0x409ac0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x442e80 to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x442ea0 to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442a40(undefined8 *param_1,string *param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 *__s1;
  int iVar3;
  size_t sVar4;
  long lVar5;
  ulong uVar6;
  invalid_argument *this;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  char local_e0 [8];
  undefined1 *local_d8;
  ulong uStack_d0;
  undefined1 auStack_c8 [16];
  string asStack_b8 [32];
  undefined1 *local_98 [2];
  undefined1 auStack_88 [16];
  undefined1 *local_78 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_48 [16];
  undefined8 *local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_38 = &local_28;
  FUN_00441d10(&local_38,*(long *)param_2,*(long *)param_2 + *(long *)(param_2 + 8));
  *param_1 = &DAT_004493e8;
  param_1[1] = param_1 + 3;
  if (local_38 == &local_28) {
    param_1[3] = local_28;
    param_1[4] = uStack_20;
  }
  else {
    param_1[1] = local_38;
    param_1[3] = local_28;
  }
  param_1[2] = local_30;
  *param_1 = &PTR_LAB_00449560;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_38 = &uStack_8;
  param_1[8] = 0;
  uVar11 = 0;
  uVar9 = 0;
  local_e0[0] = '/';
  local_e0[1] = ':';
  local_e0[2] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_30 = 1;
  local_28 = 0;
  uStack_20 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_18 = 0x3f800000;
  do {
    sVar4 = strlen(local_e0);
    lVar5 = std::__cxx11::string::find(param_2,local_e0,uVar9,sVar4);
    uVar9 = *(ulong *)(param_2 + 8);
    if (lVar5 == -1) {
      if (uVar11 < uVar9) {
                    /* try { // try from 00442da0 to 00442da3 has its CatchHandler @ 00442e84 */
        std::__cxx11::string::substr((ulong)param_2,uVar11);
                    /* try { // try from 00442dac to 00442daf has its CatchHandler @ 00442ef0 */
        FUN_004152e8(param_1 + 5,local_58);
        if (local_58[0] != auStack_48) {
          operator_delete(local_58[0]);
        }
      }
      FUN_00442160(&local_38);
      return;
    }
    uVar8 = (lVar5 + 1) - uVar11;
    if (uVar9 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00442e80 to 00442ea3 has its CatchHandler @ 00442e84 */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar11);
    }
    uVar1 = uVar9 - uVar11;
    if (uVar8 < uVar9 - uVar11) {
      uVar1 = uVar8;
    }
    local_58[0] = auStack_48;
                    /* try { // try from 00442b94 to 00442b97 has its CatchHandler @ 00442e84 */
    FUN_00441d10(local_58,*(long *)param_2 + uVar11,*(long *)param_2 + uVar11 + uVar1);
                    /* try { // try from 00442ba0 to 00442ba3 has its CatchHandler @ 00442f0c */
    FUN_004152e8(param_1 + 5,local_58);
    if (local_58[0] != auStack_48) {
      operator_delete(local_58[0]);
    }
    uVar11 = lVar5 + 2;
    uVar9 = std::__cxx11::string::find(param_2,'/',uVar11);
    uVar8 = *(ulong *)(param_2 + 8);
    if (uVar9 == 0xffffffffffffffff) {
      uVar9 = uVar8;
    }
    if (uVar8 < uVar11) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar11);
    }
    uVar1 = uVar8 - uVar11;
    if (uVar9 - uVar11 < uVar8 - uVar11) {
      uVar1 = uVar9 - uVar11;
    }
    local_d8 = auStack_c8;
                    /* try { // try from 00442c00 to 00442c03 has its CatchHandler @ 00442e84 */
    FUN_00441d10(&local_d8,*(long *)param_2 + uVar11,*(long *)param_2 + uVar11 + uVar1);
    uVar6 = std::_Hash_bytes(local_d8,uStack_d0,0xc70f6907);
    uVar1 = local_30;
    uVar8 = uStack_d0;
    __s1 = local_d8;
    uVar11 = 0;
    if (local_30 != 0) {
      uVar11 = uVar6 / local_30;
    }
    lVar5 = uVar6 - uVar11 * local_30;
    plVar12 = (long *)local_38[lVar5];
    if (plVar12 != (long *)0x0) {
      uVar11 = ((long *)*plVar12)[5];
      plVar7 = (long *)*plVar12;
      do {
        plVar10 = plVar7;
        if (((uVar6 == uVar11) && (uVar8 == plVar10[2])) &&
           ((uVar8 == 0 || (iVar3 = memcmp(__s1,(void *)plVar10[1],uVar8), iVar3 == 0)))) {
          if (*plVar12 != 0) {
                    /* try { // try from 00442cb8 to 00442cbb has its CatchHandler @ 00442eb4 */
            std::operator+("Encountered path parameter \'",(string *)&local_d8);
                    /* try { // try from 00442ccc to 00442ccf has its CatchHandler @ 00442ee8 */
            std::operator+((string *)local_58,"\' multiple times in route pattern \'");
                    /* try { // try from 00442cdc to 00442cdf has its CatchHandler @ 00442ebc */
            std::operator+((string *)local_78,param_2);
                    /* try { // try from 00442cf0 to 00442cf3 has its CatchHandler @ 00442f2c */
            std::operator+((string *)local_98,"\'.");
            if (local_98[0] != auStack_88) {
              operator_delete(local_98[0]);
            }
            if (local_78[0] != auStack_68) {
              operator_delete(local_78[0]);
            }
            if (local_58[0] != auStack_48) {
              operator_delete(local_58[0]);
            }
            this = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00442d40 to 00442d43 has its CatchHandler @ 00442ea4 */
            std::invalid_argument::invalid_argument(this,asStack_b8);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00442d58 to 00442d5b has its CatchHandler @ 00442dfc */
            __cxa_throw(this,std::invalid_argument::typeinfo,
                        std::invalid_argument::~invalid_argument);
          }
          break;
        }
        plVar7 = (long *)*plVar10;
        if (plVar7 == (long *)0x0) break;
        uVar11 = plVar7[5];
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = uVar11 / uVar1;
        }
        plVar12 = plVar10;
      } while (lVar5 == uVar11 - uVar2 * uVar1);
    }
                    /* try { // try from 00442d64 to 00442d67 has its CatchHandler @ 00442eb4 */
    FUN_004152e8(param_1 + 8,&local_d8);
    uVar11 = uVar9 + 1;
    if (local_d8 != auStack_c8) {
      operator_delete(local_d8);
    }
    if (uVar11 == 0) {
      uVar9 = 0;
    }
  } while( true );
}

