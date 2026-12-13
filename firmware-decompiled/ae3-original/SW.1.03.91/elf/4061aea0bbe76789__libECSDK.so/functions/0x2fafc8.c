// 功能：功能未能确认；可见对 strpbrk、strlen 的调用。
// rea decompile_all
// name: Json::valueToQuotedString[abi:cxx11]
// address: 0x2fafc8
// body: available
// range: 0x2fafc8-0x2fb843 inclusive
// range: 0x2fb864-0x2fb887 inclusive
// range: 0x2fb8c0-0x2fb8cf inclusive
// range: 0x2fb8fc-0x2fb913 inclusive
// range: 0x2fb960-0x2fb98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2fb840 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fb86c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fb878 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fb884 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fb8c0 to 0x1e7540 std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fb8cc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2fb904 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* Json::valueToQuotedString[abi:cxx11](char const*) */

void __thiscall Json::valueToQuotedString_abi_cxx11_(Json *this,char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  bool bVar6;
  char *pcVar7;
  size_t sVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  Json *pJVar12;
  long *in_x8;
  Json JVar13;
  undefined *puVar14;
  ctype<char> *this_00;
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
  
  if (this == (Json *)0x0) {
    *in_x8 = (long)(in_x8 + 2);
    FUN_002f9160();
    return;
  }
  pcVar7 = strpbrk((char *)this,"\"\\\b\f\n\r\t");
  if (pcVar7 == (char *)0x0) {
    pJVar12 = this;
    do {
      JVar13 = *pJVar12;
      if (JVar13 == (Json)0x0) {
        local_198 = local_188;
        FUN_002f9160((string *)&local_198,&DAT_0041a860,&DAT_0041a861);
        sVar8 = strlen((char *)this);
        if (0x7fffffffffffffff - local_190 < sVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fb98c to 002fb98f has its CatchHandler @ 002fb914 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 002fb530 to 002fb533 has its CatchHandler @ 002fb914 */
        puVar10 = (undefined8 *)
                  std::__cxx11::string::_M_append((string *)&local_198,(char *)this,sVar8);
        local_178 = (undefined **)&local_168;
        if ((undefined8 *)*puVar10 == puVar10 + 2) {
          local_168 = puVar10[2];
          uStack_160 = puVar10[3];
        }
        else {
          local_168 = puVar10[2];
          local_178 = (undefined **)*puVar10;
        }
        local_170 = (undefined **)puVar10[1];
        *puVar10 = puVar10 + 2;
        puVar10[1] = 0;
        *(undefined1 *)(puVar10 + 2) = 0;
        if (local_170 == (undefined **)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fb8cc to 002fb8cf has its CatchHandler @ 002fb888 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 002fb588 to 002fb58b has its CatchHandler @ 002fb888 */
        plVar11 = (long *)std::__cxx11::string::_M_append((string *)&local_178,"\"",1);
        *in_x8 = (long)(in_x8 + 2);
        if ((long *)*plVar11 == plVar11 + 2) {
          lVar3 = plVar11[3];
          in_x8[2] = plVar11[2];
          in_x8[3] = lVar3;
        }
        else {
          *in_x8 = *plVar11;
          in_x8[2] = plVar11[2];
        }
        in_x8[1] = plVar11[1];
        *plVar11 = (long)(plVar11 + 2);
        plVar11[1] = 0;
        *(undefined1 *)(plVar11 + 2) = 0;
        if (local_178 != (undefined **)&local_168) {
          operator_delete(local_178);
        }
        if (local_198 == local_188) {
          return;
        }
        operator_delete(local_198);
        return;
      }
      pJVar12 = pJVar12 + 1;
    } while (0x1e < (byte)((char)JVar13 - 1U));
  }
  sVar8 = strlen((char *)this);
  local_1f8 = &local_1e8;
  local_1f0 = 0;
  local_1e8 = 0;
                    /* try { // try from 002fb02c to 002fb053 has its CatchHandler @ 002fb844 */
  std::__cxx11::string::reserve((string *)&local_1f8,sVar8 * 2 + 3);
  if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fb840 to 002fb843 has its CatchHandler @ 002fb844 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_1f8,"\"",1);
  JVar13 = *this;
  if (JVar13 == (Json)0x0) {
LAB_002fb2f0:
    if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fb86c to 002fb887 has its CatchHandler @ 002fb844 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002fb30c to 002fb4bb has its CatchHandler @ 002fb844 */
    std::__cxx11::string::_M_append((string *)&local_1f8,"\"",1);
    *in_x8 = (long)(in_x8 + 2);
    if (local_1f8 == &local_1e8) {
      in_x8[2] = CONCAT71(uStack_1e7,local_1e8);
      in_x8[3] = lStack_1e0;
    }
    else {
      *in_x8 = (long)local_1f8;
      in_x8[2] = CONCAT71(uStack_1e7,local_1e8);
    }
    in_x8[1] = local_1f0;
    return;
  }
LAB_002fb070:
  bVar6 = false;
  if (JVar13 == (Json)0xc) goto LAB_002fb3a0;
  do {
    uVar5 = local_1f0;
    if ((byte)JVar13 < 0xc || bVar6) {
      if (JVar13 == (Json)0x9) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_1f8,"\\t",2);
      }
      else if (JVar13 == (Json)0xa) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_1f8,"\\n",2);
      }
      else if (JVar13 == (Json)0x8) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)&local_1f8,"\\b",2);
      }
      else {
LAB_002fb094:
        if ((byte)((char)JVar13 - 1U) < 0x1f) break;
        uVar2 = CONCAT71(uStack_1e7,local_1e8);
        uVar1 = local_1f0 + 1;
        if (local_1f8 == &local_1e8) {
          uVar2 = 0xf;
        }
        if (uVar2 < uVar1) {
                    /* try { // try from 002fb6dc to 002fb6df has its CatchHandler @ 002fb844 */
          std::__cxx11::string::_M_mutate((string *)&local_1f8,local_1f0,0,(char *)0x0,1);
        }
        *(Json *)(local_1f8 + uVar5) = JVar13;
        local_1f8[uVar1] = 0;
        local_1f0 = uVar1;
      }
    }
    else if (JVar13 == (Json)0x22) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\\"",2);
    }
    else if (JVar13 == (Json)0x5c) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\\\",2);
    }
    else {
      if (JVar13 != (Json)0xd) goto LAB_002fb094;
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fb904 to 002fb983 has its CatchHandler @ 002fb844 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&local_1f8,"\\r",2);
    }
    while( true ) {
      this = this + 1;
      JVar13 = *this;
      if (JVar13 == (Json)0x0) goto LAB_002fb2f0;
      bVar6 = JVar13 == (Json)0xc;
      if (!bVar6) break;
LAB_002fb3a0:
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
                    /* try { // try from 002fb0e8 to 002fb0eb has its CatchHandler @ 002fb91c */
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
                    /* try { // try from 002fb150 to 002fb153 has its CatchHandler @ 002fb938 */
  std::ios::init((ios *)local_108,(streambuf *)&local_170);
                    /* try { // try from 002fb164 to 002fb1b7 has its CatchHandler @ 002fb958 */
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\u",2);
  puVar14 = local_178[-3];
  cVar4 = acStack_98[(long)(puVar14 + 1)];
  *(uint *)(alStack_138 + (long)(puVar14 + -0x28)) =
       *(uint *)(alStack_138 + (long)(puVar14 + -0x28)) & 0xffffffb5 | 0x4008;
  if (cVar4 == '\0') {
    this_00 = *(ctype<char> **)((long)auStack_88 + (long)puVar14);
    if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002fb8c0 to 002fb8c3 has its CatchHandler @ 002fb958 */
      std::__throw_bad_cast();
    }
    if (this_00[0x38] == (ctype<char>)0x0) {
                    /* try { // try from 002fb788 to 002fb7b7 has its CatchHandler @ 002fb958 */
      std::ctype<char>::_M_widen_init(this_00);
      if (*(code **)(*(long *)this_00 + 0x30) != std::ctype<char>::do_widen) {
        (**(code **)(*(long *)this_00 + 0x30))(this_00,0x20);
      }
    }
    acStack_98[(long)(puVar14 + 1)] = '\x01';
  }
  acStack_98[(long)puVar14] = '0';
  JVar13 = *this;
  *(undefined8 *)(alStack_138 + (long)(local_178[-3] + -0x30)) = 4;
  std::ostream::operator<<((ostream *)&local_178,(uint)(byte)JVar13);
  local_1d8 = local_1c8;
  local_1d0 = 0;
  local_1c8[0] = local_1c8[0] & 0xffffffffffffff00;
  if (local_148 == 0) {
                    /* try { // try from 002fb770 to 002fb773 has its CatchHandler @ 002fb8f8 */
    std::__cxx11::string::_M_assign((string *)&local_1d8,(string *)&local_128);
    goto LAB_002fb24c;
  }
  if (local_158 < local_148) {
    local_198 = local_188;
                    /* try { // try from 002fb1f0 to 002fb1f3 has its CatchHandler @ 002fb8f8 */
    FUN_002f9160(&local_198,uStack_150,local_148);
    uVar5 = local_1c8[0];
    puVar9 = local_1d8;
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
        if (puVar9 != (ulong *)0x0) {
          local_198 = puVar9;
          local_188[0] = uVar5;
          goto LAB_002fb230;
        }
      }
      local_1c8[0] = local_188[0];
      local_1d0 = local_190;
      local_1d8 = local_198;
      local_198 = local_188;
    }
LAB_002fb230:
    local_190 = 0;
    *(undefined1 *)local_198 = 0;
    puVar9 = local_198;
    if (local_198 == local_188) goto LAB_002fb24c;
  }
  else {
    local_1b8 = local_1a8;
                    /* try { // try from 002fb650 to 002fb653 has its CatchHandler @ 002fb8f8 */
    FUN_002f9160(&local_1b8,uStack_150);
    uVar5 = local_1c8[0];
    puVar9 = local_1d8;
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
        if (puVar9 != (ulong *)0x0) {
          local_1b8 = puVar9;
          local_1a8[0] = uVar5;
          goto LAB_002fb690;
        }
      }
      local_1c8[0] = local_1a8[0];
      local_1d0 = local_1b0;
      local_1d8 = local_1b8;
      local_1b8 = local_1a8;
    }
LAB_002fb690:
    local_1b0 = 0;
    *(undefined1 *)local_1b8 = 0;
    puVar9 = local_1b8;
    if (local_1b8 == local_1a8) goto LAB_002fb24c;
  }
  operator_delete(puVar9);
LAB_002fb24c:
                    /* try { // try from 002fb254 to 002fb257 has its CatchHandler @ 002fb8d0 */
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
  local_170 = &PTR__streambuf_004b3c38;
  std::locale::~locale(alStack_138);
  local_178 = (undefined **)&DAT_004b26c8;
  local_108[0] = &PTR__ios_004b2370;
  std::ios_base::~ios_base((ios_base *)local_108);
  this = this + 1;
  JVar13 = *this;
  if (JVar13 == (Json)0x0) goto LAB_002fb2f0;
  goto LAB_002fb070;
}

