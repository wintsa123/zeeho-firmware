// 功能：启动 AdbService。
// rea decompile_all
// name: startAdbService
// address: 0x2c2d28
// body: available
// range: 0x2c2d28-0x2c3363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2c3298 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c3320 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c3360 to 0x1e73d0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 startAdbService(AdbParams *param_1,char param_2)

{
  AdbParams AVar1;
  AdbParams AVar2;
  AdbParams AVar3;
  FILE *__stream;
  int iVar4;
  __pid_t _Var5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  __sighandler_t p_Var9;
  undefined8 *puVar10;
  ssize_t sVar11;
  undefined4 uVar12;
  char *__s;
  long *local_30;
  undefined8 local_28;
  int local_20;
  int local_1c;
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)adbMutex);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  piVar7 = __errno_location();
  iVar4 = *piVar7;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  AVar1 = param_1[2];
  AVar2 = param_1[1];
  AVar3 = *param_1;
  *piVar7 = iVar4;
                    /* try { // try from 002c2dc0 to 002c3047 has its CatchHandler @ 002c33e0 */
  ecLog(2,2,&DAT_003e7610,
        "startAdbService,params(doScanUsb=%d,doScanAdb=%d,doSwitchAoa=%d,),enableProcess=%d, portAdd=%d"
        ,AVar3,AVar2,AVar1,param_2,*(undefined4 *)(param_1 + 0x58));
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  onPhoneEvent = *(undefined8 *)(param_1 + 0x48);
  *piVar7 = iVar4;
  __s = *(char **)(param_1 + 0x50);
  sVar8 = strlen(__s);
  std::__cxx11::string::_M_replace((string *)&DAT_0053f4f8,0,DAT_0053f500,__s,sVar8);
  if (param_2 == '\0') {
    ParseSetting(param_1);
    if (DAT_0053f518 == (undefined8 *)0x0) {
      adb_trace_init();
      iVar4 = *(int *)(param_1 + 0x58) + 0x13ae;
      build_local_name((char *)&local_20,0x1e,iVar4);
      iVar6 = FUN_002c1820(&local_20,"*smartsocket*",0,0);
      if (iVar6 == 0) {
        adb_set_tcp_specifics(iVar4);
        puVar10 = operator_new(8);
        *puVar10 = 0;
                    /* try { // try from 002c3054 to 002c3057 has its CatchHandler @ 002c3364 */
        local_28 = operator_new(0x10);
        *local_28 = (long)&PTR_LAB_004aab18;
        *(int *)(local_28 + 1) = iVar4;
                    /* try { // try from 002c3084 to 002c3087 has its CatchHandler @ 002c33b8 */
        std::thread::_M_start_thread(puVar10,&local_28,pthread_create);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
        uVar12 = 0;
        DAT_0053f518 = puVar10;
      }
      else {
        iVar6 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        *piVar7 = iVar6;
        ecLog(2,4,"ERROR","startAdbService: failed to bind %d",iVar4);
        uVar12 = 0xffffffff;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar7 = iVar6;
      }
    }
    else {
      iVar4 = *piVar7;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","startAdbService: it has been started");
      uVar12 = 0;
      *piVar7 = iVar4;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar7 = iVar4;
    }
    goto LAB_002c2e64;
  }
  iVar4 = pipe(&local_20);
  if (iVar4 == 0) {
    p_Var9 = signal(0x11,(__sighandler_t)0x1);
    if (p_Var9 == (__sighandler_t)0xffffffffffffffff) {
      iVar4 = *piVar7;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar7 = iVar4;
                    /* try { // try from 002c334c to 002c334f has its CatchHandler @ 002c33e0 */
      ecLog(2,4,"ERROR","signal error");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar7 = iVar4;
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    _Var5 = fork();
    if (-1 < _Var5) {
      if (_Var5 == 0) {
        iVar4 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        _Var5 = getpid();
        ecLog(2,1,"DEBUG","##adb pid:%d",_Var5);
        *piVar7 = iVar4;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar7 = iVar4;
        close(local_20);
        dup2(local_1c,2);
        close(local_1c);
        ParseSetting(param_1);
        if (DAT_0053f518 == (undefined8 *)0x0) {
          adb_trace_init();
          puVar10 = operator_new(8);
          *puVar10 = 0;
                    /* try { // try from 002c31dc to 002c31df has its CatchHandler @ 002c33d8 */
          local_30 = operator_new(0x10);
          *local_30 = (long)&PTR_LAB_004aaaf0;
                    /* try { // try from 002c3208 to 002c320b has its CatchHandler @ 002c3390 */
          std::thread::_M_start_thread(puVar10,&local_30,pthread_create);
          if (local_30 != (long *)0x0) {
            (**(code **)(*local_30 + 8))();
          }
          DAT_0053f518 = puVar10;
          signal(1,handle_signal);
          while (DAT_0053f4f0 == 0) {
                    /* try { // try from 002c3240 to 002c32ff has its CatchHandler @ 002c33e0 */
            sleep(1);
          }
          iVar4 = *piVar7;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          ecLog(2,1,"DEBUG","adb child exit...");
          *piVar7 = iVar4;
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          __stream = _stdout;
          *piVar7 = iVar4;
          fflush(__stream);
          usb_cleanup();
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar4 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","startAdbService: it has been started");
        *piVar7 = iVar4;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar7 = iVar4;
        uVar12 = 0;
      }
      else {
        iVar4 = *piVar7;
        p_adb = _Var5;
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        _Var5 = getpid();
                    /* try { // try from 002c30e0 to 002c31cf has its CatchHandler @ 002c33e0 */
        ecLog(2,1,"DEBUG","##EasyConnected pid:%d",_Var5);
        *piVar7 = iVar4;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar7 = iVar4;
        local_28 = (long *)CONCAT53(local_28._3_5_,0x434241);
        close(local_1c);
        iVar4 = local_20;
        do {
          sVar11 = read(iVar4,&local_28,3);
          iVar6 = *piVar7;
          if (sVar11 != -1) break;
        } while (iVar6 == 4);
        close(local_20);
        if ((int)sVar11 < 0) {
          iVar4 = *piVar7;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar7 = iVar4;
          ecLog(2,4,"ERROR","could not read ok from ADB Server, errno = %d",iVar6);
        }
        else {
          if (((((int)sVar11 == 3) && ((char)local_28 == 'O')) && (local_28._1_1_ == 'K')) &&
             (local_28._2_1_ == '\n')) {
            setsid();
            uVar12 = 0;
            goto LAB_002c2e64;
          }
          iVar4 = *piVar7;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar7 = iVar4;
          ecLog(2,4,"ERROR","ADB server didn\'t ACK");
        }
        uVar12 = 0xffffffff;
        pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar7 = iVar4;
      }
      goto LAB_002c2e64;
    }
    iVar4 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar7 = iVar4;
    ecLog(2,4,"ERROR","fork error");
  }
  else {
    iVar4 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar7 = iVar4;
    ecLog(2,4,"ERROR","pipe failed in launch_server, errno: %d",iVar4);
  }
  uVar12 = 0xffffffff;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar7 = iVar4;
LAB_002c2e64:
  pthread_mutex_unlock((pthread_mutex_t *)adbMutex);
  return uVar12;
}

