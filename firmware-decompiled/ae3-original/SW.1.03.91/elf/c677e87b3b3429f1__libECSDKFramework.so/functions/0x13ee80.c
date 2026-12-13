// 功能：ECAudioPlayManage：处理 Start 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayManage::onStart
// address: 0x13ee80
// body: available
// range: 0x13ee80-0x13f4cb inclusive
// range: 0x13f510-0x13f51f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13f51c to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECAudioPlayManage::onStart(ECSDKFrameWork::ECAudioType,
   ECSDKFrameWork::ECAudioInfo) */

void ECSDKFrameWork::ECAudioPlayManage::onStart
               (long param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  ECAudioDataArray *this;
  long lVar4;
  long lVar5;
  ECAudioPlayBuffer *pEVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 local_14 [4];
  int *local_10;
  int **local_8;
  
  local_14 = (undefined1  [4])param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStart:%u",param_2);
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf0));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  lVar5 = param_1 + 8;
  if (*(long *)(param_1 + 0x10) == 0) {
LAB_0013ef24:
                    /* try { // try from 0013ef28 to 0013ef2b has its CatchHandler @ 0013f508 */
    this = operator_new(0x48);
                    /* try { // try from 0013ef38 to 0013ef3b has its CatchHandler @ 0013f4f8 */
    ECAudioDataArray::ECAudioDataArray(this,0x1400000,0x5000);
    if (*(long *)(param_1 + 0x10) == 0) {
LAB_0013ef7c:
      local_10 = (int *)local_14;
                    /* try { // try from 0013ef90 to 0013ef93 has its CatchHandler @ 0013f508 */
      lVar4 = FUN_0013e620(param_1,lVar5);
    }
    else {
      lVar4 = lVar5;
      lVar8 = *(long *)(param_1 + 0x10);
      do {
        if (*(int *)(lVar8 + 0x20) < (int)local_14) {
          lVar7 = *(long *)(lVar8 + 0x18);
        }
        else {
          lVar7 = *(long *)(lVar8 + 0x10);
          lVar4 = lVar8;
        }
        lVar8 = lVar7;
      } while (lVar7 != 0);
      bVar2 = lVar5 == lVar4;
      lVar5 = lVar4;
      if ((bVar2) || ((int)local_14 < *(int *)(lVar4 + 0x20))) goto LAB_0013ef7c;
    }
    *(ECAudioDataArray **)(lVar4 + 0x28) = this;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar8 = lVar5;
    do {
      while (lVar7 = lVar4, *(int *)(lVar7 + 0x20) < (int)local_14) {
        lVar4 = *(long *)(lVar7 + 0x18);
        if (*(long *)(lVar7 + 0x18) == 0) goto LAB_0013ef10;
      }
      lVar4 = *(long *)(lVar7 + 0x10);
      lVar8 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_0013ef10:
    if ((lVar5 == lVar8) || ((int)local_14 < *(int *)(lVar8 + 0x20))) goto LAB_0013ef24;
  }
  lVar5 = param_1 + 0x98;
  if (*(long *)(param_1 + 0xa0) != 0) {
    lVar4 = *(long *)(param_1 + 0xa0);
    lVar8 = lVar5;
    do {
      while (lVar7 = lVar4, *(int *)(lVar7 + 0x20) < (int)local_14) {
        lVar4 = *(long *)(lVar7 + 0x18);
        if (*(long *)(lVar7 + 0x18) == 0) goto LAB_0013efc8;
      }
      lVar4 = *(long *)(lVar7 + 0x10);
      lVar8 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_0013efc8:
    if ((lVar8 != lVar5) && (*(int *)(lVar8 + 0x20) <= (int)local_14)) goto LAB_0013efe4;
  }
                    /* try { // try from 0013f404 to 0013f407 has its CatchHandler @ 0013f508 */
  pEVar6 = operator_new(0xa0);
                    /* try { // try from 0013f418 to 0013f41b has its CatchHandler @ 0013f4cc */
  ECAudioPlayBuffer::ECAudioPlayBuffer(pEVar6,param_1,local_14,1);
  lVar4 = lVar5;
  if (*(long *)(param_1 + 0xa0) == 0) {
LAB_0013f45c:
    local_8 = (int **)local_14;
                    /* try { // try from 0013f470 to 0013f473 has its CatchHandler @ 0013f508 */
    lVar4 = FUN_0013e6e0(param_1 + 0x90,lVar4);
  }
  else {
    lVar8 = *(long *)(param_1 + 0xa0);
    do {
      if (*(int *)(lVar8 + 0x20) < (int)local_14) {
        lVar7 = *(long *)(lVar8 + 0x18);
      }
      else {
        lVar7 = *(long *)(lVar8 + 0x10);
        lVar4 = lVar8;
      }
      lVar8 = lVar7;
    } while (lVar7 != 0);
    if ((lVar5 == lVar4) || ((int)local_14 < *(int *)(lVar4 + 0x20))) goto LAB_0013f45c;
  }
  *(ECAudioPlayBuffer **)(lVar4 + 0x28) = pEVar6;
LAB_0013efe4:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf0));
  lVar8 = *(long *)(param_1 + 0x70);
  lVar4 = param_1 + 0x68;
  iVar3 = 0;
  if (lVar8 == 0) goto LAB_0013f0ac;
  do {
    lVar7 = lVar4;
    do {
      while (*(int *)(lVar8 + 0x20) < (int)local_14) {
        lVar8 = *(long *)(lVar8 + 0x18);
        if (lVar8 == 0) goto LAB_0013f040;
      }
      plVar1 = (long *)(lVar8 + 0x10);
      lVar7 = lVar8;
      lVar8 = *plVar1;
    } while (*plVar1 != 0);
LAB_0013f040:
    if ((lVar7 != lVar4) && (*(int *)(lVar7 + 0x20) <= (int)local_14)) goto LAB_0013f06c;
    while( true ) {
      local_8 = (int **)local_14;
      lVar7 = FUN_0013de78(param_1 + 0x60,lVar7,&local_8);
LAB_0013f06c:
      if (*(char *)(lVar7 + 0x24) != '\0') {
        if (local_14 != (undefined1  [4])0x2) goto LAB_0013f0e0;
        local_10 = (int *)CONCAT44(local_10._4_4_,1);
        lVar8 = lVar4;
        lVar7 = *(long *)(param_1 + 0x70);
        if (*(long *)(param_1 + 0x70) == 0) goto LAB_0013f31c;
        goto LAB_0013f2f0;
      }
      ecLog(0x10,3,&DAT_001973f8,
            "[ECAudioPlayManage]:onStart AudioType:%u is running play, wait...%d",local_14,iVar3);
      iVar3 = iVar3 + 1;
      usleep(100000);
      lVar8 = *(long *)(param_1 + 0x70);
      if (lVar8 != 0) break;
LAB_0013f0ac:
      lVar7 = lVar4;
    }
  } while( true );
  while( true ) {
    plVar1 = (long *)(lVar7 + 0x10);
    lVar8 = lVar7;
    lVar7 = *plVar1;
    if (*plVar1 == 0) break;
LAB_0013f2f0:
    if (*(int *)(lVar7 + 0x20) < 1) {
      lVar7 = *(long *)(lVar7 + 0x18);
      if (lVar7 == 0) break;
      goto LAB_0013f2f0;
    }
  }
  if ((lVar4 == lVar8) || (1 < *(int *)(lVar8 + 0x20))) {
LAB_0013f31c:
    local_8 = &local_10;
    lVar8 = FUN_0013dde8(param_1 + 0x60,lVar8);
  }
  if (*(char *)(lVar8 + 0x24) == '\0') {
    iVar3 = 0;
    do {
      local_10 = (int *)CONCAT44(local_10._4_4_,1);
      lVar8 = lVar4;
      lVar7 = *(long *)(param_1 + 0x70);
      if (*(long *)(param_1 + 0x70) == 0) {
LAB_0013f3a4:
        local_8 = &local_10;
        lVar8 = FUN_0013dde8(param_1 + 0x60,lVar8,&local_8);
      }
      else {
        do {
          if (*(int *)(lVar7 + 0x20) < 1) {
            lVar9 = *(long *)(lVar7 + 0x18);
          }
          else {
            lVar9 = *(long *)(lVar7 + 0x10);
            lVar8 = lVar7;
          }
          lVar7 = lVar9;
        } while (lVar9 != 0);
        if ((lVar4 == lVar8) || (1 < *(int *)(lVar8 + 0x20))) goto LAB_0013f3a4;
      }
      if (*(char *)(lVar8 + 0x24) != '\0') break;
      ecLog(0x10,3,&DAT_001973f8,
            "[ECAudioPlayManage]: onStart when VR need to actived, but tts  is activing, so wait tts stop...%d"
            ,iVar3);
      iVar3 = iVar3 + 1;
      usleep(100000);
    } while( true );
  }
LAB_0013f0e0:
  lVar8 = param_1 + 0x38;
  if (*(long *)(param_1 + 0x40) == 0) {
LAB_0013f124:
    local_8 = (int **)local_14;
    lVar7 = FUN_0013de78(param_1 + 0x30,lVar8);
  }
  else {
    lVar7 = lVar8;
    lVar9 = *(long *)(param_1 + 0x40);
    do {
      while (*(int *)(lVar9 + 0x20) < (int)local_14) {
        lVar9 = *(long *)(lVar9 + 0x18);
        if (lVar9 == 0) goto LAB_0013f110;
      }
      plVar1 = (long *)(lVar9 + 0x10);
      lVar7 = lVar9;
      lVar9 = *plVar1;
    } while (*plVar1 != 0);
LAB_0013f110:
    bVar2 = lVar7 == lVar8;
    lVar8 = lVar7;
    if ((bVar2) || ((int)local_14 < *(int *)(lVar7 + 0x20))) goto LAB_0013f124;
  }
  *(undefined1 *)(lVar7 + 0x24) = 0;
  if (*(long *)(param_1 + 0x70) == 0) {
LAB_0013f184:
    local_8 = (int **)local_14;
    lVar8 = FUN_0013de78(param_1 + 0x60,lVar4);
  }
  else {
    lVar8 = lVar4;
    lVar7 = *(long *)(param_1 + 0x70);
    do {
      while (*(int *)(lVar7 + 0x20) < (int)local_14) {
        lVar7 = *(long *)(lVar7 + 0x18);
        if (lVar7 == 0) goto LAB_0013f170;
      }
      plVar1 = (long *)(lVar7 + 0x10);
      lVar8 = lVar7;
      lVar7 = *plVar1;
    } while (*plVar1 != 0);
LAB_0013f170:
    bVar2 = lVar4 == lVar8;
    lVar4 = lVar8;
    if ((bVar2) || ((int)local_14 < *(int *)(lVar8 + 0x20))) goto LAB_0013f184;
  }
  *(undefined1 *)(lVar8 + 0x24) = 0;
  lVar4 = lVar5;
  if (*(long *)(param_1 + 0xa0) == 0) {
LAB_0013f1e4:
    local_8 = (int **)local_14;
    lVar4 = FUN_0013e6e0(param_1 + 0x90,lVar4);
  }
  else {
    lVar8 = *(long *)(param_1 + 0xa0);
    do {
      while (*(int *)(lVar8 + 0x20) < (int)local_14) {
        lVar8 = *(long *)(lVar8 + 0x18);
        if (lVar8 == 0) goto LAB_0013f1d0;
      }
      plVar1 = (long *)(lVar8 + 0x10);
      lVar4 = lVar8;
      lVar8 = *plVar1;
    } while (*plVar1 != 0);
LAB_0013f1d0:
    if ((lVar5 == lVar4) || ((int)local_14 < *(int *)(lVar4 + 0x20))) goto LAB_0013f1e4;
  }
  ECAudioPlayBuffer::initialize(*(undefined8 *)(lVar4 + 0x28),param_3,param_4);
  if (*(long *)(param_1 + 0xa0) != 0) {
    lVar4 = lVar5;
    lVar8 = *(long *)(param_1 + 0xa0);
    do {
      while (*(int *)(lVar8 + 0x20) < (int)local_14) {
        lVar8 = *(long *)(lVar8 + 0x18);
        if (lVar8 == 0) goto LAB_0013f238;
      }
      plVar1 = (long *)(lVar8 + 0x10);
      lVar4 = lVar8;
      lVar8 = *plVar1;
    } while (*plVar1 != 0);
LAB_0013f238:
    bVar2 = lVar5 != lVar4;
    lVar5 = lVar4;
    if ((bVar2) && (*(int *)(lVar4 + 0x20) <= (int)local_14)) goto LAB_0013f264;
  }
  local_8 = (int **)local_14;
  lVar4 = FUN_0013e6e0(param_1 + 0x90,lVar5);
LAB_0013f264:
  ECAudioPlayBuffer::enableAudioDelay
            (*(ECAudioPlayBuffer **)(lVar4 + 0x28),*(bool *)(param_1 + 0x120),
             *(uint *)(param_1 + 0x124));
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStart end");
  return;
}

