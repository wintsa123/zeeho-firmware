// 功能：构造 locale 对象。
// rea decompile_all
// name: std::locale::locale
// address: 0x1a4b40
// body: available
// range: 0x1a4b40-0x1a5383 inclusive
// range: 0x1a53bc-0x1a53df inclusive
// range: 0x1a5408-0x1a541f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a5374 to 0x18a5f0 std::__throw_runtime_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5380 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a53c4 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a53d0 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a53dc to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5410 to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a541c to 0x189590 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excl
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a5284) */
/* WARNING: Removing unreachable block (ram,0x001a4be8) */
/* WARNING: Removing unreachable block (ram,0x001a5338) */
/* std::locale::locale(char const*) */

void __thiscall std::locale::locale(locale *this,char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  _Impl *p_Var10;
  long lVar11;
  char *pcVar12;
  undefined **ppuVar13;
  long local_60;
  char *local_40;
  ulong local_38;
  char local_30 [16];
  char *local_20;
  ulong local_18;
  char local_10;
  undefined7 uStack_f;
  
  *(undefined8 *)this = 0;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::locale null not valid");
  }
  FUN_001a3c80();
  iVar7 = strcmp(param_1,"C");
  if ((iVar7 == 0) || (iVar7 = strcmp(param_1,"POSIX"), iVar7 == 0)) {
    piVar6 = DAT_00292030;
    *(int **)this = DAT_00292030;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar5) {
        *piVar6 = *piVar6 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    return;
  }
  if (*param_1 == '\0') {
    pcVar8 = getenv("LC_ALL");
    if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
      local_40 = local_30;
      local_38 = 0;
      local_30[0] = '\0';
      pcVar8 = getenv("LANG");
      uVar1 = local_38;
      if ((((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) ||
          (iVar7 = strcmp(pcVar8,"C"), iVar7 == 0)) || (iVar7 = strcmp(pcVar8,"POSIX"), iVar7 == 0))
      {
        __cxx11::string::_M_replace((string *)&local_40,0,uVar1,"C",1);
      }
      else {
        sVar9 = strlen(pcVar8);
                    /* try { // try from 001a4d18 to 001a4d3f has its CatchHandler @ 001a5424 */
        __cxx11::string::_M_replace((string *)&local_40,0,uVar1,pcVar8,sVar9);
      }
      lVar11 = 0;
      iVar7 = __cxx11::string::compare((string *)&local_40,"C");
      if (iVar7 == 0) {
        lVar11 = 0;
        do {
          pcVar8 = getenv((&PTR_s_LC_CTYPE_00285db0)[lVar11]);
          if (((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) &&
             ((iVar7 = strcmp(pcVar8,"C"), iVar7 != 0 &&
              (iVar7 = strcmp(pcVar8,"POSIX"), iVar7 != 0)))) goto LAB_001a4e98;
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0xc);
      }
      else {
        do {
          pcVar8 = getenv((&PTR_s_LC_CTYPE_00285db0)[lVar11]);
          if (((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) &&
             (iVar7 = __cxx11::string::compare((string *)&local_40,pcVar8), iVar7 != 0))
          goto LAB_001a4e98;
          lVar11 = lVar11 + 1;
        } while (lVar11 != 0xc);
      }
      iVar7 = __cxx11::string::compare((string *)&local_40,"C");
      pcVar8 = local_40;
      piVar6 = DAT_00292030;
      if (iVar7 == 0) {
        *(int **)this = DAT_00292030;
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar5) {
            *piVar6 = *piVar6 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      else {
                    /* try { // try from 001a4e7c to 001a4e7f has its CatchHandler @ 001a5424 */
        p_Var10 = operator_new(0x28);
                    /* try { // try from 001a4e8c to 001a4e8f has its CatchHandler @ 001a542c */
        _Impl::_Impl(p_Var10,pcVar8,1);
        *(_Impl **)this = p_Var10;
      }
      goto LAB_001a4df0;
    }
    iVar7 = strcmp(pcVar8,"C");
    if ((iVar7 == 0) || (iVar7 = strcmp(pcVar8,"POSIX"), iVar7 == 0)) {
      piVar6 = DAT_00292030;
      *(int **)this = DAT_00292030;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar5) {
          *piVar6 = *piVar6 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      return;
    }
    p_Var10 = operator_new(0x28);
                    /* try { // try from 001a4e6c to 001a4e6f has its CatchHandler @ 001a53f4 */
    _Impl::_Impl(p_Var10,pcVar8,1);
  }
  else {
    p_Var10 = operator_new(0x28);
                    /* try { // try from 001a4c84 to 001a4c87 has its CatchHandler @ 001a5420 */
    _Impl::_Impl(p_Var10,param_1,1);
  }
  *(_Impl **)this = p_Var10;
  return;
LAB_001a4e98:
  local_10 = '\0';
  local_20 = &local_10;
  local_18 = 0;
                    /* try { // try from 001a4eb0 to 001a5257 has its CatchHandler @ 001a5384 */
  __cxx11::string::reserve((string *)&local_20,0x80);
  ppuVar13 = &PTR_s_LC_CTYPE_00285db0;
  if (lVar11 == 0) {
    local_60 = 0;
  }
  else {
    local_60 = lVar11 * 8;
    do {
      pcVar12 = *ppuVar13;
      sVar9 = strlen(pcVar12);
      if (0x7fffffffffffffff - local_18 < sVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a53c4 to 001a53df has its CatchHandler @ 001a5384 */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append((string *)&local_20,pcVar12,sVar9);
      uVar3 = local_18;
      uVar2 = CONCAT71(uStack_f,local_10);
      uVar1 = local_18 + 1;
      if (local_20 == &local_10) {
        uVar2 = 0xf;
      }
      if (uVar2 < uVar1) {
        __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
      local_20[uVar3] = '=';
      local_20[uVar1] = '\0';
      local_18 = uVar1;
      __cxx11::string::_M_append((string *)&local_20,local_40,local_38);
      uVar3 = local_18;
      uVar2 = CONCAT71(uStack_f,local_10);
      uVar1 = local_18 + 1;
      if (local_20 == &local_10) {
        uVar2 = 0xf;
      }
      if (uVar2 < uVar1) {
        __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
      local_20[uVar3] = ';';
      ppuVar13 = ppuVar13 + 1;
      local_20[uVar1] = '\0';
      local_18 = uVar1;
    } while (&PTR_s_LC_CTYPE_00285db0 + lVar11 != ppuVar13);
  }
  pcVar12 = (&PTR_s_LC_CTYPE_00285db0)[lVar11];
  sVar9 = strlen(pcVar12);
  if (0x7fffffffffffffff - local_18 < sVar9) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)&local_20,pcVar12,sVar9);
  uVar3 = local_18;
  uVar2 = CONCAT71(uStack_f,local_10);
  uVar1 = local_18 + 1;
  if (local_20 == &local_10) {
    uVar2 = 0xf;
  }
  if (uVar2 < uVar1) {
    __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
  }
  local_20[uVar3] = '=';
  local_20[uVar1] = '\0';
  local_18 = uVar1;
  sVar9 = strlen(pcVar8);
  if (0x7fffffffffffffff - local_18 < sVar9) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)&local_20,pcVar8,sVar9);
  uVar3 = local_18;
  uVar2 = CONCAT71(uStack_f,local_10);
  uVar1 = local_18 + 1;
  if (local_20 == &local_10) {
    uVar2 = 0xf;
  }
  if (uVar2 < uVar1) {
    __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
  }
  local_20[uVar3] = ';';
  local_20[uVar1] = '\0';
  local_18 = uVar1;
  if (lVar11 != 0xb) {
    local_60 = local_60 + 8;
    do {
      pcVar8 = getenv(*(char **)((long)&PTR_s_LC_CTYPE_00285db0 + local_60));
      pcVar12 = *(char **)((long)&PTR_s_LC_CTYPE_00285db0 + local_60);
      sVar9 = strlen(pcVar12);
      if (0x7fffffffffffffff - local_18 < sVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5380 to 001a5383 has its CatchHandler @ 001a5384 */
        __throw_length_error("basic_string::append");
      }
      __cxx11::string::_M_append((string *)&local_20,pcVar12,sVar9);
      uVar1 = local_18;
      if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
        uVar2 = local_18 + 1;
        uVar3 = CONCAT71(uStack_f,local_10);
        if (local_20 == &local_10) {
          uVar3 = 0xf;
        }
        if (uVar3 < uVar2) {
          __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
        }
        local_20[uVar1] = '=';
        local_20[uVar2] = '\0';
        local_18 = uVar2;
        __cxx11::string::_M_append((string *)&local_20,local_40,local_38);
LAB_001a51c0:
        uVar3 = local_18;
        uVar2 = CONCAT71(uStack_f,local_10);
        uVar1 = local_18 + 1;
        if (local_20 == &local_10) {
          uVar2 = 0xf;
        }
        if (uVar2 < uVar1) {
          __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
        }
        local_20[uVar3] = ';';
        local_20[uVar1] = '\0';
        local_18 = uVar1;
      }
      else {
        iVar7 = strcmp(pcVar8,"C");
        if ((iVar7 != 0) && (iVar7 = strcmp(pcVar8,"POSIX"), iVar7 != 0)) {
          uVar2 = uVar1 + 1;
          uVar3 = CONCAT71(uStack_f,local_10);
          if (local_20 == &local_10) {
            uVar3 = 0xf;
          }
          if (uVar3 < uVar2) {
            __cxx11::string::_M_mutate((string *)&local_20,uVar1,0,(char *)0x0,1);
          }
          local_20[uVar1] = '=';
          local_20[uVar2] = '\0';
          local_18 = uVar2;
          sVar9 = strlen(pcVar8);
          if (0x7fffffffffffffff - local_18 < sVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5410 to 001a541f has its CatchHandler @ 001a5384 */
            __throw_length_error("basic_string::append");
          }
                    /* try { // try from 001a52f0 to 001a535f has its CatchHandler @ 001a5384 */
          __cxx11::string::_M_append((string *)&local_20,pcVar8,sVar9);
          goto LAB_001a51c0;
        }
        if (0x7fffffffffffffff - uVar1 < 3) {
                    /* WARNING: Subroutine does not return */
          __throw_length_error("basic_string::append");
        }
        __cxx11::string::_M_append((string *)&local_20,"=C;",3);
      }
      local_60 = local_60 + 8;
    } while (local_60 != 0x60);
  }
  __cxx11::string::_M_erase((string *)&local_20,local_18 - 1,1);
  pcVar8 = local_20;
  p_Var10 = operator_new(0x28);
                    /* try { // try from 001a5264 to 001a5267 has its CatchHandler @ 001a53e0 */
  _Impl::_Impl(p_Var10,pcVar8,1);
  *(_Impl **)this = p_Var10;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
LAB_001a4df0:
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return;
}

