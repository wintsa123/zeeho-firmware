// 功能：功能未能确认；可见对 seedRandomNumber、stdlog_init 的调用。
// rea decompile_all
// name: rsrtInit
// address: 0x118138
// body: available
// range: 0x118138-0x1183e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong rsrtInit(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  pthread_t __target_thread;
  ulong uVar2;
  
  if (DAT_0016d998 == 0) {
    seedRandomNumber();
    stdlog_init(0);
    stdlog_hdl = 0;
    uVar1 = pthread_attr_init((pthread_attr_t *)default_thread_attr);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    pthread_attr_setstacksize((pthread_attr_t *)default_thread_attr,0x400000);
    __target_thread = pthread_self();
    uVar1 = pthread_getschedparam
                      (__target_thread,&default_thr_sched_policy,(sched_param *)&default_sched_param
                      );
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    uVar1 = pthread_attr_setschedpolicy
                      ((pthread_attr_t *)default_thread_attr,default_thr_sched_policy);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    uVar1 = pthread_attr_setschedparam
                      ((pthread_attr_t *)default_thread_attr,(sched_param *)&default_sched_param);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    uVar1 = pthread_attr_setinheritsched((pthread_attr_t *)default_thread_attr,1);
    if (uVar1 != 0) {
      return (ulong)uVar1;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "obj";
    }
    uVar2 = objClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = objGetObjInterface(param_2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "statsobj";
    }
    uVar2 = statsobjClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &DAT_001481b3;
    }
    uVar2 = propClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &DAT_00147bd5;
    }
    uVar2 = glblClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "msg";
    }
    uVar2 = msgClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "ruleset";
    }
    uVar2 = rulesetClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &DAT_001481b8;
    }
    uVar2 = wtiClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &DAT_001481bc;
    }
    uVar2 = wtpClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "queue";
    }
    uVar2 = qqueueClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "conf";
    }
    uVar2 = confClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "parser";
    }
    uVar2 = parserClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "strgen";
    }
    uVar2 = strgenClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "rsconf";
    }
    uVar2 = rsconfClassInit(0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "lookup";
    }
    uVar2 = lookupClassInit();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = "dynstats";
    }
    uVar2 = dynstatsClassInit();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &DAT_001481de;
    }
    uVar2 = strInit();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  DAT_0016d998 = DAT_0016d998 + 1;
  dbgprintf("rsyslog runtime initialized, version %s, current users %d\n",&DAT_00148168);
  return 0;
}

