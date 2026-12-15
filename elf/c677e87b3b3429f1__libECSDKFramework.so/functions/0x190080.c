// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: FUN_00190080
// address: 0x190080
// body: available
// range: 0x190080-0x1907f7 inclusive
// range: 0x190834-0x190887 inclusive
// range: 0x1908c4-0x1908f3 inclusive
// range: 0x1908fc-0x190907 inclusive
// range: 0x19090c-0x190917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19083c to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190848 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190854 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190860 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19086c to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190878 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190884 to 0x136010 <EXTERNAL>::std::__thr
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long * FUN_00190080(long *param_1,byte *param_2,ulong param_3,char param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  bool bVar10;
  byte *pbVar11;
  undefined8 *puVar12;
  long *plVar13;
  byte bVar14;
  uint uVar15;
  ulong local_58;
  undefined1 *local_40;
  ulong local_38;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined6 uStack_2e;
  long lStack_28;
  undefined8 *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == (byte *)0x0) {
    *(undefined1 *)(param_1 + 2) = 0;
    *param_1 = (long)(param_1 + 2);
    param_1[1] = 0;
    return param_1;
  }
  pbVar2 = param_2 + (param_3 & 0xffffffff);
  if (pbVar2 <= param_2) {
LAB_001902bc:
    local_40 = &local_30;
    local_38 = 1;
    local_30 = 0x22;
    uStack_2f = 0;
    strlen((char *)param_2);
                    /* try { // try from 001902e8 to 001902eb has its CatchHandler @ 001908bc */
    puVar12 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,(ulong)param_2);
    local_20 = &local_10;
    if ((undefined8 *)*puVar12 == puVar12 + 2) {
      local_10 = puVar12[2];
      uStack_8 = puVar12[3];
    }
    else {
      local_10 = puVar12[2];
      local_20 = (undefined8 *)*puVar12;
    }
    local_18 = puVar12[1];
    *puVar12 = puVar12 + 2;
    puVar12[1] = 0;
    *(undefined1 *)(puVar12 + 2) = 0;
    if (local_18 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00190884 to 00190887 has its CatchHandler @ 00190888 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 00190344 to 00190347 has its CatchHandler @ 00190888 */
    plVar13 = (long *)std::__cxx11::string::_M_append((char *)&local_20,0x1a32f8);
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
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40 == &local_30) {
      return param_1;
    }
    operator_delete(local_40);
    return param_1;
  }
  if ((char)*param_2 < '\0') {
    pbVar11 = param_2;
    do {
      pbVar11 = pbVar11 + 1;
      if (pbVar2 == pbVar11) goto LAB_001902bc;
    } while ((char)*pbVar11 < '\0');
  }
  local_40 = &local_30;
  local_30 = 0;
  local_38 = 0;
                    /* try { // try from 001900f8 to 001902b3 has its CatchHandler @ 001908f4 */
  std::__cxx11::string::reserve((ulong)&local_40);
  if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_40,0x1a32f8);
LAB_00190138:
  bVar14 = *param_2;
  bVar10 = false;
  if (bVar14 == 0xc) goto LAB_0019025c;
  do {
    uVar9 = local_38;
    uVar15 = (uint)bVar14;
    if (bVar14 < 0xc || bVar10) {
      if (uVar15 == 9) {
        if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_40,0x1a3330);
      }
      else if (uVar15 == 10) {
        if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_40,0x1a3320);
      }
      else if (uVar15 == 8) {
        if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_40,0x1a3310);
      }
      else {
LAB_00190164:
        if (param_4 != '\0') {
          uVar3 = CONCAT62(uStack_2e,CONCAT11(uStack_2f,local_30));
          if (local_40 == &local_30) {
            uVar3 = 0xf;
          }
          if (local_38 + 1 <= uVar3) goto LAB_00190190;
          goto LAB_00190620;
        }
        if (uVar15 < 0x80) {
LAB_001905e8:
          if (uVar15 - 0x20 < 0x60) break;
LAB_001904b0:
          if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_40,0x1a3338);
          local_20 = &local_10;
          std::__cxx11::string::_M_construct((ulong)&local_20,'\x04');
          uVar7 = (uVar15 >> 8) * 2;
          uVar15 = (uVar15 & 0xff) * 2;
          *(undefined *)local_20 = (&DAT_001a30f0)[uVar7];
          uVar5 = (&DAT_001a30f0)[uVar15 + 1];
          uVar6 = (&DAT_001a30f0)[uVar15];
          *(undefined *)((long)local_20 + 1) = (&DAT_001a30f0)[uVar7 + 1];
          *(undefined1 *)((long)local_20 + 2) = uVar6;
          *(undefined1 *)((long)local_20 + 3) = uVar5;
                    /* try { // try from 00190540 to 00190543 has its CatchHandler @ 00190908 */
          std::__cxx11::string::_M_append((char *)&local_40,(ulong)local_20);
        }
        else {
          if (uVar15 < 0xe0) {
            if (1 < (long)pbVar2 - (long)param_2) {
              param_2 = param_2 + 1;
              uVar15 = (uVar15 & 0x1f) << 6 | *param_2 & 0x3f;
              if (0x7f < uVar15) goto LAB_001905e8;
            }
LAB_001904ac:
            uVar15 = 0xfffd;
            goto LAB_001904b0;
          }
          if (uVar15 < 0xf0) {
            if (2 < (long)pbVar2 - (long)param_2) {
              pbVar11 = param_2 + 1;
              param_2 = param_2 + 2;
              uVar15 = (*pbVar11 & 0x3f) << 6 | (uVar15 & 0xf) << 0xc | *param_2 & 0x3f;
              bVar10 = uVar15 - 0xd800 < 0x800;
              if ((!bVar10 && 0x7fe < uVar15) && (bVar10 || uVar15 != 0x7ff)) goto LAB_001905e8;
            }
            goto LAB_001904ac;
          }
          if ((0xf7 < uVar15) || ((long)pbVar2 - (long)param_2 < 4)) goto LAB_001904ac;
          pbVar11 = param_2 + 1;
          pbVar1 = param_2 + 2;
          param_2 = param_2 + 3;
          uVar15 = (*pbVar11 & 0x3f) << 0xc | (uVar15 & 7) << 0x12 |
                   (*pbVar1 & 0x3f) << 6 | *param_2 & 0x3f;
          if (uVar15 < 0x10000) goto LAB_001904ac;
          uVar15 = uVar15 - 0x10000;
          if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append((char *)&local_40,0x1a3338);
          uVar7 = (uVar15 >> 10) + 0xd800;
          local_20 = &local_10;
          std::__cxx11::string::_M_construct((ulong)&local_20,'\x04');
          uVar8 = (uVar7 >> 8) * 2;
          uVar7 = (uVar7 & 0xff) * 2;
          *(undefined *)local_20 = (&DAT_001a30f0)[uVar8];
          uVar5 = (&DAT_001a30f0)[uVar7];
          uVar6 = (&DAT_001a30f0)[uVar7 + 1];
          *(undefined *)((long)local_20 + 1) = (&DAT_001a30f0)[uVar8 + 1];
          *(undefined1 *)((long)local_20 + 2) = uVar5;
          *(undefined1 *)((long)local_20 + 3) = uVar6;
                    /* try { // try from 00190734 to 00190737 has its CatchHandler @ 001907f8 */
          std::__cxx11::string::_M_append((char *)&local_40,(ulong)local_20);
          if (local_20 != &local_10) {
            operator_delete(local_20);
          }
          if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019083c to 0019087b has its CatchHandler @ 001908f4 */
            std::__throw_length_error("basic_string::append");
          }
                    /* try { // try from 00190768 to 0019079f has its CatchHandler @ 001908f4 */
          std::__cxx11::string::_M_append((char *)&local_40,0x1a3338);
          uVar15 = (uVar15 & 0x3ff) + 0xdc00;
          local_20 = &local_10;
          std::__cxx11::string::_M_construct((ulong)&local_20,'\x04');
          uVar7 = (uVar15 >> 8) * 2;
          uVar15 = (uVar15 & 0xff) * 2;
          *(undefined *)local_20 = (&DAT_001a30f0)[uVar7];
          uVar5 = (&DAT_001a30f0)[uVar15];
          uVar6 = (&DAT_001a30f0)[uVar15 + 1];
          *(undefined *)((long)local_20 + 1) = (&DAT_001a30f0)[uVar7 + 1];
          *(undefined1 *)((long)local_20 + 2) = uVar5;
          *(undefined1 *)((long)local_20 + 3) = uVar6;
                    /* try { // try from 001907f0 to 001907f3 has its CatchHandler @ 00190830 */
          std::__cxx11::string::_M_append((char *)&local_40,(ulong)local_20);
        }
        if (local_20 != &local_10) {
          operator_delete(local_20);
        }
      }
    }
    else if (uVar15 == 0x22) {
      if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_40,0x1a3300);
    }
    else if (uVar15 == 0x5c) {
      if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 001903e0 to 001904ef has its CatchHandler @ 001908f4 */
      std::__cxx11::string::_M_append((char *)&local_40,0x1a3308);
    }
    else {
      if (uVar15 != 0xd) goto LAB_00190164;
      if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001908cc to 00190917 has its CatchHandler @ 001908f4 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_40,0x1a3328);
    }
    while( true ) {
      param_2 = param_2 + 1;
      if (param_2 == pbVar2) goto LAB_001901b0;
      bVar14 = *param_2;
      bVar10 = bVar14 == 0xc;
      if (!bVar10) break;
LAB_0019025c:
      if (0x7fffffffffffffff - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_40,0x1a3318);
    }
  } while( true );
  uVar3 = CONCAT62(uStack_2e,CONCAT11(uStack_2f,local_30));
  if (local_40 == &local_30) {
    uVar3 = 0xf;
  }
  bVar14 = (byte)uVar15;
  if (uVar3 < local_38 + 1) {
LAB_00190620:
                    /* try { // try from 00190634 to 001906df has its CatchHandler @ 001908f4 */
    std::__cxx11::string::_M_mutate((ulong)&local_40,local_38,(char *)0x0,0);
  }
LAB_00190190:
  local_58 = uVar9 + 1;
  local_40[uVar9] = bVar14;
  param_2 = param_2 + 1;
  local_38 = local_58;
  local_40[local_58] = 0;
  if (param_2 == pbVar2) {
LAB_001901b0:
    if (local_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((char *)&local_40,0x1a32f8);
    *param_1 = (long)(param_1 + 2);
    if (local_40 == &local_30) {
      param_1[2] = CONCAT62(uStack_2e,CONCAT11(uStack_2f,local_30));
      param_1[3] = lStack_28;
    }
    else {
      *param_1 = (long)local_40;
      param_1[2] = CONCAT62(uStack_2e,CONCAT11(uStack_2f,local_30));
    }
    param_1[1] = local_38;
    return param_1;
  }
  goto LAB_00190138;
}

