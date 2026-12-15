// 功能：功能未能确认；可见对 std::__cxx11::string::compare、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: FUN_00424c60
// address: 0x424c60
// body: available
// range: 0x424c60-0x425463 inclusive
// range: 0x4254e0-0x4254eb inclusive
// range: 0x425548-0x42554f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x425460 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4254e8 to 0x409330 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x425548 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42554c to 0x4093e0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and f
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


char FUN_00424c60(long param_1,long **param_2,char param_3,string *param_4,long param_5,char param_6
                 )

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long **pplVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long **local_d0;
  long lStack_c8;
  long *local_c0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  long local_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  long **local_58;
  long lStack_50;
  long *local_48 [2];
  long **local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  long *local_28;
  ulong local_20;
  undefined1 local_18 [16];
  undefined8 local_8;
  
  if (((*(int *)(param_5 + 0x20) < 400) || (*(long *)(param_1 + 0x240) == 0)) ||
     (iVar3 = (**(code **)(param_1 + 0x248))(param_1 + 0x230,param_4,param_5), iVar3 != 0)) {
    local_98 = local_88;
    local_78 = local_68;
    uStack_90 = 0;
    local_88[0] = 0;
    uStack_70 = 0;
    local_68[0] = 0;
    if (param_6 != '\0') goto LAB_00424ce0;
    if (param_3 == '\0') goto LAB_00424ed0;
LAB_00424d04:
    FUN_0040cdd8(&local_58,"Connection");
                    /* try { // try from 00424d20 to 00424d23 has its CatchHandler @ 00425564 */
    FUN_0040cdd8(&local_38,"close");
                    /* try { // try from 00424d34 to 00424d37 has its CatchHandler @ 00425558 */
    FUN_00424110(param_5 + 0x48,&local_58,&local_38);
  }
  else {
LAB_00424ce0:
    local_78 = local_68;
    local_98 = local_88;
    local_68[0] = 0;
    uStack_70 = 0;
    local_88[0] = 0;
    uStack_90 = 0;
                    /* try { // try from 00424cf4 to 00424d0f has its CatchHandler @ 00425570 */
    FUN_00424208(param_1,param_4,param_5,&local_98,&local_78);
    if (param_3 != '\0') goto LAB_00424d04;
LAB_00424ed0:
                    /* try { // try from 00424ee0 to 00424ee3 has its CatchHandler @ 004254d8 */
    FUN_0040cdd8((string *)&local_58,"Connection");
                    /* try { // try from 00424ef8 to 00424efb has its CatchHandler @ 00425464 */
    uVar7 = FUN_00419e48(param_4 + 0x90,(string *)&local_58,"",0);
                    /* try { // try from 00424f08 to 00424f0b has its CatchHandler @ 004254d0 */
    FUN_0040cdd8((string *)&local_38,uVar7);
    bVar1 = true;
    iVar3 = std::__cxx11::string::compare((string *)&local_38,"close");
    if (iVar3 != 0) {
      bVar1 = 399 < *(int *)(param_5 + 0x20);
    }
    if (local_38 != &local_28) {
      operator_delete(local_38);
    }
    if (local_58 != local_48) {
      operator_delete(local_58);
    }
    if (bVar1) goto LAB_00424d04;
                    /* try { // try from 00424f5c to 00424f5f has its CatchHandler @ 00425570 */
    FUN_0040cdd8((string *)&local_58,"timeout=");
                    /* try { // try from 00424f7c to 00424f7f has its CatchHandler @ 00425578 */
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x20,"%ld",(string *)&local_38,*(undefined8 *)(param_1 + 0x50));
                    /* try { // try from 00424f88 to 00424f8b has its CatchHandler @ 004254cc */
    std::__cxx11::string::_M_append
              ((string *)&local_58,(char *)local_38,CONCAT44(uStack_2c,local_30));
    if (local_38 != &local_28) {
      operator_delete(local_38);
    }
                    /* try { // try from 00424fac to 00424fcb has its CatchHandler @ 00425578 */
    std::__cxx11::string::append((string *)&local_58,", max=");
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x20,"%lu",(string *)&local_38,*(undefined8 *)(param_1 + 0x48));
                    /* try { // try from 00424fd4 to 00424fd7 has its CatchHandler @ 00425568 */
    std::__cxx11::string::_M_append
              ((string *)&local_58,(char *)local_38,CONCAT44(uStack_2c,local_30));
    if (local_38 != &local_28) {
      operator_delete(local_38);
    }
                    /* try { // try from 00424ff8 to 00424ffb has its CatchHandler @ 00425578 */
    FUN_0040cdd8((string *)&local_38,"Keep-Alive");
                    /* try { // try from 0042500c to 0042500f has its CatchHandler @ 0042556c */
    FUN_00424110(param_5 + 0x48,(string *)&local_38,(string *)&local_58);
  }
  lVar6 = param_5 + 0x48;
  if (local_38 != &local_28) {
    operator_delete(local_38);
  }
  if (local_58 != local_48) {
    operator_delete(local_58);
  }
  if (((*(long *)(param_5 + 0xc0) == 0) && (*(long *)(param_5 + 0x130) == 0)) &&
     (*(long *)(param_5 + 0x148) == 0)) {
LAB_0042501c:
                    /* try { // try from 00425028 to 00425073 has its CatchHandler @ 00425570 */
    FUN_0040cdd8(&local_38,"Content-Length");
    lVar4 = FUN_00419a68(lVar6,&local_38);
    if (lVar4 == 0) {
      if (local_38 != &local_28) {
        operator_delete(local_38);
      }
                    /* try { // try from 0042531c to 0042531f has its CatchHandler @ 00425570 */
      FUN_0040cdd8(&local_58,"Content-Length");
                    /* try { // try from 0042532c to 0042532f has its CatchHandler @ 00425528 */
      FUN_0040cdd8(&local_38,&DAT_0044b7d8);
                    /* try { // try from 0042533c to 0042533f has its CatchHandler @ 00425524 */
      FUN_00424110(lVar6,&local_58,&local_38);
      if (local_38 != &local_28) {
        operator_delete(local_38);
      }
      if (local_58 == local_48) goto LAB_00424dbc;
      operator_delete(local_58);
    }
    else {
      if (local_38 == &local_28) goto LAB_00424dbc;
      operator_delete(local_38);
    }
    iVar3 = std::__cxx11::string::compare(param_4,"HEAD");
  }
  else {
    local_38 = &local_28;
                    /* try { // try from 00424d8c to 00424deb has its CatchHandler @ 00425570 */
    FUN_0040bb60(&local_38,"Content-Type","");
    lVar4 = FUN_00419a68(lVar6,&local_38);
    if (lVar4 == 0) {
      if (local_38 != &local_28) {
        operator_delete(local_38);
      }
                    /* try { // try from 00425184 to 00425187 has its CatchHandler @ 00425570 */
      FUN_0040cdd8(&local_58,"Content-Type");
                    /* try { // try from 00425194 to 00425197 has its CatchHandler @ 00425574 */
      FUN_0040cdd8(&local_38,"text/plain");
                    /* try { // try from 004251a4 to 004251a7 has its CatchHandler @ 004254d4 */
      FUN_00424110(lVar6,&local_58,&local_38);
      if (local_38 != &local_28) {
        operator_delete(local_38);
      }
      pplVar5 = local_58;
      if (local_58 != local_48) goto LAB_00424db0;
    }
    else {
      pplVar5 = local_38;
      if (local_38 != &local_28) {
LAB_00424db0:
        operator_delete(pplVar5);
      }
    }
    if (((*(long *)(param_5 + 0xc0) == 0) && (*(long *)(param_5 + 0x130) == 0)) &&
       (*(long *)(param_5 + 0x148) == 0)) goto LAB_0042501c;
LAB_00424dbc:
    iVar3 = std::__cxx11::string::compare(param_4,"HEAD");
  }
  if (iVar3 == 0) {
    FUN_0040cdd8(&local_38,"Accept-Ranges");
    lVar4 = FUN_00419a68(lVar6,&local_38);
    if (lVar4 == 0) {
      if (local_38 != &local_28) {
        operator_delete(local_38);
      }
                    /* try { // try from 00425290 to 00425293 has its CatchHandler @ 00425570 */
      FUN_0040cdd8(&local_58,"Accept-Ranges");
                    /* try { // try from 004252a0 to 004252a3 has its CatchHandler @ 00425544 */
      FUN_0040cdd8(&local_38,"bytes");
                    /* try { // try from 004252b0 to 004252b3 has its CatchHandler @ 004254ac */
      FUN_00424110(lVar6,&local_58,&local_38);
      if (local_38 != &local_28) {
        operator_delete(local_38);
      }
      if (local_58 != local_48) {
        operator_delete(local_58);
      }
    }
    else if (local_38 != &local_28) {
      operator_delete(local_38);
    }
  }
  if (*(long *)(param_1 + 0x2a0) != 0) {
    (**(code **)(param_1 + 0x2a8))(param_1 + 0x290,param_4,param_5);
  }
  local_28 = (long *)local_18;
  local_38 = (long **)&PTR_LAB_004494e8;
  local_30 = 0;
  local_20 = 0;
  local_18[0] = 0;
  local_8 = 0;
                    /* try { // try from 00424e14 to 00424e37 has its CatchHandler @ 0042555c */
  lVar4 = FUN_004123e0(&local_38,*(undefined4 *)(param_5 + 0x20));
  if (lVar4 != 0) {
    if (*(long *)(param_1 + 0x410) == 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    lVar6 = (**(code **)(param_1 + 0x418))(param_1 + 0x400,&local_38,lVar6);
    if (0 < lVar6) {
      iVar3 = std::__cxx11::string::compare(param_4,"HEAD");
      if (((iVar3 != 0) && (uVar9 = *(ulong *)(param_5 + 0xc0), uVar9 != 0)) &&
         (*(long *)(param_5 + 0x148) == 0)) {
        if (0x7fffffffffffffff - local_20 < uVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004254e8 to 004254eb has its CatchHandler @ 0042555c */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 004252fc to 004252ff has its CatchHandler @ 0042555c */
        std::__cxx11::string::_M_append((string *)&local_28,*(char **)(param_5 + 0xb8),uVar9);
      }
      if (*(long *)(param_1 + 0x350) != 0) {
        iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x310));
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0042554c to 0042554f has its CatchHandler @ 0042555c */
          std::__throw_system_error(iVar3);
        }
        if (*(long *)(param_1 + 0x350) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00425548 to 0042554b has its CatchHandler @ 00425550 */
          std::__throw_bad_function_call();
        }
                    /* try { // try from 004250fc to 004250ff has its CatchHandler @ 0042552c */
        (**(code **)(param_1 + 0x358))(param_1 + 0x340,param_4,param_5);
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x310));
      }
      uVar9 = local_20;
      plVar8 = local_28;
      if (local_20 != 0) {
        uVar10 = 0;
        do {
                    /* try { // try from 00425148 to 0042514b has its CatchHandler @ 0042555c */
          lVar6 = (*(code *)(*param_2)[7])
                            (param_2,(undefined1 *)((long)plVar8 + uVar10),uVar9 - uVar10);
          if (lVar6 < 0) goto LAB_00424e40;
          uVar10 = uVar10 + lVar6;
        } while (uVar10 < uVar9);
      }
      iVar3 = std::__cxx11::string::compare(param_4,"HEAD");
      if ((iVar3 == 0) || (*(long *)(param_5 + 0x148) == 0)) {
        cVar2 = '\x01';
        goto LAB_00424e44;
      }
      lVar6 = *(long *)(param_5 + 0x130);
      local_a0 = param_1;
      if (lVar6 == 0) {
        if (*(char *)(param_5 + 0x178) == '\0') {
                    /* try { // try from 004253ec to 00425463 has its CatchHandler @ 0042555c */
          cVar2 = FUN_0040ff10(param_2,param_5 + 0x138,&local_a0);
        }
        else {
                    /* try { // try from 0042537c to 00425387 has its CatchHandler @ 0042555c */
          FUN_0041a508(param_4,param_5);
          plVar8 = operator_new(8);
          *plVar8 = (long)&PTR_LAB_00449410;
          local_a4 = 0;
                    /* try { // try from 004253b0 to 004253b3 has its CatchHandler @ 004254ec */
          cVar2 = FUN_004168b0(param_2,param_5 + 0x138,&local_a0,plVar8);
          if (*(code **)(*plVar8 + 8) == FUN_0040b1e8) {
            operator_delete(plVar8,8);
          }
          else {
            (**(code **)(*plVar8 + 8))(plVar8);
          }
        }
      }
      else {
        plVar8 = *(long **)(param_4 + 0x210);
        if (plVar8 == *(long **)(param_4 + 0x218)) {
          local_ac = 0;
          cVar2 = FUN_00419498(param_2,param_5 + 0x138,0,lVar6,param_1);
        }
        else if ((long)*(long **)(param_4 + 0x218) - (long)plVar8 == 0x10) {
          local_a8 = 0;
          cVar2 = FUN_00419498(param_2,param_5 + 0x138,*plVar8,(plVar8[1] - *plVar8) + 1,param_1);
        }
        else {
          local_c0 = &local_a0;
          local_d0 = param_2;
          lStack_c8 = param_5;
          local_58 = param_2;
          lStack_50 = param_5;
          local_48[0] = local_c0;
                    /* try { // try from 00425254 to 00425257 has its CatchHandler @ 0042555c */
          cVar2 = FUN_00416120(param_4,&local_78,&local_98,lVar6,param_2,param_2,&local_d0);
        }
      }
      if (cVar2 != '\0') {
        *(undefined1 *)(param_5 + 0x179) = 1;
        goto LAB_00424e44;
      }
    }
  }
LAB_00424e40:
  cVar2 = '\0';
LAB_00424e44:
  local_38 = (long **)&PTR_LAB_004494e8;
  if (local_28 != (long *)local_18) {
    operator_delete(local_28);
  }
  if (local_78 != local_68) {
    operator_delete(local_78);
  }
  if (local_98 != local_88) {
    operator_delete(local_98);
  }
  return cVar2;
}

