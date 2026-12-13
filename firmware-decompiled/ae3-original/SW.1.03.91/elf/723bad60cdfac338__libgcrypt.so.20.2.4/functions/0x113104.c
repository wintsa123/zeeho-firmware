// 功能：功能未能确认；可见对 getuid、geteuid 的调用。
// rea decompile_all
// name: FUN_00113104
// address: 0x113104
// body: available
// range: 0x113104-0x113397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x113158 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1131c4 to 0x10dedc FUN_0010dedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11326c to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x113308 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11338c to 0x10dde0 FUN_0010dde0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00113104(size_t param_1)

{
  uint uVar1;
  size_t sVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  ulong uVar11;
  
  if (param_1 == 0) {
    DAT_001aa71c = 1;
    _Var3 = getuid();
    _Var4 = geteuid();
    if (_Var3 == _Var4) {
      return;
    }
    iVar5 = setuid(_Var3);
    if (iVar5 == 0) {
      _Var3 = getuid();
      _Var4 = geteuid();
      if ((_Var3 == _Var4) && (iVar5 = setuid(0), iVar5 != 0)) {
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0010de60("failed to drop setuid\n");
  }
  if (DAT_001aa738 != 0) {
    FUN_0010dde0("Oops, secure memory pool already initialized\n");
    return;
  }
  if (param_1 < 0x4000) {
    param_1 = 0x4000;
  }
  DAT_001aa730 = param_1;
  if (DAT_001aa71c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dedc("secure memory is disabled");
  }
  lVar7 = sysconf(0x1e);
  if (lVar7 < 1) {
    lVar7 = 0x1000;
  }
  DAT_001aa730 = (DAT_001aa730 - 1) + lVar7 & -lVar7;
  DAT_001aa728 = mmap64((void *)0x0,DAT_001aa730,3,0x22,-1,0);
  if (DAT_001aa728 == (int *)0xffffffffffffffff) {
    piVar8 = __errno_location();
    uVar11 = DAT_001aa730;
    pcVar9 = strerror(*piVar8);
    FUN_0010dd60("can\'t mmap pool of %u bytes: %s - using malloc\n",uVar11 & 0xffffffff,pcVar9);
  }
  else {
    DAT_001aa73c = 1;
    DAT_001aa738 = 1;
  }
  sVar2 = DAT_001aa730;
  if (DAT_001aa738 == 0) {
    DAT_001aa728 = malloc(DAT_001aa730);
    if (DAT_001aa728 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0010de60("can\'t allocate memory pool of %u bytes\n",sVar2 & 0xffffffff);
    }
    DAT_001aa738 = 1;
  }
  piVar8 = DAT_001aa728;
  *DAT_001aa728 = (int)sVar2 + -8;
  piVar8[1] = 0;
  _Var3 = getuid();
  if ((DAT_001aa748 == 0) && (uVar6 = mlock(piVar8,param_1), uVar6 != 0)) {
    puVar10 = (uint *)__errno_location();
    uVar1 = *puVar10;
    if (*puVar10 == 0) {
      uVar1 = uVar6;
    }
    uVar11 = (ulong)uVar1;
    if (_Var3 == 0) goto LAB_00113330;
  }
  else {
    if (_Var3 == 0) {
      return;
    }
    uVar11 = 0;
  }
  _Var4 = geteuid();
  if ((_Var4 == 0) && (DAT_001aa74c == 0)) {
    iVar5 = setuid(_Var3);
    if (iVar5 != 0) {
LAB_001132f0:
      piVar8 = __errno_location();
      pcVar9 = strerror(*piVar8);
                    /* WARNING: Subroutine does not return */
      FUN_0010de60("failed to reset uid: %s\n",pcVar9);
    }
    _Var3 = getuid();
    _Var4 = geteuid();
    if ((_Var3 != _Var4) || (iVar5 = setuid(0), iVar5 == 0)) goto LAB_001132f0;
  }
  if ((int)uVar11 == 0) {
    return;
  }
LAB_00113330:
  if ((0x26 < (uint)uVar11) || ((0x4000001802U >> (uVar11 & 0x3f) & 1) == 0)) {
    pcVar9 = strerror((uint)uVar11);
    FUN_0010dde0("can\'t lock memory: %s\n",pcVar9);
  }
  DAT_001aa754 = 1;
  DAT_001aa750 = 1;
  return;
}

