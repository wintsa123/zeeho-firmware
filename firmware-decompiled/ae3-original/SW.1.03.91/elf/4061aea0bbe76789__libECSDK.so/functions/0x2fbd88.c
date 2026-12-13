// 功能：功能未能确认；可见对 strlen、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_002fbd88
// address: 0x2fbd88
// body: available
// range: 0x2fbd88-0x2fc643 inclusive
// range: 0x2fc680-0x2fc68b inclusive
// range: 0x2fc694-0x2fc6ab inclusive
// range: 0x2fc6ec-0x2fc737 inclusive
// range: 0x2fc73c-0x2fc747 inclusive
// range: 0x2fc764-0x2fc76f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2fc688 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fc69c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fc6a8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fc6f4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fc700 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fc70c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fc718 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is exclu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long * FUN_002fbd88(long *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  char cVar5;
  ulong uVar6;
  bool bVar7;
  byte bVar8;
  byte *pbVar9;
  ulong *puVar10;
  size_t sVar11;
  undefined8 *puVar12;
  long *plVar13;
  byte *pbVar14;
  undefined *puVar15;
  ctype<char> *this;
  undefined1 *local_1f8;
  ulong local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  long lStack_1e0;
  ulong *local_1d8;
  ulong local_1d0;
  ulong local_1c8 [2];
  ulong *local_1b8;
  size_t local_1b0;
  ulong local_1a8 [2];
  ulong *local_198;
  size_t local_190;
  ulong local_188 [2];
  undefined **local_178;
  undefined **local_170;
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
  undefined **local_108 [14];
  char acStack_98 [16];
  undefined8 auStack_88 [11];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == (byte *)0x0) {
    *param_1 = (long)(param_1 + 2);
    FUN_002f9160(param_1,"");
    return param_1;
  }
  pbVar1 = param_2 + param_3;
  if (param_2 < pbVar1) {
    pbVar9 = param_2;
    do {
      if (*pbVar9 == 0x22) goto LAB_002fbe28;
      pbVar14 = &DAT_00422c19;
      bVar8 = 0x5c;
      do {
        if (*pbVar9 == bVar8) goto LAB_002fbe28;
        pbVar14 = pbVar14 + 1;
        bVar8 = *pbVar14;
      } while (bVar8 != 0);
      pbVar9 = pbVar9 + 1;
    } while (pbVar1 != pbVar9);
  }
  else if (param_2 == pbVar1) {
LAB_002fc3c0:
    local_198 = local_188;
    FUN_002f9160((string *)&local_198,&DAT_0041a860,&DAT_0041a861);
    sVar11 = strlen((char *)param_2);
    if (0x7fffffffffffffff - local_190 < sVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fc69c to 002fc69f has its CatchHandler @ 002fc68c */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002fc40c to 002fc40f has its CatchHandler @ 002fc68c */
    puVar12 = (undefined8 *)
              std::__cxx11::string::_M_append((string *)&local_198,(char *)param_2,sVar11);
    local_178 = (undefined **)&local_168;
    if ((undefined8 *)*puVar12 == puVar12 + 2) {
      local_168 = puVar12[2];
      uStack_160 = puVar12[3];
    }
    else {
      local_168 = puVar12[2];
      local_178 = (undefined **)*puVar12;
    }
    local_170 = (undefined **)puVar12[1];
    *puVar12 = puVar12 + 2;
    puVar12[1] = 0;
    *(undefined1 *)(puVar12 + 2) = 0;
    if (local_170 == (undefined **)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fc688 to 002fc68b has its CatchHandler @ 002fc644 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002fc464 to 002fc467 has its CatchHandler @ 002fc644 */
    plVar13 = (long *)std::__cxx11::string::_M_append((string *)&local_178,"\"",1);
    *param_1 = (long)(param_1 + 2);
    if ((long *)*plVar13 == plVar13 + 2) {
      lVar4 = plVar13[3];
      param_1[2] = plVar13[2];
      param_1[3] = lVar4;
    }
    else {
      *param_1 = *plVar13;
      param_1[2] = plVar13[2];
    }
    param_1[1] = plVar13[1];
    *plVar13 = (long)(plVar13 + 2);
    plVar13[1] = 0;
    *(undefined1 *)(plVar13 + 2) = 0;
    if (local_178 != (undefined **)&local_168) {
      operator_delete(local_178);
    }
    if (local_198 == local_188) {
      return param_1;
    }
    operator_delete(local_198);
    return param_1;
  }
  if (0x1f < *param_2) {
    pbVar9 = param_2;
    do {
      pbVar9 = pbVar9 + 1;
      if (pbVar9 == pbVar1) goto LAB_002fc3c0;
    } while (0x1f < *pbVar9);
  }
LAB_002fbe28:
  local_1f8 = &local_1e8;
  local_1f0 = 0;
  local_1e8 = 0;
                    /* try { // try from 002fbe4c to 002fbe73 has its CatchHandler @ 002fc770 */
  std::__cxx11::string::reserve((string *)&local_1f8,(ulong)(param_3 * 2 + 3));
  if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fc6a8 to 002fc6ab has its CatchHandler @ 002fc770 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_1f8,"\"",1);
  if (param_2 == pbVar1) {
LAB_002fc118:
    if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002fc134 to 002fc2eb has its CatchHandler @ 002fc770 */
    std::__cxx11::string::_M_append((string *)&local_1f8,"\"",1);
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
LAB_002fbe94:
  bVar8 = *param_2;
  bVar7 = false;
  if (bVar8 == 0xc) goto LAB_002fc1e8;
  do {
    uVar6 = local_1f0;
    if (bVar8 < 0xc || bVar7) {
      if (bVar8 == 9) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_1f8,"\\t",2);
      }
      else if (bVar8 == 10) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_1f8,"\\n",2);
      }
      else if (bVar8 == 8) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_1f8,"\\b",2);
      }
      else {
LAB_002fbebc:
        if (bVar8 < 0x20) break;
        uVar3 = CONCAT71(uStack_1e7,local_1e8);
        uVar2 = local_1f0 + 1;
        if (local_1f8 == &local_1e8) {
          uVar3 = 0xf;
        }
        if (uVar3 < uVar2) {
                    /* try { // try from 002fc5cc to 002fc5cf has its CatchHandler @ 002fc770 */
          std::__cxx11::string::_M_mutate((string *)&local_1f8,local_1f0,0,(char *)0x0,1);
        }
        local_1f8[uVar6] = bVar8;
        local_1f8[uVar2] = 0;
        local_1f0 = uVar2;
      }
    }
    else if (bVar8 == 0x22) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fc6f4 to 002fc733 has its CatchHandler @ 002fc770 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\\"",2);
    }
    else if (bVar8 == 0x5c) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fc744 to 002fc76f has its CatchHandler @ 002fc770 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\\\",2);
    }
    else {
      if (bVar8 != 0xd) goto LAB_002fbebc;
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\r",2);
    }
    while( true ) {
      param_2 = param_2 + 1;
      if (param_2 == pbVar1) goto LAB_002fc118;
      bVar8 = *param_2;
      bVar7 = bVar8 == 0xc;
      if (!bVar7) break;
LAB_002fc1e8:
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\f",2);
    }
  } while( true );
  std::ios_base::ios_base((ios_base *)local_108);
  local_28 = 0;
  local_27 = 0;
  local_178 = (undefined **)&DAT_004b26c8;
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_108[0] = (undefined **)&DAT_004b26f0;
                    /* try { // try from 002fbf0c to 002fbf0f has its CatchHandler @ 002fc748 */
  std::ios::init((ios *)local_108,(streambuf *)0x0);
  local_168 = 0;
  uStack_160 = 0;
  local_178 = &PTR__ostringstream_004b2738;
  local_170 = &PTR__streambuf_004b3c38;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_108[0] = &PTR__ostringstream_004b2760;
  std::locale::locale(alStack_138);
  local_128 = local_118;
  local_130 = 0x10;
  uStack_120 = 0;
  local_170 = &PTR__stringbuf_004b2580;
  local_118[0] = 0;
                    /* try { // try from 002fbf74 to 002fbf77 has its CatchHandler @ 002fc778 */
  std::ios::init((ios *)local_108,(streambuf *)&local_170);
                    /* try { // try from 002fbf88 to 002fbfdb has its CatchHandler @ 002fc794 */
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\u",2);
  puVar15 = local_178[-3];
  cVar5 = acStack_98[(long)(puVar15 + 1)];
  *(uint *)(alStack_138 + (long)(puVar15 + -0x28)) =
       *(uint *)(alStack_138 + (long)(puVar15 + -0x28)) & 0xffffffb5 | 0x4008;
  if (cVar5 == '\0') {
    this = *(ctype<char> **)((long)auStack_88 + (long)puVar15);
    if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fc734 to 002fc737 has its CatchHandler @ 002fc794 */
      std::__throw_bad_cast();
    }
    if (this[0x38] == (ctype<char>)0x0) {
                    /* try { // try from 002fc530 to 002fc55f has its CatchHandler @ 002fc794 */
      std::ctype<char>::_M_widen_init(this);
      if (*(code **)(*(long *)this + 0x30) != std::ctype<char>::do_widen) {
        (**(code **)(*(long *)this + 0x30))(this,0x20);
      }
    }
    acStack_98[(long)(puVar15 + 1)] = '\x01';
  }
  acStack_98[(long)puVar15] = '0';
  bVar8 = *param_2;
  *(undefined8 *)(alStack_138 + (long)(local_178[-3] + -0x30)) = 4;
  std::ostream::operator<<((ostream *)&local_178,(uint)bVar8);
  local_1d8 = local_1c8;
  local_1d0 = 0;
  local_1c8[0] = local_1c8[0] & 0xffffffffffffff00;
  if (local_148 == 0) {
                    /* try { // try from 002fc518 to 002fc51b has its CatchHandler @ 002fc6ac */
    std::__cxx11::string::_M_assign((string *)&local_1d8,(string *)&local_128);
    goto LAB_002fc070;
  }
  if (local_158 < local_148) {
    local_198 = local_188;
                    /* try { // try from 002fc014 to 002fc017 has its CatchHandler @ 002fc6ac */
    FUN_002f9160(&local_198,uStack_150,local_148);
    uVar6 = local_1c8[0];
    puVar10 = local_1d8;
    if (local_198 == local_188) {
      if (local_190 != 0) {
        if (local_190 == 1) {
          *(undefined1 *)local_1d8 = (undefined1)local_188[0];
        }
        else {
          memcpy(local_1d8,local_198,local_190);
        }
      }
      *(undefined1 *)((long)local_1d8 + local_190) = 0;
      local_1d0 = local_190;
    }
    else {
      if (local_1d8 != local_1c8) {
        local_1d8 = local_198;
        local_1d0 = local_190;
        local_1c8[0] = local_188[0];
        if (puVar10 != (ulong *)0x0) {
          local_198 = puVar10;
          local_188[0] = uVar6;
          goto LAB_002fc054;
        }
      }
      local_1c8[0] = local_188[0];
      local_1d0 = local_190;
      local_1d8 = local_198;
      local_198 = local_188;
    }
LAB_002fc054:
    local_190 = 0;
    *(undefined1 *)local_198 = 0;
    puVar10 = local_198;
    if (local_198 == local_188) goto LAB_002fc070;
  }
  else {
    local_1b8 = local_1a8;
                    /* try { // try from 002fc344 to 002fc347 has its CatchHandler @ 002fc6ac */
    FUN_002f9160(&local_1b8,uStack_150);
    uVar6 = local_1c8[0];
    puVar10 = local_1d8;
    if (local_1b8 == local_1a8) {
      if (local_1b0 != 0) {
        if (local_1b0 == 1) {
          *(undefined1 *)local_1d8 = (undefined1)local_1a8[0];
        }
        else {
          memcpy(local_1d8,local_1b8,local_1b0);
        }
      }
      *(undefined1 *)((long)local_1d8 + local_1b0) = 0;
      local_1d0 = local_1b0;
    }
    else {
      if (local_1d8 != local_1c8) {
        local_1d8 = local_1b8;
        local_1d0 = local_1b0;
        local_1c8[0] = local_1a8[0];
        if (puVar10 != (ulong *)0x0) {
          local_1b8 = puVar10;
          local_1a8[0] = uVar6;
          goto LAB_002fc384;
        }
      }
      local_1c8[0] = local_1a8[0];
      local_1d0 = local_1b0;
      local_1d8 = local_1b8;
      local_1b8 = local_1a8;
    }
LAB_002fc384:
    local_1b0 = 0;
    *(undefined1 *)local_1b8 = 0;
    puVar10 = local_1b8;
    if (local_1b8 == local_1a8) goto LAB_002fc070;
  }
  operator_delete(puVar10);
LAB_002fc070:
                    /* try { // try from 002fc078 to 002fc07b has its CatchHandler @ 002fc738 */
  std::__cxx11::string::_M_append((string *)&local_1f8,(char *)local_1d8,local_1d0);
  if (local_1d8 != local_1c8) {
    operator_delete(local_1d8);
  }
  local_178 = &PTR__ostringstream_004b2738;
  local_170 = &PTR__stringbuf_004b2580;
  local_108[0] = &PTR__ostringstream_004b2760;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  param_2 = param_2 + 1;
  local_170 = &PTR__streambuf_004b3c38;
  std::locale::~locale(alStack_138);
  local_178 = (undefined **)&DAT_004b26c8;
  local_108[0] = &PTR__ios_004b2370;
  std::ios_base::~ios_base((ios_base *)local_108);
  if (param_2 == pbVar1) goto LAB_002fc118;
  goto LAB_002fbe94;
}

