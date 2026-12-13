// 功能：功能未能确认；可见对 ABS、__assert_fail 的调用。
// rea decompile_all
// name: nlohmann::detail::dtoa_impl::compute_boundaries<double>
// address: 0x2db8a8
// body: available
// range: 0x2db8a8-0x2dba4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2db9b8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2db9dc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dba00 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dba24 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2dba48 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::dtoa_impl::boundaries
   nlohmann::detail::dtoa_impl::compute_boundaries<double>(double) */

void __thiscall
nlohmann::detail::dtoa_impl::compute_boundaries<double>(dtoa_impl *this,double param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong *in_x8;
  
  if (1.79769313486232e+308 < ABS(param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("std::isfinite(value)","./src/include/nlohmann/json.hpp",0x2111,
                  "nlohmann::detail::dtoa_impl::boundaries nlohmann::detail::dtoa_impl::compute_boundaries(FloatType) [with FloatType = double]"
                 );
  }
  if (param_1 <= 0.0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("value > 0","./src/include/nlohmann/json.hpp",0x2112,
                  "nlohmann::detail::dtoa_impl::boundaries nlohmann::detail::dtoa_impl::compute_boundaries(FloatType) [with FloatType = double]"
                 );
  }
  uVar2 = (ulong)param_1 & 0xfffffffffffff;
  if ((ulong)param_1 >> 0x34 == 0) {
    lVar10 = uVar2 * 2;
    iVar6 = -0x432;
    uVar11 = lVar10 + 1;
    iVar5 = -0x433;
    uVar4 = uVar2;
  }
  else {
    uVar4 = uVar2 + 0x10000000000000;
    uVar1 = (uint)((ulong)param_1 >> 0x20);
    uVar8 = uVar1 >> 0x14;
    iVar6 = uVar8 - 0x433;
    lVar10 = uVar4 * 2;
    iVar5 = uVar8 - 0x434;
    uVar11 = lVar10 + 1;
    if (uVar2 == 0 && 1 < (ulong)param_1 >> 0x34) {
      iVar7 = (uVar1 >> 0x14) - 0x435;
      uVar4 = 0x10000000000000;
      uVar2 = 0x3fffffffffffff;
      goto LAB_002db8f8;
    }
  }
  uVar2 = lVar10 - 1;
  iVar7 = iVar5;
LAB_002db8f8:
  do {
    iVar5 = iVar5 + -1;
    uVar9 = uVar11 << 1;
    uVar3 = uVar11 & 0x7fffffffffffffff;
    uVar11 = uVar9;
  } while (uVar3 >> 0x3e == 0);
  uVar1 = iVar7 - iVar5;
  if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("delta >= 0","./src/include/nlohmann/json.hpp",0x20fa,
                  "static nlohmann::detail::dtoa_impl::diyfp nlohmann::detail::dtoa_impl::diyfp::normalize_to(const nlohmann::detail::dtoa_impl::diyfp&, int)"
                 );
  }
  uVar11 = uVar2 << ((ulong)uVar1 & 0x3f);
  if (uVar11 >> ((ulong)uVar1 & 0x3f) != uVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("((x.f << delta) >> delta) == x.f","./src/include/nlohmann/json.hpp",0x20fb,
                  "static nlohmann::detail::dtoa_impl::diyfp nlohmann::detail::dtoa_impl::diyfp::normalize_to(const nlohmann::detail::dtoa_impl::diyfp&, int)"
                 );
  }
  if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("x.f != 0","./src/include/nlohmann/json.hpp",0x20e7,
                  "static nlohmann::detail::dtoa_impl::diyfp nlohmann::detail::dtoa_impl::diyfp::normalize(nlohmann::detail::dtoa_impl::diyfp)"
                 );
  }
  do {
    iVar6 = iVar6 + -1;
    uVar3 = uVar4 << 1;
    uVar2 = uVar4 & 0x7fffffffffffffff;
    uVar4 = uVar3;
  } while (uVar2 >> 0x3e == 0);
  *in_x8 = uVar3;
  *(int *)(in_x8 + 1) = iVar6;
  in_x8[2] = uVar11;
  *(int *)(in_x8 + 3) = iVar5;
  in_x8[4] = uVar9;
  *(int *)(in_x8 + 5) = iVar5;
  return;
}

