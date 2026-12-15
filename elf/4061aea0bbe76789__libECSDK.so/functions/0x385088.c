// 功能：功能未能确认；可见对 operator_new__、ios_base::_M_call_callbacks 的调用。
// rea decompile_all
// name: std::wios::copyfmt
// address: 0x385088
// body: available
// range: 0x385088-0x38529b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x385298 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00385288) */
/* std::wios::copyfmt(std::wios const&) */

wios * __thiscall std::wios::copyfmt(wios *this,wios *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  wios wVar5;
  char cVar6;
  bool bVar7;
  undefined4 uVar8;
  wios *pwVar9;
  long *plVar10;
  wios *pwVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  locale alStack_8 [8];
  
  if (this != param_1) {
    uVar3 = *(uint *)(param_1 + 0xc0);
    pwVar11 = this + 0x40;
    if (8 < (int)uVar3) {
      pwVar11 = operator_new__(-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4);
      pwVar9 = pwVar11;
      lVar14 = (long)*(int *)(param_1 + 0xc0) + -1;
      if (-1 < (long)*(int *)(param_1 + 0xc0) + -1) {
        do {
          *(undefined8 *)pwVar9 = 0;
          *(undefined8 *)(pwVar9 + 8) = 0;
          bVar7 = lVar14 != 0;
          pwVar9 = pwVar9 + 0x10;
          lVar14 = lVar14 + -1;
        } while (bVar7);
      }
    }
    lVar14 = *(long *)(param_1 + 0x28);
    if (lVar14 != 0) {
      piVar1 = (int *)(lVar14 + 0x14);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    pwVar9 = *(wios **)(this + 200);
    if (pwVar9 != this + 0x40) {
      if (pwVar9 != (wios *)0x0) {
        operator_delete__(pwVar9);
      }
      *(undefined8 *)(this + 200) = 0;
    }
    ios_base::_M_dispose_callbacks((ios_base *)this);
    iVar4 = *(int *)(param_1 + 0xc0);
    *(long *)(this + 0x28) = lVar14;
    if (0 < iVar4) {
      lVar13 = *(long *)(param_1 + 200);
      lVar14 = 0;
      do {
        puVar2 = (undefined8 *)(lVar13 + lVar14);
        pwVar9 = pwVar11 + lVar14;
        lVar14 = lVar14 + 0x10;
        uVar12 = puVar2[1];
        *(undefined8 *)pwVar9 = *puVar2;
        *(undefined8 *)(pwVar9 + 8) = uVar12;
      } while (((ulong)(iVar4 - 1) + 1) * 0x10 != lVar14);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x18);
    uVar12 = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    wVar5 = param_1[0xe4];
    *(undefined4 *)(this + 0x18) = uVar8;
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(int *)(this + 0xc0) = iVar4;
    *(wios **)(this + 200) = pwVar11;
    *(undefined8 *)(this + 0xd8) = uVar12;
    if (wVar5 == (wios)0x0) {
      plVar10 = *(long **)(param_1 + 0xf0);
      if (plVar10 == (long *)0x0) goto LAB_00385298;
      uVar8 = (**(code **)(*plVar10 + 0x50))(plVar10,0x20);
      param_1[0xe4] = (wios)0x1;
      *(undefined4 *)(param_1 + 0xe0) = uVar8;
      wVar5 = this[0xe4];
    }
    else {
      wVar5 = this[0xe4];
      uVar8 = *(undefined4 *)(param_1 + 0xe0);
    }
    if (wVar5 == (wios)0x0) {
      plVar10 = *(long **)(this + 0xf0);
      if (plVar10 == (long *)0x0) {
LAB_00385298:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      (**(code **)(*plVar10 + 0x50))(plVar10,0x20);
      this[0xe4] = (wios)0x1;
    }
    *(undefined4 *)(this + 0xe0) = uVar8;
    locale::locale(alStack_8,(locale *)(param_1 + 0xd0));
    locale::operator=((locale *)(this + 0xd0),alStack_8);
    locale::~locale(alStack_8);
    _M_cache_locale(this,(locale *)(this + 0xd0));
    ios_base::_M_call_callbacks((ios_base *)this,2);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    clear(this,*(undefined4 *)(this + 0x20));
  }
  return this;
}

