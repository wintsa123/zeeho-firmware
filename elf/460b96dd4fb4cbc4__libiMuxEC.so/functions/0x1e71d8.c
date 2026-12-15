// 功能：功能未能确认；可见对 strlen、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_001e71d8
// address: 0x1e71d8
// body: available
// range: 0x1e71d8-0x1e7a93 inclusive
// range: 0x1e7ad0-0x1e7adb inclusive
// range: 0x1e7ae4-0x1e7b97 inclusive
// range: 0x1e7bb4-0x1e7bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e7ad8 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e7aec to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e7af8 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e7b38 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e7b44 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e7b50 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e7b5c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_001e71d8(long *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  ulong uVar5;
  bool bVar6;
  byte bVar7;
  byte *pbVar8;
  locale *plVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  byte *pbVar13;
  long lVar14;
  long *plVar15;
  undefined1 *local_1f8;
  ulong local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  long lStack_1e0;
  locale *local_1d8;
  size_t local_1d0;
  ulong local_1c8 [2];
  locale *local_1b8;
  size_t local_1b0;
  ulong local_1a8 [2];
  locale *local_198;
  size_t local_190;
  ulong local_188 [2];
  code *local_178;
  code *local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  ulong local_158;
  undefined8 uStack_150;
  ulong local_148;
  undefined8 uStack_140;
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [16];
  code *local_108 [14];
  char acStack_98 [16];
  undefined8 auStack_88 [11];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == (byte *)0x0) {
    *param_1 = (long)(param_1 + 2);
    FUN_001e45b0(param_1,"");
    return param_1;
  }
  pbVar1 = param_2 + (param_3 & 0xffffffff);
  if (param_2 < pbVar1) {
    pbVar8 = param_2;
    do {
      if (*pbVar8 == 0x22) goto LAB_001e7278;
      pbVar13 = &DAT_002f2191;
      bVar7 = 0x5c;
      do {
        if (*pbVar8 == bVar7) goto LAB_001e7278;
        pbVar13 = pbVar13 + 1;
        bVar7 = *pbVar13;
      } while (bVar7 != 0);
      pbVar8 = pbVar8 + 1;
    } while (pbVar1 != pbVar8);
  }
  else if (param_2 == pbVar1) {
LAB_001e7810:
    local_198 = (locale *)local_188;
    FUN_001e45b0(&local_198,&DAT_00311fb0,&DAT_00311fb1);
    sVar10 = strlen((char *)param_2);
    if (0x7fffffffffffffff - local_190 < sVar10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e7aec to 001e7aef has its CatchHandler @ 001e7adc */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 001e785c to 001e785f has its CatchHandler @ 001e7adc */
    puVar11 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_198,(ulong)param_2);
    local_178 = (code *)&local_168;
    if ((code *)*puVar11 == (code *)(puVar11 + 2)) {
      local_168 = puVar11[2];
      uStack_160 = puVar11[3];
    }
    else {
      local_168 = puVar11[2];
      local_178 = (code *)*puVar11;
    }
    local_170 = (code *)puVar11[1];
    *puVar11 = puVar11 + 2;
    puVar11[1] = 0;
    *(undefined1 *)(puVar11 + 2) = 0;
    if (local_170 == (code *)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e7ad8 to 001e7adb has its CatchHandler @ 001e7a94 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 001e78b4 to 001e78b7 has its CatchHandler @ 001e7a94 */
    plVar15 = (long *)std::__cxx11::string::_M_append((char *)&local_178,0x311fb0);
    *param_1 = (long)(param_1 + 2);
    if ((long *)*plVar15 == plVar15 + 2) {
      lVar14 = plVar15[3];
      param_1[2] = plVar15[2];
      param_1[3] = lVar14;
    }
    else {
      *param_1 = *plVar15;
      param_1[2] = plVar15[2];
    }
    param_1[1] = plVar15[1];
    *plVar15 = (long)(plVar15 + 2);
    plVar15[1] = 0;
    *(undefined1 *)(plVar15 + 2) = 0;
    if (local_178 != (code *)&local_168) {
      operator_delete(local_178);
    }
    if (local_198 == (locale *)local_188) {
      return param_1;
    }
    operator_delete(local_198);
    return param_1;
  }
  if (0x1f < *param_2) {
    pbVar8 = param_2;
    do {
      pbVar8 = pbVar8 + 1;
      if (pbVar8 == pbVar1) goto LAB_001e7810;
    } while (0x1f < *pbVar8);
  }
LAB_001e7278:
  local_1f8 = &local_1e8;
  local_1f0 = 0;
  local_1e8 = 0;
                    /* try { // try from 001e729c to 001e72c3 has its CatchHandler @ 001e7bc0 */
  std::__cxx11::string::reserve((ulong)&local_1f8);
  if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e7af8 to 001e7afb has its CatchHandler @ 001e7bc0 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_1f8,0x311fb0);
  if (param_2 == pbVar1) {
LAB_001e7568:
    if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 001e7584 to 001e773b has its CatchHandler @ 001e7bc0 */
    std::__cxx11::string::_M_append((char *)&local_1f8,0x311fb0);
    *param_1 = (long)(param_1 + 2);
    if (local_1f8 == &local_1e8) {
      param_1[2] = CONCAT71(uStack_1e7,local_1e8);
      param_1[3] = lStack_1e0;
    }
    else {
      *param_1 = (long)local_1f8;
      param_1[2] = CONCAT71(uStack_1e7,local_1e8);
    }
    param_1[1] = local_1f0;
    return param_1;
  }
LAB_001e72e4:
  bVar7 = *param_2;
  bVar6 = false;
  if (bVar7 == 0xc) goto LAB_001e7638;
  do {
    uVar5 = local_1f0;
    if (bVar7 < 0xc || bVar6) {
      if (bVar7 == 9) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21c8);
      }
      else if (bVar7 == 10) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21b8);
      }
      else if (bVar7 == 8) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21a8);
      }
      else {
LAB_001e730c:
        if (bVar7 < 0x20) break;
        uVar3 = CONCAT71(uStack_1e7,local_1e8);
        uVar2 = local_1f0 + 1;
        if (local_1f8 == &local_1e8) {
          uVar3 = 0xf;
        }
        if (uVar3 < uVar2) {
                    /* try { // try from 001e7a1c to 001e7a1f has its CatchHandler @ 001e7bc0 */
          std::__cxx11::string::_M_mutate((ulong)&local_1f8,local_1f0,(char *)0x0,0);
        }
        local_1f8[uVar5] = bVar7;
        local_1f8[uVar2] = 0;
        local_1f0 = uVar2;
      }
    }
    else if (bVar7 == 0x22) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e7b44 to 001e7b83 has its CatchHandler @ 001e7bc0 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f2198);
    }
    else if (bVar7 == 0x5c) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e7b94 to 001e7bbf has its CatchHandler @ 001e7bc0 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21a0);
    }
    else {
      if (bVar7 != 0xd) goto LAB_001e730c;
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21c0);
    }
    while( true ) {
      param_2 = param_2 + 1;
      if (param_2 == pbVar1) goto LAB_001e7568;
      bVar7 = *param_2;
      bVar6 = bVar7 == 0xc;
      if (!bVar6) break;
LAB_001e7638:
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21b0);
    }
  } while( true );
  std::ios_base::ios_base((ios_base *)local_108);
  local_28 = 0;
  local_27 = 0;
  local_178 = _strftime;
  lVar14 = *(long *)(_strftime + -0x18);
  local_108[0] = std::__cxx11::stringbuf::str;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined8 *)((ostream *)&local_178 + lVar14) = _strrchr;
                    /* try { // try from 001e735c to 001e735f has its CatchHandler @ 001e7b98 */
  std::ios::init((streambuf *)((ostream *)&local_178 + lVar14));
  local_168 = 0;
  uStack_160 = 0;
  local_178 = __sigsetjmp;
  local_170 = fseek;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_108[0] = pthread_mutex_destroy;
  std::locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  uStack_120 = 0;
  local_170 = operator_delete;
  local_118[0] = 0;
                    /* try { // try from 001e73c4 to 001e73c7 has its CatchHandler @ 001e7bc8 */
  std::ios::init((streambuf *)local_108);
                    /* try { // try from 001e73d8 to 001e742b has its CatchHandler @ 001e7be4 */
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\u",2);
  lVar14 = *(long *)(local_178 + -0x18);
  cVar4 = acStack_98[lVar14 + 1];
  *(uint *)(alStack_138 + lVar14 + -0x28) =
       *(uint *)(alStack_138 + lVar14 + -0x28) & 0xffffffb5 | 0x4008;
  if (cVar4 == '\0') {
    plVar15 = *(long **)((long)auStack_88 + lVar14);
    if (plVar15 == (long *)0x0) {
                    /* try { // try from 001e7b84 to 001e7b87 has its CatchHandler @ 001e7be4 */
      uVar12 = std::__throw_bad_cast();
                    /* catch() { ... } // from try @ 001e7464 with catch @ 001e7afc
                       catch() { ... } // from try @ 001e7794 with catch @ 001e7afc
                       catch() { ... } // from try @ 001e7968 with catch @ 001e7afc */
                    /* catch() { ... } // from try @ 001e74c8 with catch @ 001e7b88 */
      if (local_1d8 != alStack_138 + lVar14 + -0x30) {
        operator_delete(local_1d8);
      }
      std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_178);
      if (local_1f8 != &local_1e8) {
        operator_delete(local_1f8);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar12);
    }
    if ((char)plVar15[7] == '\0') {
                    /* try { // try from 001e7980 to 001e79af has its CatchHandler @ 001e7be4 */
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*plVar15 + 0x30) != std::ctype<char>::do_widen) {
        (**(code **)(*plVar15 + 0x30))(plVar15,0x20);
      }
    }
    acStack_98[lVar14 + 1] = '\x01';
  }
  acStack_98[lVar14] = '0';
  bVar7 = *param_2;
  *(undefined8 *)(alStack_138 + *(long *)(local_178 + -0x18) + -0x30) = 4;
  std::ostream::operator<<((ostream *)&local_178,(uint)bVar7);
  local_1d8 = (locale *)local_1c8;
  local_1d0 = 0;
  local_1c8[0] = local_1c8[0] & 0xffffffffffffff00;
  if (local_148 == 0) {
                    /* try { // try from 001e7968 to 001e796b has its CatchHandler @ 001e7afc */
    std::__cxx11::string::_M_assign((string *)&local_1d8);
    goto LAB_001e74c0;
  }
  if (local_158 < local_148) {
    local_198 = (locale *)local_188;
                    /* try { // try from 001e7464 to 001e7467 has its CatchHandler @ 001e7afc */
    FUN_001e45b0(&local_198,uStack_150,local_148);
    uVar5 = local_1c8[0];
    plVar9 = local_1d8;
    if (local_198 == (locale *)local_188) {
      if (local_190 != 0) {
        if (local_190 == 1) {
          *local_1d8 = local_188[0]._0_1_;
        }
        else {
          memcpy(local_1d8,local_198,local_190);
        }
      }
      local_1d8[local_190] = (locale)0x0;
      local_1d0 = local_190;
    }
    else {
      if (local_1d8 != (locale *)local_1c8) {
        local_1d8 = local_198;
        local_1d0 = local_190;
        local_1c8[0] = local_188[0];
        if (plVar9 != (locale *)0x0) {
          local_198 = plVar9;
          local_188[0] = uVar5;
          goto LAB_001e74a4;
        }
      }
      local_1c8[0] = local_188[0];
      local_1d0 = local_190;
      local_1d8 = local_198;
      local_198 = (locale *)local_188;
    }
LAB_001e74a4:
    local_190 = 0;
    *local_198 = (locale)0x0;
    plVar9 = local_198;
    if (local_198 == (locale *)local_188) goto LAB_001e74c0;
  }
  else {
    local_1b8 = (locale *)local_1a8;
                    /* try { // try from 001e7794 to 001e7797 has its CatchHandler @ 001e7afc */
    FUN_001e45b0(&local_1b8,uStack_150);
    uVar5 = local_1c8[0];
    plVar9 = local_1d8;
    if (local_1b8 == (locale *)local_1a8) {
      if (local_1b0 != 0) {
        if (local_1b0 == 1) {
          *local_1d8 = local_1a8[0]._0_1_;
        }
        else {
          memcpy(local_1d8,local_1b8,local_1b0);
        }
      }
      local_1d8[local_1b0] = (locale)0x0;
      local_1d0 = local_1b0;
    }
    else {
      if (local_1d8 != (locale *)local_1c8) {
        local_1d8 = local_1b8;
        local_1d0 = local_1b0;
        local_1c8[0] = local_1a8[0];
        if (plVar9 != (locale *)0x0) {
          local_1b8 = plVar9;
          local_1a8[0] = uVar5;
          goto LAB_001e77d4;
        }
      }
      local_1c8[0] = local_1a8[0];
      local_1d0 = local_1b0;
      local_1d8 = local_1b8;
      local_1b8 = (locale *)local_1a8;
    }
LAB_001e77d4:
    local_1b0 = 0;
    *local_1b8 = (locale)0x0;
    plVar9 = local_1b8;
    if (local_1b8 == (locale *)local_1a8) goto LAB_001e74c0;
  }
  operator_delete(plVar9);
LAB_001e74c0:
                    /* try { // try from 001e74c8 to 001e74cb has its CatchHandler @ 001e7b88 */
  std::__cxx11::string::_M_append((char *)&local_1f8,(ulong)local_1d8);
  if (local_1d8 != (locale *)local_1c8) {
    operator_delete(local_1d8);
  }
  local_178 = __sigsetjmp;
  local_170 = operator_delete;
  local_108[0] = pthread_mutex_destroy;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  param_2 = param_2 + 1;
  local_170 = fseek;
  std::locale::~locale(alStack_138);
  local_178 = _strftime;
  *(undefined8 *)((ostream *)&local_178 + *(long *)(_strftime + -0x18)) = _strrchr;
  local_108[0] = std::__cxx11::stringbuf::str;
  std::ios_base::~ios_base((ios_base *)local_108);
  if (param_2 == pbVar1) goto LAB_001e7568;
  goto LAB_001e72e4;
}

