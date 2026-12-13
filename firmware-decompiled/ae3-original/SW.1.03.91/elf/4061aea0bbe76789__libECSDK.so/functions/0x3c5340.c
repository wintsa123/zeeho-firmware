// 功能：功能未能确认；可见对 std::wstring::reserve、std::wstring::assign 的调用。
// rea decompile_all
// name: std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_insert<false>
// address: 0x3c5340
// body: available
// range: 0x3c5340-0x3c57cf inclusive
// range: 0x3c581c-0x3c5837 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c5834 to 0x1e5450 std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert<false>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, std::wstring const&) const */

undefined1  [16]
std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert<false>(undefined8 param_1,long *param_2,ulong param_3,long param_4,wchar_t param_5,
                undefined8 *param_6)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  ctype *pcVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  wchar_t *local_40;
  __use_cache<std::__moneypunct_cache<wchar_t,false>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18 [2];
  wchar_t *local_10;
  undefined *local_8;
  
  pcVar5 = use_facet<std::ctype<wchar_t>>((locale *)(param_4 + 0xd0));
  lVar6 = __use_cache<std::__moneypunct_cache<wchar_t,false>>::operator()
                    (a_Stack_28,(locale *)(param_4 + 0xd0));
  pwVar11 = (wchar_t *)*param_6;
  uVar14 = (ulong)((uint)param_3 & 0xff);
  if (*pwVar11 == *(wchar_t *)(lVar6 + 0x6c)) {
    lVar9 = *(long *)(pwVar11 + -6);
    local_40 = *(wchar_t **)(lVar6 + 0x50);
    uVar10 = *(ulong *)(lVar6 + 0x58);
    pwVar12 = pwVar11 + 1;
    if (lVar9 == 0) {
      pwVar12 = pwVar11;
    }
    local_18[0] = *(undefined4 *)(lVar6 + 0x68);
  }
  else {
    lVar9 = *(long *)(pwVar11 + -6);
    local_18[0] = *(undefined4 *)(lVar6 + 100);
    local_40 = *(wchar_t **)(lVar6 + 0x40);
    uVar10 = *(ulong *)(lVar6 + 0x48);
    pwVar12 = pwVar11;
  }
  lVar9 = (**(code **)(*(long *)pcVar5 + 0x28))(pcVar5,0x800,pwVar12,pwVar12 + lVar9);
  uVar13 = lVar9 - (long)pwVar12 >> 2;
  if (uVar13 == 0) goto LAB_003c53e4;
  local_10 = (wchar_t *)&DAT_005560b8;
                    /* try { // try from 003c5430 to 003c54e7 has its CatchHandler @ 003c5838 */
  std::wstring::reserve((wstring *)&local_10,uVar13 << 1);
  iVar4 = *(int *)(lVar6 + 0x60);
  uVar15 = uVar13 - (long)iVar4;
  if (0 < (long)uVar15) {
    if (iVar4 < 0) {
      uVar15 = uVar13;
    }
    if (*(long *)(lVar6 + 0x18) == 0) {
                    /* try { // try from 003c5770 to 003c5773 has its CatchHandler @ 003c5838 */
      std::wstring::assign((wstring *)&local_10,pwVar12,uVar15);
      iVar4 = *(int *)(lVar6 + 0x60);
    }
    else {
      std::wstring::_M_replace_aux
                ((wstring *)&local_10,0,*(ulong *)(local_10 + -6),uVar15 << 1,L'\0');
      if (L'\xffffffff' < local_10[-2]) {
        std::wstring::_M_leak_hard((wstring *)&local_10);
      }
      pwVar11 = __add_grouping<wchar_t>
                          (local_10,*(wchar_t *)(lVar6 + 0x28),*(char **)(lVar6 + 0x10),
                           *(ulong *)(lVar6 + 0x18),pwVar12,pwVar12 + uVar15);
      if (L'\xffffffff' < local_10[-2]) {
        std::wstring::_M_leak_hard((wstring *)&local_10);
      }
      uVar8 = *(ulong *)(local_10 + -6);
      uVar7 = (long)pwVar11 - (long)local_10 >> 2;
      if (uVar8 < uVar7) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003c5834 to 003c5837 has its CatchHandler @ 003c5838 */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar7,uVar8);
      }
      std::wstring::_M_mutate((wstring *)&local_10,uVar7,uVar8 - uVar7,0);
      iVar4 = *(int *)(lVar6 + 0x60);
    }
  }
  if (iVar4 < 1) {
LAB_003c54f4:
    uVar1 = *(uint *)(param_4 + 0x18);
    lVar9 = *(long *)(local_10 + -6);
  }
  else {
                    /* try { // try from 003c5718 to 003c572f has its CatchHandler @ 003c5838 */
    std::wstring::push_back((wstring *)&local_10,*(wchar_t *)(lVar6 + 0x24));
    if ((long)uVar15 < 0) {
                    /* try { // try from 003c579c to 003c57af has its CatchHandler @ 003c5838 */
      std::wstring::append((wstring *)&local_10,-uVar15,*(wchar_t *)(lVar6 + 0x70));
      std::wstring::append((wstring *)&local_10,pwVar12,uVar13);
      goto LAB_003c54f4;
    }
    std::wstring::append((wstring *)&local_10,pwVar12 + uVar15,(long)*(int *)(lVar6 + 0x60));
    uVar1 = *(uint *)(param_4 + 0x18);
    lVar9 = *(long *)(local_10 + -6);
  }
  uVar13 = uVar10 + lVar9;
  if ((uVar1 >> 9 & 1) != 0) {
    uVar13 = uVar13 + *(long *)(lVar6 + 0x38);
  }
  local_8 = &DAT_005560b8;
                    /* try { // try from 003c5530 to 003c56f7 has its CatchHandler @ 003c57d0 */
  std::wstring::reserve((wstring *)&local_8,uVar13 << 1);
  uVar15 = *(ulong *)(param_4 + 0x10);
  lVar9 = 0;
  bVar3 = (uVar1 & 0xb0) == 0x10 && uVar13 < uVar15;
  do {
    bVar2 = *(byte *)((long)local_18 + lVar9);
    if (bVar2 == 2) {
      if ((*(uint *)(param_4 + 0x18) >> 9 & 1) != 0) {
        std::wstring::append
                  ((wstring *)&local_8,*(wchar_t **)(lVar6 + 0x30),*(ulong *)(lVar6 + 0x38));
      }
    }
    else if (bVar2 < 3) {
      if (bVar2 == 0) {
        if (bVar3) {
LAB_003c5590:
          std::wstring::append((wstring *)&local_8,uVar15 - uVar13,param_5);
        }
      }
      else if (bVar2 == 1) {
        if (bVar3) goto LAB_003c5590;
                    /* try { // try from 003c575c to 003c575f has its CatchHandler @ 003c57d0 */
        std::wstring::push_back((wstring *)&local_8,param_5);
      }
    }
    else if (bVar2 == 3) {
      if (uVar10 != 0) {
        std::wstring::push_back((wstring *)&local_8,*local_40);
      }
    }
    else if (bVar2 == 4) {
      std::wstring::append((wstring *)&local_8,(wstring *)&local_10);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  if (uVar10 < 2) {
    uVar10 = *(ulong *)(local_8 + -0x18);
  }
  else {
    std::wstring::append((wstring *)&local_8,local_40 + 1,uVar10 - 1);
    uVar10 = *(ulong *)(local_8 + -0x18);
  }
  if (uVar10 < uVar15) {
    if ((uVar1 & 0xb0) == 0x20) {
                    /* try { // try from 003c5788 to 003c578b has its CatchHandler @ 003c57d0 */
      std::wstring::append((wstring *)&local_8,uVar15 - uVar10,param_5);
    }
    else {
      std::wstring::_M_replace_aux((wstring *)&local_8,0,0,uVar15 - uVar10,param_5);
    }
    uVar10 = uVar15;
  }
  if ((param_3 & 0xff) == 0) {
    lVar6 = (**(code **)(*param_2 + 0x60))(param_2,local_8,(long)(int)uVar10);
    uVar14 = (ulong)((int)uVar10 != lVar6);
  }
  if ((undefined8 *)(local_8 + -0x18) != &std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090(local_8 + -0x18,auStack_20);
  }
  if (local_10 + -6 != (wchar_t *)&std::wstring::_Rep::_S_empty_rep_storage) {
    FUN_003c0090(local_10 + -6,auStack_20);
  }
LAB_003c53e4:
  *(undefined8 *)(param_4 + 0x10) = 0;
  auVar16._8_8_ = param_3 & 0xffffffffffffff00 | uVar14;
  auVar16._0_8_ = param_2;
  return auVar16;
}

