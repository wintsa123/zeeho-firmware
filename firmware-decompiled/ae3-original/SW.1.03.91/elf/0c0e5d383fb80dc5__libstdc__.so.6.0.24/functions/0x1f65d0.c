// 功能：功能未能确认；可见对 operator_new__、ios_base::_M_call_callbacks 的调用。
// rea decompile_all
// name: std::ios::copyfmt
// address: 0x1f65d0
// body: available
// range: 0x1f65d0-0x1f683b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1f6838 to 0x1898c0 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001f67c0) */
/* std::ios::copyfmt(std::ios const&) */

ios * __thiscall std::ios::copyfmt(ios *this,ios *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ios iVar6;
  char cVar7;
  bool bVar8;
  ios iVar9;
  ios *piVar10;
  ios *piVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ctype<char> *pcVar15;
  locale alStack_8 [8];
  
  if (this != param_1) {
    uVar3 = *(uint *)(param_1 + 0xc0);
    piVar11 = this + 0x40;
    if (8 < (int)uVar3) {
      piVar11 = operator_new__(-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4);
      piVar10 = piVar11;
      lVar14 = (long)*(int *)(param_1 + 0xc0) + -1;
      if (-1 < (long)*(int *)(param_1 + 0xc0) + -1) {
        do {
          *(undefined8 *)piVar10 = 0;
          *(undefined8 *)(piVar10 + 8) = 0;
          bVar8 = lVar14 != 0;
          piVar10 = piVar10 + 0x10;
          lVar14 = lVar14 + -1;
        } while (bVar8);
      }
    }
    lVar14 = *(long *)(param_1 + 0x28);
    if (lVar14 != 0) {
      piVar1 = (int *)(lVar14 + 0x14);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    ios_base::_M_call_callbacks((ios_base *)this,0);
    piVar10 = *(ios **)(this + 200);
    if (piVar10 != this + 0x40) {
      if (piVar10 != (ios *)0x0) {
        operator_delete__(piVar10);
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
        piVar10 = piVar11 + lVar14;
        lVar14 = lVar14 + 0x10;
        uVar12 = puVar2[1];
        *(undefined8 *)piVar10 = *puVar2;
        *(undefined8 *)(piVar10 + 8) = uVar12;
      } while (((ulong)(iVar4 - 1) + 1) * 0x10 != lVar14);
    }
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    uVar12 = *(undefined8 *)(param_1 + 0xd8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    iVar9 = param_1[0xe1];
    *(undefined4 *)(this + 0x18) = uVar5;
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(int *)(this + 0xc0) = iVar4;
    *(ios **)(this + 200) = piVar11;
    *(undefined8 *)(this + 0xd8) = uVar12;
    if (iVar9 == (ios)0x0) {
      pcVar15 = *(ctype<char> **)(param_1 + 0xf0);
      if (pcVar15 == (ctype<char> *)0x0) goto LAB_001f6838;
      if (pcVar15[0x38] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar15);
        iVar9 = (ios)0x20;
        if (*(code **)(*(long *)pcVar15 + 0x30) != ctype<char>::do_widen) {
          iVar9 = (ios)(**(code **)(*(long *)pcVar15 + 0x30))(pcVar15,0x20);
        }
      }
      else {
        iVar9 = *(ios *)(pcVar15 + 0x59);
      }
      param_1[0xe0] = iVar9;
      param_1[0xe1] = (ios)0x1;
      iVar6 = this[0xe1];
    }
    else {
      iVar6 = this[0xe1];
      iVar9 = param_1[0xe0];
    }
    if (iVar6 == (ios)0x0) {
      pcVar15 = *(ctype<char> **)(this + 0xf0);
      if (pcVar15 == (ctype<char> *)0x0) {
LAB_001f6838:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      if (pcVar15[0x38] == (ctype<char>)0x0) {
        ctype<char>::_M_widen_init(pcVar15);
        if (*(code **)(*(long *)pcVar15 + 0x30) != ctype<char>::do_widen) {
          (**(code **)(*(long *)pcVar15 + 0x30))(pcVar15,0x20);
        }
      }
      this[0xe1] = (ios)0x1;
    }
    this[0xe0] = iVar9;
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

