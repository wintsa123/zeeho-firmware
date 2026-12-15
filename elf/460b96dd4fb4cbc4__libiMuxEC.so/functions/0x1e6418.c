// 功能：功能未能确认；可见对 strpbrk、strlen 的调用。
// rea decompile_all
// name: Json::valueToQuotedString[abi:cxx11]
// address: 0x1e6418
// body: available
// range: 0x1e6418-0x1e6c93 inclusive
// range: 0x1e6cb4-0x1e6cd7 inclusive
// range: 0x1e6d10-0x1e6d1f inclusive
// range: 0x1e6d4c-0x1e6d63 inclusive
// range: 0x1e6db0-0x1e6ddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1e6c90 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e6cbc to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e6cc8 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e6cd4 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e6d1c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e6d54 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e6d60 to 0x190e60 <EXTERNAL>::std::__thr
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::valueToQuotedString[abi:cxx11](char const*) */

void __thiscall Json::valueToQuotedString_abi_cxx11_(Json *this,char *param_1)

{
  ulong uVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  bool bVar5;
  char *pcVar6;
  ulong *puVar7;
  size_t sVar8;
  undefined8 *puVar9;
  Json *pJVar10;
  long lVar11;
  long *in_x8;
  Json JVar12;
  long *plVar13;
  undefined1 *local_1f8;
  ulong local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  long lStack_1e0;
  ulong *local_1d8;
  size_t local_1d0;
  ulong local_1c8 [2];
  ulong *local_1b8;
  size_t local_1b0;
  ulong local_1a8 [2];
  ulong *local_198;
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
  
  if (this == (Json *)0x0) {
    *in_x8 = (long)(in_x8 + 2);
    FUN_001e45b0();
    return;
  }
  pcVar6 = strpbrk((char *)this,"\"\\\b\f\n\r\t");
  if (pcVar6 == (char *)0x0) {
    pJVar10 = this;
    do {
      JVar12 = *pJVar10;
      if (JVar12 == (Json)0x0) {
        local_198 = local_188;
        FUN_001e45b0(&local_198,&DAT_00311fb0,&DAT_00311fb1);
        sVar8 = strlen((char *)this);
        if (0x7fffffffffffffff - local_190 < sVar8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e6ddc to 001e6ddf has its CatchHandler @ 001e6d64 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 001e6980 to 001e6983 has its CatchHandler @ 001e6d64 */
        puVar9 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_198,(ulong)this);
        local_178 = (code *)&local_168;
        if ((code *)*puVar9 == (code *)(puVar9 + 2)) {
          local_168 = puVar9[2];
          uStack_160 = puVar9[3];
        }
        else {
          local_168 = puVar9[2];
          local_178 = (code *)*puVar9;
        }
        local_170 = (code *)puVar9[1];
        *puVar9 = puVar9 + 2;
        puVar9[1] = 0;
        *(undefined1 *)(puVar9 + 2) = 0;
        if (local_170 != (code *)0x7fffffffffffffff) {
                    /* try { // try from 001e69d8 to 001e69db has its CatchHandler @ 001e6cd8 */
          plVar13 = (long *)std::__cxx11::string::_M_append((char *)&local_178,0x311fb0);
          *in_x8 = (long)(in_x8 + 2);
          if ((long *)*plVar13 == plVar13 + 2) {
            lVar11 = plVar13[3];
            in_x8[2] = plVar13[2];
            in_x8[3] = lVar11;
          }
          else {
            *in_x8 = *plVar13;
            in_x8[2] = plVar13[2];
          }
          in_x8[1] = plVar13[1];
          *plVar13 = (long)(plVar13 + 2);
          plVar13[1] = 0;
          *(undefined1 *)(plVar13 + 2) = 0;
          if (local_178 != (code *)&local_168) {
            operator_delete(local_178);
          }
          if (local_198 == local_188) {
            return;
          }
          operator_delete(local_198);
          return;
        }
        goto LAB_001e6d14;
      }
      pJVar10 = pJVar10 + 1;
    } while (0x1e < (byte)((char)JVar12 - 1U));
  }
  strlen((char *)this);
  local_1f8 = &local_1e8;
  local_1f0 = 0;
  local_1e8 = 0;
                    /* try { // try from 001e647c to 001e64a3 has its CatchHandler @ 001e6c94 */
  std::__cxx11::string::reserve((ulong)&local_1f8);
  if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e6c90 to 001e6c93 has its CatchHandler @ 001e6c94 */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_1f8,0x311fb0);
  JVar12 = *this;
  if (JVar12 == (Json)0x0) {
LAB_001e6740:
    if (local_1f0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e6cbc to 001e6cd7 has its CatchHandler @ 001e6c94 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 001e675c to 001e690b has its CatchHandler @ 001e6c94 */
    std::__cxx11::string::_M_append((char *)&local_1f8,0x311fb0);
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
LAB_001e64c0:
  bVar5 = false;
  if (JVar12 == (Json)0xc) goto LAB_001e67f0;
  do {
    uVar4 = local_1f0;
    if ((byte)JVar12 < 0xc || bVar5) {
      if (JVar12 == (Json)0x9) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21c8);
      }
      else if (JVar12 == (Json)0xa) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21b8);
      }
      else if (JVar12 == (Json)0x8) {
        if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21a8);
      }
      else {
LAB_001e64e4:
        if ((byte)((char)JVar12 - 1U) < 0x1f) break;
        uVar2 = CONCAT71(uStack_1e7,local_1e8);
        uVar1 = local_1f0 + 1;
        if (local_1f8 == &local_1e8) {
          uVar2 = 0xf;
        }
        if (uVar2 < uVar1) {
                    /* try { // try from 001e6b2c to 001e6b2f has its CatchHandler @ 001e6c94 */
          std::__cxx11::string::_M_mutate((ulong)&local_1f8,local_1f0,(char *)0x0,0);
        }
        *(Json *)(local_1f8 + uVar4) = JVar12;
        local_1f8[uVar1] = 0;
        local_1f0 = uVar1;
      }
    }
    else if (JVar12 == (Json)0x22) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f2198);
    }
    else if (JVar12 == (Json)0x5c) {
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21a0);
    }
    else {
      if (JVar12 != (Json)0xd) goto LAB_001e64e4;
      if (0x7fffffffffffffff - local_1f0 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e6d54 to 001e6dd3 has its CatchHandler @ 001e6c94 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_1f8,0x2f21c0);
    }
    while( true ) {
      this = this + 1;
      JVar12 = *this;
      if (JVar12 == (Json)0x0) goto LAB_001e6740;
      bVar5 = JVar12 == (Json)0xc;
      if (!bVar5) break;
LAB_001e67f0:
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
  lVar11 = *(long *)(_strftime + -0x18);
  local_108[0] = std::__cxx11::stringbuf::str;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined8 *)((ostream *)&local_178 + lVar11) = _strrchr;
                    /* try { // try from 001e6538 to 001e653b has its CatchHandler @ 001e6d6c */
  std::ios::init((streambuf *)((ostream *)&local_178 + lVar11));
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
                    /* try { // try from 001e65a0 to 001e65a3 has its CatchHandler @ 001e6d88 */
  std::ios::init((streambuf *)local_108);
                    /* try { // try from 001e65b4 to 001e6607 has its CatchHandler @ 001e6da8 */
  std::__ostream_insert<char,std::char_traits<char>>((ostream *)&local_178,"\\u",2);
  lVar11 = *(long *)(local_178 + -0x18);
  cVar3 = acStack_98[lVar11 + 1];
  *(uint *)(alStack_138 + lVar11 + -0x28) =
       *(uint *)(alStack_138 + lVar11 + -0x28) & 0xffffffb5 | 0x4008;
  if (cVar3 == '\0') {
    plVar13 = *(long **)((long)auStack_88 + lVar11);
    if (plVar13 == (long *)0x0) {
                    /* try { // try from 001e6d10 to 001e6d13 has its CatchHandler @ 001e6da8 */
      std::__throw_bad_cast();
LAB_001e6d14:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001e6d1c to 001e6d1f has its CatchHandler @ 001e6cd8 */
      std::__throw_length_error("basic_string::append");
    }
    if ((char)plVar13[7] == '\0') {
                    /* try { // try from 001e6bd8 to 001e6c07 has its CatchHandler @ 001e6da8 */
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*plVar13 + 0x30) != std::ctype<char>::do_widen) {
        (**(code **)(*plVar13 + 0x30))(plVar13,0x20);
      }
    }
    acStack_98[lVar11 + 1] = '\x01';
  }
  acStack_98[lVar11] = '0';
  JVar12 = *this;
  *(undefined8 *)(alStack_138 + *(long *)(local_178 + -0x18) + -0x30) = 4;
  std::ostream::operator<<((ostream *)&local_178,(uint)(byte)JVar12);
  local_1d8 = local_1c8;
  local_1d0 = 0;
  local_1c8[0] = local_1c8[0] & 0xffffffffffffff00;
  if (local_148 == 0) {
                    /* try { // try from 001e6bc0 to 001e6bc3 has its CatchHandler @ 001e6d48 */
    std::__cxx11::string::_M_assign((string *)&local_1d8);
    goto LAB_001e669c;
  }
  if (local_158 < local_148) {
    local_198 = local_188;
                    /* try { // try from 001e6640 to 001e6643 has its CatchHandler @ 001e6d48 */
    FUN_001e45b0(&local_198,uStack_150,local_148);
    uVar4 = local_1c8[0];
    puVar7 = local_1d8;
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
        if (puVar7 != (ulong *)0x0) {
          local_198 = puVar7;
          local_188[0] = uVar4;
          goto LAB_001e6680;
        }
      }
      local_1c8[0] = local_188[0];
      local_1d0 = local_190;
      local_1d8 = local_198;
      local_198 = local_188;
    }
LAB_001e6680:
    local_190 = 0;
    *(undefined1 *)local_198 = 0;
    puVar7 = local_198;
    if (local_198 == local_188) goto LAB_001e669c;
  }
  else {
    local_1b8 = local_1a8;
                    /* try { // try from 001e6aa0 to 001e6aa3 has its CatchHandler @ 001e6d48 */
    FUN_001e45b0(&local_1b8,uStack_150);
    uVar4 = local_1c8[0];
    puVar7 = local_1d8;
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
        if (puVar7 != (ulong *)0x0) {
          local_1b8 = puVar7;
          local_1a8[0] = uVar4;
          goto LAB_001e6ae0;
        }
      }
      local_1c8[0] = local_1a8[0];
      local_1d0 = local_1b0;
      local_1d8 = local_1b8;
      local_1b8 = local_1a8;
    }
LAB_001e6ae0:
    local_1b0 = 0;
    *(undefined1 *)local_1b8 = 0;
    puVar7 = local_1b8;
    if (local_1b8 == local_1a8) goto LAB_001e669c;
  }
  operator_delete(puVar7);
LAB_001e669c:
                    /* try { // try from 001e66a4 to 001e66a7 has its CatchHandler @ 001e6d20 */
  std::__cxx11::string::_M_append((char *)&local_1f8,(ulong)local_1d8);
  if (local_1d8 != local_1c8) {
    operator_delete(local_1d8);
  }
  local_178 = __sigsetjmp;
  local_170 = operator_delete;
  local_108[0] = pthread_mutex_destroy;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_170 = fseek;
  std::locale::~locale(alStack_138);
  local_178 = _strftime;
  *(undefined8 *)((ostream *)&local_178 + *(long *)(_strftime + -0x18)) = _strrchr;
  local_108[0] = std::__cxx11::stringbuf::str;
  std::ios_base::~ios_base((ios_base *)local_108);
  this = this + 1;
  JVar12 = *this;
  if (JVar12 == (Json)0x0) goto LAB_001e6740;
  goto LAB_001e64c0;
}

