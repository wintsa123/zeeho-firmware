// 功能：功能未能确认；检查函数指针 DAT_00551270 是否为空。
// rea decompile_all
// name: ecLog
// address: 0x3058e0
// body: available
// range: 0x3058e0-0x3061ab inclusive
// range: 0x3061e4-0x306213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x305d7c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x305ddc to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x305de8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x305fc4 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x306024 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x30608c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3060ec to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is exclu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00305dec) */

ulong ecLog(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9
           ,int param_10,char *param_11,char *param_12,undefined8 param_13,undefined8 param_14,
           undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long param3;
  size_t sVar6;
  tm *__tp;
  char **param0;
  undefined1 *local_81d0;
  undefined1 *puStack_81c8;
  undefined8 *local_81c0;
  undefined8 uStack_81b8;
  timeval tStack_81b0;
  undefined1 *local_81a0;
  long local_8198;
  undefined1 local_8190 [16];
  char *local_8160;
  undefined8 uStack_8158;
  char local_8150 [16];
  char local_8140 [4256];
  char *apcStack_70a0 [512];
  char *apcStack_60a0 [512];
  char *apcStack_50a0 [512];
  char *apcStack_40a0 [512];
  char *apcStack_30a0 [512];
  char *local_20a0;
  undefined8 local_2098;
  char local_2090 [4080];
  char *local_10a0 [2];
  char acStack_1090 [4080];
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = (uint)param_9;
  if (((uVar4 & DAT_004f0eb0) == 0 && param_10 < 2) || (param_10 < DAT_004f0eb4)) {
    return param_9;
  }
  local_a0 = param_1;
  local_90 = param_2;
  local_80 = param_3;
  local_70 = param_4;
  local_60 = param_5;
  local_50 = param_6;
  local_40 = param_7;
  local_30 = param_8;
  local_20 = param_13;
  uStack_18 = param_14;
  local_10 = param_15;
  uStack_8 = param_16;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_005512d8);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  local_81a0 = local_8190;
  local_8198 = 0;
  local_8190[0] = 0;
  if (uVar4 == 0x40) {
LAB_00306030:
    param0 = apcStack_30a0;
    memset(param0,0,0x1000);
    snprintf((char *)param0,0x1000,"[%s][MCAST][%s]","ECSDK",param_11);
    uVar5 = strlen((char *)param0);
    if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
  else if ((int)uVar4 < 0x41) {
    if (uVar4 == 4) {
      param0 = apcStack_60a0;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][MUX][%s]","ECSDK",param_11);
      uVar5 = strlen((char *)param0);
      if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
    }
    else if ((int)uVar4 < 4) {
      if (uVar4 != 2) goto LAB_00306090;
      param0 = apcStack_70a0;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][ADB][%s]","ECSDK",param_11);
      uVar5 = strlen((char *)param0);
      if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00305fc4 to 003060ef has its CatchHandler @ 003061ac */
        std::__throw_length_error("basic_string::append");
      }
    }
    else if (uVar4 == 0x10) {
      param0 = apcStack_50a0;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][APP][%s]","ECSDK",param_11);
      uVar5 = strlen((char *)param0);
      if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
    }
    else {
      if (uVar4 != 0x20) goto LAB_00306090;
      param0 = apcStack_40a0;
      memset(param0,0,0x1000);
      snprintf((char *)param0,0x1000,"[%s][MDNS][%s]","ECSDK",param_11);
      uVar5 = strlen((char *)param0);
      if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00306210 to 00306213 has its CatchHandler @ 003061ac */
        std::__throw_length_error("basic_string::append");
      }
    }
  }
  else {
    if (uVar4 == 0x100) goto LAB_00306030;
    if ((int)uVar4 < 0x101) {
      if (uVar4 == 0x80) goto LAB_00306030;
    }
    else {
      if (uVar4 == 0x200) {
        param0 = &local_20a0;
        memset(param0,0,0x1000);
        snprintf((char *)param0,0x1000,"[%s][DLNA][%s]","ECSDK",param_11);
        uVar5 = strlen((char *)param0);
        if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00305d7c to 00305ddf has its CatchHandler @ 003061ac */
          std::__throw_length_error("basic_string::append");
        }
        goto LAB_00305a38;
      }
      if (uVar4 == 0x100000) goto LAB_00305a68;
    }
LAB_00306090:
    param0 = local_10a0;
    memset(param0,0,0x1000);
    snprintf((char *)param0,0x1000,"[%s][SDK][%s]","ECSDK",param_11);
    uVar5 = strlen((char *)param0);
    if (0x7fffffffffffffffU - local_8198 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
  }
LAB_00305a38:
                    /* try { // try from 00305a44 to 00305ba3 has its CatchHandler @ 003061ac */
  std::__cxx11::string::_M_append((string *)&local_81a0,(char *)param0,uVar5);
LAB_00305a68:
  gettimeofday(&tStack_81b0,(__timezone_ptr_t)0x0);
  local_8140[0x20] = '\0';
  local_8140[0x21] = '\0';
  local_8140[0x22] = '\0';
  local_8140[0x23] = '\0';
  local_8140[0x24] = '\0';
  local_8140[0x25] = '\0';
  local_8140[0x26] = '\0';
  local_8140[0x27] = '\0';
  local_8140[0x28] = '\0';
  local_8140[0x29] = '\0';
  local_8140[0x2a] = '\0';
  local_8140[0x2b] = '\0';
  local_8140[0x2c] = '\0';
  local_8140[0x2d] = '\0';
  local_8140[0x2e] = '\0';
  local_8140[0x2f] = '\0';
  local_8140[0x30] = '\0';
  local_8140[0x31] = '\0';
  local_8140[0x32] = '\0';
  local_8140[0x33] = '\0';
  local_8140[0x34] = '\0';
  local_8140[0x35] = '\0';
  local_8140[0x36] = '\0';
  local_8140[0x37] = '\0';
  local_8140[0x38] = '\0';
  local_8140[0x39] = '\0';
  local_8140[0x3a] = '\0';
  local_8140[0x3b] = '\0';
  local_8140[0x3c] = '\0';
  local_8140[0x3d] = '\0';
  local_8140[0x3e] = '\0';
  local_8140[0x3f] = '\0';
  pcVar1 = local_8140 + 0x20;
  local_8140[0x40] = '\0';
  local_8140[0x41] = '\0';
  local_8140[0x42] = '\0';
  local_8140[0x43] = '\0';
  local_8140[0x44] = '\0';
  local_8140[0x45] = '\0';
  local_8140[0x46] = '\0';
  local_8140[0x47] = '\0';
  local_8140[0x48] = '\0';
  local_8140[0x49] = '\0';
  local_8140[0x4a] = '\0';
  local_8140[0x4b] = '\0';
  local_8140[0x4c] = '\0';
  local_8140[0x4d] = '\0';
  local_8140[0x4e] = '\0';
  local_8140[0x4f] = '\0';
  local_8140[0x50] = '\0';
  local_8140[0x51] = '\0';
  local_8140[0x52] = '\0';
  local_8140[0x53] = '\0';
  local_8140[0x54] = '\0';
  local_8140[0x55] = '\0';
  local_8140[0x56] = '\0';
  local_8140[0x57] = '\0';
  local_8140[0x58] = '\0';
  local_8140[0x59] = '\0';
  local_8140[0x5a] = '\0';
  local_8140[0x5b] = '\0';
  local_8140[0x5c] = '\0';
  local_8140[0x5d] = '\0';
  local_8140[0x5e] = '\0';
  local_8140[0x5f] = '\0';
  param3 = syscall(0xb2);
  snprintf(pcVar1,0x40,"[%ld]",param3);
  sVar6 = strlen(pcVar1);
  if (0x7fffffffffffffffU - local_8198 < sVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003061a8 to 003061ab has its CatchHandler @ 003061ac */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_81a0,pcVar1,sVar6);
  local_8140[0x60] = '\0';
  local_8140[0x61] = '\0';
  local_8140[0x62] = '\0';
  local_8140[99] = '\0';
  local_8140[100] = '\0';
  local_8140[0x65] = '\0';
  local_8140[0x66] = '\0';
  local_8140[0x67] = '\0';
  local_8140[0x68] = '\0';
  local_8140[0x69] = '\0';
  local_8140[0x6a] = '\0';
  local_8140[0x6b] = '\0';
  local_8140[0x6c] = '\0';
  local_8140[0x6d] = '\0';
  local_8140[0x6e] = '\0';
  local_8140[0x6f] = '\0';
  local_8140[0x70] = '\0';
  local_8140[0x71] = '\0';
  local_8140[0x72] = '\0';
  local_8140[0x73] = '\0';
  local_8140[0x74] = '\0';
  local_8140[0x75] = '\0';
  local_8140[0x76] = '\0';
  local_8140[0x77] = '\0';
  local_8140[0x78] = '\0';
  local_8140[0x79] = '\0';
  local_8140[0x7a] = '\0';
  local_8140[0x7b] = '\0';
  local_8140[0x7c] = '\0';
  local_8140[0x7d] = '\0';
  local_8140[0x7e] = '\0';
  local_8140[0x7f] = '\0';
  pcVar1 = local_8140 + 0x60;
  local_8140[0x80] = '\0';
  local_8140[0x81] = '\0';
  local_8140[0x82] = '\0';
  local_8140[0x83] = '\0';
  local_8140[0x84] = '\0';
  local_8140[0x85] = '\0';
  local_8140[0x86] = '\0';
  local_8140[0x87] = '\0';
  local_8140[0x88] = '\0';
  local_8140[0x89] = '\0';
  local_8140[0x8a] = '\0';
  local_8140[0x8b] = '\0';
  local_8140[0x8c] = '\0';
  local_8140[0x8d] = '\0';
  local_8140[0x8e] = '\0';
  local_8140[0x8f] = '\0';
  local_8140[0x90] = '\0';
  local_8140[0x91] = '\0';
  local_8140[0x92] = '\0';
  local_8140[0x93] = '\0';
  local_8140[0x94] = '\0';
  local_8140[0x95] = '\0';
  local_8140[0x96] = '\0';
  local_8140[0x97] = '\0';
  local_8140[0x98] = '\0';
  local_8140[0x99] = '\0';
  local_8140[0x9a] = '\0';
  local_8140[0x9b] = '\0';
  local_8140[0x9c] = '\0';
  local_8140[0x9d] = '\0';
  local_8140[0x9e] = '\0';
  local_8140[0x9f] = '\0';
  __tp = localtime(&tStack_81b0.tv_sec);
  strftime(pcVar1,0x40,"[%H:%M:%S",__tp);
  sVar6 = strlen(pcVar1);
  if (0x7fffffffffffffffU - local_8198 < sVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_81a0,pcVar1,sVar6);
  local_8140[0] = '\0';
  local_8140[1] = '\0';
  local_8140[2] = '\0';
  local_8140[3] = '\0';
  local_8140[4] = '\0';
  local_8140[5] = '\0';
  local_8140[6] = '\0';
  local_8140[7] = '\0';
  local_8140[8] = '\0';
  local_8140[9] = '\0';
  local_8140[10] = '\0';
  local_8140[0xb] = '\0';
  local_8140[0xc] = '\0';
  local_8140[0xd] = '\0';
  local_8140[0xe] = '\0';
  local_8140[0xf] = '\0';
  local_8140[0x10] = '\0';
  local_8140[0x11] = '\0';
  local_8140[0x12] = '\0';
  local_8140[0x13] = '\0';
  local_8140[0x14] = '\0';
  local_8140[0x15] = '\0';
  local_8140[0x16] = '\0';
  local_8140[0x17] = '\0';
  local_8140[0x18] = '\0';
  local_8140[0x19] = '\0';
  local_8140[0x1a] = '\0';
  local_8140[0x1b] = '\0';
  local_8140[0x1c] = '\0';
  local_8140[0x1d] = '\0';
  local_8140[0x1e] = '\0';
  local_8140[0x1f] = '\0';
  snprintf(local_8140,0x20,".%03d]",(int)(tStack_81b0.tv_usec / 1000));
  sVar6 = strlen(local_8140);
  if (0x7fffffffffffffffU - local_8198 < sVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003061ec to 003061fb has its CatchHandler @ 003061ac */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_81a0,local_8140,sVar6);
  pcVar1 = local_8140 + 0xa0;
  memset(pcVar1,0,0x1000);
  uStack_81b8 = 0xffffff80ffffffe0;
  local_81d0 = (undefined1 *)register0x00000008;
  puStack_81c8 = (undefined1 *)register0x00000008;
  local_81c0 = &local_20;
  vsnprintf(pcVar1,0x1000,param_12,&local_81d0);
  if (uVar4 == 0x100000) {
    local_20a0 = local_2090;
    local_10a0[0] = acStack_1090;
    local_2098 = 0;
    local_2090[0] = '\0';
    sVar6 = strlen(pcVar1);
                    /* try { // try from 00305e48 to 00305e4b has its CatchHandler @ 00306284 */
    FUN_00303e30(local_10a0,pcVar1,pcVar1 + sVar6);
                    /* try { // try from 00305e5c to 00305e5f has its CatchHandler @ 00306254 */
    FUN_003043b0((string *)&local_81a0,local_10a0,&local_20a0,0);
    if (local_10a0[0] != acStack_1090) {
      operator_delete(local_10a0[0]);
    }
    pcVar1 = local_20a0;
    uVar5 = DAT_00551360;
    sVar6 = strlen(local_20a0);
    if (uVar5 + sVar6 < 0x5001) {
      if (0x7fffffffffffffff - uVar5 < sVar6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00306204 to 00306207 has its CatchHandler @ 00306284 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 00306118 to 0030615f has its CatchHandler @ 00306284 */
      std::__cxx11::string::_M_append((string *)&DAT_00551358,pcVar1,sVar6);
    }
    else {
      if (99 < (ulong)(((long)DAT_00551338 - DAT_00551340 >> 5) +
                       ((DAT_00551350 - DAT_00551330 >> 3) + -1) * 0x10 +
                      (DAT_00551328 - (long)DAT_00551318 >> 5))) {
        if (DAT_00551318 == (undefined8 *)(DAT_00551328 + -0x20)) {
          std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_pop_front_aux
                    ((deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     &DAT_00551308);
        }
        else {
          if ((undefined8 *)*DAT_00551318 != DAT_00551318 + 2) {
            operator_delete((undefined8 *)*DAT_00551318);
          }
          DAT_00551318 = DAT_00551318 + 4;
        }
      }
      plVar2 = DAT_00551338;
      if (DAT_00551338 == (long *)(DAT_00551348 + -0x20)) {
        std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_push_back_aux<std::__cxx11::string_const&>
                  ((deque<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&DAT_00551308
                   ,(string *)&DAT_00551358);
      }
      else {
        if (DAT_00551338 != (long *)0x0) {
          *DAT_00551338 = (long)(DAT_00551338 + 2);
                    /* try { // try from 00305f08 to 00305f47 has its CatchHandler @ 00306284 */
          FUN_00303e30(plVar2,DAT_00551358,DAT_00551358 + DAT_00551360);
        }
        DAT_00551338 = DAT_00551338 + 4;
      }
      sVar6 = strlen(pcVar1);
      std::__cxx11::string::_M_replace((string *)&DAT_00551358,0,DAT_00551360,pcVar1,sVar6);
    }
    if (local_20a0 != local_2090) {
      operator_delete(local_20a0);
    }
  }
  else {
    local_10a0[0] = acStack_1090;
    local_8160 = local_8150;
    uStack_8158 = 0;
    local_8150[0] = '\0';
    sVar6 = strlen(pcVar1);
                    /* try { // try from 00305c3c to 00305c3f has its CatchHandler @ 0030624c */
    FUN_00303e30(local_10a0,pcVar1,pcVar1 + sVar6);
                    /* try { // try from 00305c58 to 00305c5b has its CatchHandler @ 00306214 */
    FUN_003043b0((string *)&local_81a0,local_10a0,&local_8160,DAT_00551298);
    if (local_10a0[0] != acStack_1090) {
      operator_delete(local_10a0[0]);
    }
    pcVar1 = local_8160;
    if (DAT_00551268 == 1) {
                    /* try { // try from 003060f4 to 003060f7 has its CatchHandler @ 0030624c */
      FUN_003046a0(local_8160);
    }
    else if (1 < DAT_00551268 - 2U) {
      if (DAT_005512a0 != (FILE *)0x0) {
                    /* try { // try from 00305c98 to 00305cbb has its CatchHandler @ 0030624c */
        fclose(DAT_005512a0);
        DAT_005512a0 = (FILE *)0x0;
      }
      if (DAT_00551270 == (code *)0x0) {
        sVar6 = strlen(pcVar1);
                    /* try { // try from 0030618c to 0030619b has its CatchHandler @ 0030624c */
        fwrite(pcVar1,sVar6,1,DAT_005512d0);
        fflush(DAT_005512d0);
      }
      else {
        (*DAT_00551270)(param_10,pcVar1);
      }
    }
    if (local_8160 != local_8150) {
      operator_delete(local_8160);
    }
  }
  if (local_81a0 != local_8190) {
    operator_delete(local_81a0);
  }
  uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_005512d8);
  return (ulong)uVar4;
}

