// 功能：功能未能确认；可见对 __throw_bad_cast、wmemcpy 的调用。
// rea decompile_all
// name: std::wfilebuf::xsgetn
// address: 0x358678
// body: available
// range: 0x358678-0x35888b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x358874 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x35887c to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::xsgetn(wchar_t*, long) */

long __thiscall std::wfilebuf::xsgetn(wfilebuf *this,wchar_t *param_1,long param_2)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  char cVar3;
  int iVar4;
  wchar_t *pwVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  wchar_t *pwVar9;
  long lVar10;
  uint uVar11;
  size_t __n;
  
  if (this[200] == (wfilebuf)0x0) {
    if (this[0xb2] == (wfilebuf)0x0) {
      uVar11 = *(uint *)(this + 0x80);
      lVar10 = 0;
    }
    else {
      iVar4 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
      if (iVar4 == -1) {
        return 0;
      }
      uVar8 = *(undefined8 *)(this + 0xa0);
      lVar10 = 0;
      uVar11 = *(uint *)(this + 0x80);
      *(undefined8 *)(this + 8) = uVar8;
      *(undefined8 *)(this + 0x10) = uVar8;
      *(undefined8 *)(this + 0x18) = uVar8;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      this[0xb2] = (wfilebuf)0x0;
    }
  }
  else {
    lVar10 = 0;
    pwVar1 = *(wchar_t **)(this + 8);
    pwVar2 = *(wchar_t **)(this + 0x10);
    pwVar5 = pwVar2;
    pwVar9 = param_1;
    if ((0 < param_2) && (pwVar2 == pwVar1)) {
      pwVar5 = pwVar2 + 1;
      pwVar9 = param_1 + 1;
      *param_1 = *pwVar2;
      param_2 = param_2 + -1;
      *(wchar_t **)(this + 0x10) = pwVar5;
      if (this[200] == (wfilebuf)0x0) {
        lVar10 = 1;
        uVar11 = *(uint *)(this + 0x80);
        param_1 = pwVar9;
        goto LAB_003586f4;
      }
      lVar10 = 1;
    }
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
    this[200] = (wfilebuf)0x0;
    lVar7 = *(long *)(this + 0xb8) + (ulong)(pwVar5 != pwVar1) * 4;
    uVar11 = *(uint *)(this + 0x80);
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(long *)(this + 0x10) = lVar7;
    *(long *)(this + 0xb8) = lVar7;
    param_1 = pwVar9;
  }
LAB_003586f4:
  uVar6 = *(ulong *)(this + 0xa8);
  if (uVar6 < 2) {
    uVar6 = 2;
  }
  if ((long)(uVar6 - 1) < param_2) {
    if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    cVar3 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
    if ((uVar11 & 8) != 0 && cVar3 != '\0') {
      pwVar1 = *(wchar_t **)(this + 0x10);
      pwVar9 = param_1;
      if (*(wchar_t **)(this + 0x18) != pwVar1) {
        lVar7 = (long)*(wchar_t **)(this + 0x18) - (long)pwVar1;
        pwVar9 = (wchar_t *)((long)param_1 + lVar7);
        __n = lVar7 >> 2;
        wmemcpy(param_1,pwVar1,__n);
        lVar10 = lVar10 + __n;
        param_2 = param_2 - __n;
        *(long *)(this + 0x10) = *(long *)(this + 0x10) + lVar7;
      }
      while( true ) {
        lVar7 = __basic_file<char>::xsgetn
                          ((__basic_file<char> *)(this + 0x70),(char *)pwVar9,param_2);
        if (lVar7 == -1) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::xsgetn error reading the file");
        }
        if (lVar7 == 0) break;
        lVar10 = lVar10 + lVar7;
        param_2 = param_2 - lVar7;
        if (param_2 == 0) goto LAB_00358818;
        pwVar9 = pwVar9 + lVar7;
      }
      if (param_2 != 0) {
        uVar8 = *(undefined8 *)(this + 0xa0);
        *(undefined8 *)(this + 8) = uVar8;
        *(undefined8 *)(this + 0x10) = uVar8;
        *(undefined8 *)(this + 0x18) = uVar8;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
        this[0xb1] = (wfilebuf)0x0;
        return lVar10;
      }
LAB_00358818:
      this[0xb1] = (wfilebuf)0x1;
      return lVar10;
    }
  }
  lVar7 = wstreambuf::xsgetn((wstreambuf *)this,param_1,param_2);
  return lVar10 + lVar7;
}

