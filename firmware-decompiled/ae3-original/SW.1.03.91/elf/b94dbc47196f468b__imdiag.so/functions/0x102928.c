// 功能：功能未能确认；可见对 sem_init、pthread_mutex_init 的调用。
// rea decompile_all
// name: modInit
// address: 0x102928
// body: available
// range: 0x102928-0x102dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0baed385520ef5e27c630718ddc961dfb3f8b8703cebfac884e6d0114573aa21
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong modInit(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  code *local_8;
  
  uVar1 = (*param_4)("objGetObjInterface",&local_8);
  if (uVar1 == 0 && param_3 != (undefined8 *)0x0) {
    if ((param_2 == (undefined4 *)0x0) || (local_8 == (code *)0x0)) {
      uVar3 = 0xfffffc18;
    }
    else {
      uVar3 = (*local_8)(&DAT_00114548);
      if ((int)uVar3 == 0) {
        *param_2 = 6;
        uVar3 = (*param_4)("regCfSysLineHdlr",&DAT_001146a8);
        if ((int)uVar3 == 0) {
          DAT_00114650 = 0;
          uVar3 = (*DAT_00114550)("imdiag.c",&DAT_00102e89,&DAT_00102e87,&DAT_00114400);
          if ((((((int)uVar3 == 0) &&
                (uVar3 = (*DAT_00114550)("imdiag.c","netstrm","lmnetstrms",&DAT_00114270),
                (int)uVar3 == 0)) &&
               (uVar3 = (*DAT_00114550)("imdiag.c","tcps_sess",&DAT_00102ea0,&DAT_00114320),
               (int)uVar3 == 0)) &&
              (((uVar3 = (*DAT_00114550)("imdiag.c","tcpsrv",&DAT_00102ea0,&DAT_00114130),
                (int)uVar3 == 0 &&
                (uVar3 = (*DAT_00114550)("imdiag.c","errmsg",0,&DAT_001144a0), (int)uVar3 == 0)) &&
               ((uVar3 = (*DAT_00114550)("imdiag.c","datetime",0,&DAT_001145c8), (int)uVar3 == 0 &&
                ((uVar3 = (*DAT_00114550)("imdiag.c",&DAT_00102ec3,0,&DAT_001143a0), (int)uVar3 == 0
                 && (uVar3 = (*DAT_00114550)("imdiag.c","statsobj",0,&DAT_001144b8), (int)uVar3 == 0
                    )))))))) &&
             ((uVar3 = (*DAT_001146a8)("imdiagserverrun",0,0xd,FUN_00101a28,0,FUN_00101c54),
              (int)uVar3 == 0 &&
              (((((uVar3 = (*DAT_001146a8)("imdiagmaxsessions",0,6,0,&DAT_001143f8,FUN_00101c54),
                  (int)uVar3 == 0 &&
                  (uVar3 = (*DAT_001146a8)("imdiagserverstreamdrivermode",0,6,0,&DAT_00114658,
                                           FUN_00101c54), (int)uVar3 == 0)) &&
                 (uVar3 = (*DAT_001146a8)("imdiagserverstreamdriverauthmode",0,0xd,0,&DAT_00114668,
                                          FUN_00101c54), (int)uVar3 == 0)) &&
                ((uVar3 = (*DAT_001146a8)("imdiagserverstreamdriverpermittedpeer",0,0xd,FUN_001019e0
                                          ,0,FUN_00101c54), (int)uVar3 == 0 &&
                 (uVar3 = (*DAT_001146a8)("imdiagserverinputname",0,0xd,0,&DAT_00114660,FUN_00101c54
                                         ), (int)uVar3 == 0)))) &&
               (uVar3 = (*DAT_001146a8)("resetconfigvariables",1,1,FUN_00101990,0,FUN_00101c54),
               (int)uVar3 == 0)))))) {
            sem_init((sem_t *)&DAT_00114678,0,1);
            pthread_mutex_init((pthread_mutex_t *)mutAllowOnlyOnce,(pthread_mutexattr_t *)0x0);
            iVar2 = pthread_mutex_init((pthread_mutex_t *)mutStatsReporterWatch,
                                       (pthread_mutexattr_t *)0x0);
            if ((iVar2 == 0) &&
               (iVar2 = pthread_cond_init((pthread_cond_t *)statsReporterWatch,
                                          (pthread_condattr_t *)0x0), iVar2 == 0)) {
              uVar3 = (*DAT_001144c8)(&diagStats);
              if ((((int)uVar3 == 0) &&
                  (uVar3 = (*DAT_001144e0)(diagStats,"imdiag-stats-reporting-controller"),
                  (int)uVar3 == 0)) &&
                 (uVar3 = (*DAT_001144e8)(diagStats,"imdiag"), (int)uVar3 == 0)) {
                (*DAT_00114500)(diagStats,1);
                pthread_mutex_init((pthread_mutex_t *)mutPotentialArtificialDelayMs,
                                   (pthread_mutexattr_t *)0x0);
                potentialArtificialDelayMs = 0;
                uVar3 = (*DAT_00114510)(diagStats,"potentialTotalArtificialDelayInMs",0,0);
                if ((int)uVar3 == 0) {
                  pthread_mutex_init((pthread_mutex_t *)mutActualArtificialDelayMs,
                                     (pthread_mutexattr_t *)0x0);
                  actualArtificialDelayMs = 0;
                  uVar3 = (*DAT_00114510)(diagStats,"actualTotalArtificialDelayInMs",0,0);
                  if ((int)uVar3 == 0) {
                    pthread_mutex_init((pthread_mutex_t *)mutDelayInvocationCount,
                                       (pthread_mutexattr_t *)0x0);
                    delayInvocationCount = 0;
                    uVar3 = (*DAT_00114510)(diagStats,"delayInvocationCount",0,0);
                    if (((int)uVar3 == 0) &&
                       (uVar3 = (*DAT_001144f0)(diagStats,FUN_00102800,0), (int)uVar3 == 0)) {
                      uVar3 = (*DAT_001144d0)(diagStats);
                    }
                  }
                }
              }
            }
            else {
              uVar3 = 0xfffff684;
            }
          }
        }
      }
      *param_3 = &LAB_001017e4;
    }
  }
  else {
    if (uVar1 == 0) {
      uVar1 = 0xfffffc18;
    }
    uVar3 = (ulong)uVar1;
  }
  return uVar3;
}

