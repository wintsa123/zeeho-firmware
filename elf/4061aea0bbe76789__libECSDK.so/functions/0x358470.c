// 功能：功能未能确认；可见对 __throw_bad_cast、memcpy 的调用。
// rea decompile_all
// name: std::filebuf::xsgetn
// address: 0x358470
// body: available
// range: 0x358470-0x358677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x358660 to 0x1e9560 std::__throw_ios_failure (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x358664 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::xsgetn(char*, long) */

long __thiscall std::filebuf::xsgetn(filebuf *this,char *param_1,long param_2)

{
  size_t __n;
  char cVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  uint uVar10;
  
  if (this[200] == (filebuf)0x0) {
    if (this[0xb2] == (filebuf)0x0) {
      uVar10 = *(uint *)(this + 0x80);
      lVar9 = 0;
    }
    else {
      iVar2 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
      if (iVar2 == -1) {
        return 0;
      }
      uVar6 = *(undefined8 *)(this + 0xa0);
      lVar9 = 0;
      uVar10 = *(uint *)(this + 0x80);
      *(undefined8 *)(this + 8) = uVar6;
      *(undefined8 *)(this + 0x10) = uVar6;
      *(undefined8 *)(this + 0x18) = uVar6;
      *(undefined8 *)(this + 0x20) = 0;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      this[0xb2] = (filebuf)0x0;
    }
  }
  else {
    lVar9 = 0;
    pcVar7 = *(char **)(this + 8);
    pcVar3 = *(char **)(this + 0x10);
    pcVar8 = param_1;
    if ((0 < param_2) && (pcVar7 == pcVar3)) {
      pcVar8 = param_1 + 1;
      *param_1 = *pcVar7;
      param_2 = param_2 + -1;
      pcVar3 = (char *)(*(long *)(this + 0x10) + 1);
      *(char **)(this + 0x10) = pcVar3;
      if (this[200] == (filebuf)0x0) {
        lVar9 = 1;
        uVar10 = *(uint *)(this + 0x80);
        param_1 = pcVar8;
        goto LAB_003584e8;
      }
      lVar9 = 1;
      pcVar7 = *(char **)(this + 8);
    }
    lVar5 = *(long *)(this + 0xb8);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
    this[200] = (filebuf)0x0;
    if (pcVar7 != pcVar3) {
      lVar5 = lVar5 + 1;
    }
    uVar10 = *(uint *)(this + 0x80);
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(long *)(this + 0x10) = lVar5;
    *(long *)(this + 0xb8) = lVar5;
    param_1 = pcVar8;
  }
LAB_003584e8:
  uVar4 = *(ulong *)(this + 0xa8);
  if (uVar4 < 2) {
    uVar4 = 2;
  }
  if ((long)(uVar4 - 1) < param_2) {
    if (*(long **)(this + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    cVar1 = (**(code **)(**(long **)(this + 0xd0) + 0x30))();
    if ((uVar10 & 8) != 0 && cVar1 != '\0') {
      __n = *(long *)(this + 0x18) - (long)*(void **)(this + 0x10);
      if (__n != 0) {
        memcpy(param_1,*(void **)(this + 0x10),__n);
        param_1 = param_1 + __n;
        lVar9 = lVar9 + __n;
        param_2 = param_2 - __n;
        *(size_t *)(this + 0x10) = *(long *)(this + 0x10) + __n;
      }
      while( true ) {
        lVar5 = __basic_file<char>::xsgetn((__basic_file<char> *)(this + 0x70),param_1,param_2);
        if (lVar5 == -1) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::xsgetn error reading the file");
        }
        if (lVar5 == 0) break;
        lVar9 = lVar9 + lVar5;
        param_2 = param_2 - lVar5;
        if (param_2 == 0) goto LAB_003585d8;
        param_1 = param_1 + lVar5;
      }
      if (param_2 != 0) {
        uVar6 = *(undefined8 *)(this + 0xa0);
        *(undefined8 *)(this + 8) = uVar6;
        *(undefined8 *)(this + 0x10) = uVar6;
        *(undefined8 *)(this + 0x18) = uVar6;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
        this[0xb1] = (filebuf)0x0;
        return lVar9;
      }
LAB_003585d8:
      this[0xb1] = (filebuf)0x1;
      return lVar9;
    }
  }
  lVar5 = streambuf::xsgetn((streambuf *)this,param_1,param_2);
  return lVar9 + lVar5;
}

