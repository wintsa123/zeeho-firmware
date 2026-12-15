// 功能：功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。
// rea decompile_all
// name: modInit
// address: 0x104dc8
// body: available
// range: 0x104dc8-0x1054d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1d9cd2a875154f3675c37ca6beda2925bb93f408d570f35b69ccb4878064a34
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong modInit(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  uint uVar1;
  ulong uVar2;
  code *local_8;
  
  uVar1 = (*param_4)("objGetObjInterface",&local_8);
  if (uVar1 == 0 && param_3 != (undefined8 *)0x0) {
    if ((param_2 == (undefined4 *)0x0) || (local_8 == (code *)0x0)) {
      uVar2 = 0xfffffc18;
    }
    else {
      uVar2 = (*local_8)(&DAT_001173b8);
      if ((int)uVar2 == 0) {
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_00117a70);
        if ((((((int)uVar2 == 0) &&
              (uVar2 = (*DAT_001173c0)("imuxsock.c","errmsg",0,&DAT_00117238), (int)uVar2 == 0)) &&
             (uVar2 = (*DAT_001173c0)("imuxsock.c",&DAT_00105a4f,0,&DAT_00117438), (int)uVar2 == 0))
            && ((uVar2 = (*DAT_001173c0)("imuxsock.c",&DAT_00105d64,0,&DAT_00117708),
                (int)uVar2 == 0 &&
                (uVar2 = (*DAT_001173c0)("imuxsock.c",&DAT_00105a5b,0,&DAT_00117258),
                (int)uVar2 == 0)))) &&
           (((uVar2 = (*DAT_001173c0)("imuxsock.c","statsobj",0,&DAT_001172b0), (int)uVar2 == 0 &&
             ((uVar2 = (*DAT_001173c0)("imuxsock.c","datetime",0,&DAT_00117618), (int)uVar2 == 0 &&
              (uVar2 = (*DAT_001173c0)("imuxsock.c","parser",0,&DAT_00117340), (int)uVar2 == 0))))
            && (uVar2 = (*DAT_001173c0)("imuxsock.c","ruleset",0,&DAT_00117680), (int)uVar2 == 0))))
        {
          if (_Debug != 0) {
            dbgprintf("imuxsock version %s initializing\n","8.22.0");
          }
          DAT_00117a08 = 0;
          DAT_00117a10 = 0;
          uVar2 = (*DAT_00117268)(&DAT_00117a60);
          if ((((int)uVar2 == 0) &&
              (uVar2 = (*DAT_00117280)(DAT_00117a60,"imuxsock",8), (int)uVar2 == 0)) &&
             (uVar2 = (*DAT_00117270)(DAT_00117a60), (int)uVar2 == 0)) {
            DAT_00117a68 = (*DAT_00117600)();
            uVar2 = (*DAT_00117a70)("inputunixlistensocketignoremsgtimestamp",0,4,0,&DAT_00117a20,
                                    FUN_00103904);
            if (((((((int)uVar2 == 0) &&
                   (uVar2 = (*DAT_00117a70)("inputunixlistensockethostname",0,0xd,0,&DAT_00117a10,
                                            FUN_00103904), (int)uVar2 == 0)) &&
                  ((uVar2 = (*DAT_00117a70)("inputunixlistensocketflowcontrol",0,4,0,&DAT_00117a18,
                                            FUN_00103904), (int)uVar2 == 0 &&
                   ((uVar2 = (*DAT_00117a70)("inputunixlistensocketannotate",0,4,0,&DAT_00117a54,
                                             FUN_00103904), (int)uVar2 == 0 &&
                    (uVar2 = (*DAT_00117a70)("inputunixlistensocketcreatepath",0,4,0,&DAT_00117a38,
                                             FUN_00103904), (int)uVar2 == 0)))))) &&
                 (uVar2 = (*DAT_00117a70)("inputunixlistensocketusesystimestamp",0,4,0,&DAT_00117a28
                                          ,FUN_00103904), (int)uVar2 == 0)) &&
                ((((uVar2 = (*DAT_00117a70)("addunixlistensocket",0,0xd,FUN_00103d50,0,FUN_00103904)
                   , (int)uVar2 == 0 &&
                   (uVar2 = (*DAT_00117a70)("inputunixlistensocketusepidfromsystem",0,4,0,
                                            &DAT_00117a30,FUN_00103904), (int)uVar2 == 0)) &&
                  (uVar2 = (*DAT_00117a70)("imuxsockratelimitinterval",0,6,0,&DAT_00117a3c,
                                           FUN_00103904), (int)uVar2 == 0)) &&
                 ((uVar2 = (*DAT_00117a70)("imuxsockratelimitburst",0,6,0,&DAT_00117a44,FUN_00103904
                                          ), (int)uVar2 == 0 &&
                  (uVar2 = (*DAT_00117a70)("imuxsockratelimitseverity",0,6,0,&DAT_00117a4c,
                                           FUN_00103904), (int)uVar2 == 0)))))) &&
               ((((uVar2 = (*DAT_00117a70)("resetconfigvariables",1,1,FUN_00103898,0,FUN_00103904),
                  (int)uVar2 == 0 &&
                  ((uVar2 = regCfSysLineHdlr2("omitlocallogging",0,4,0,&DAT_00117a00,FUN_00103904,
                                              &DAT_001179d8), (int)uVar2 == 0 &&
                   (uVar2 = regCfSysLineHdlr2("systemlogsocketname",0,0xd,0,&DAT_00117a08,
                                              FUN_00103904,&DAT_001179d8), (int)uVar2 == 0)))) &&
                 ((uVar2 = regCfSysLineHdlr2("systemlogsocketignoremsgtimestamp",0,4,0,&DAT_00117a24
                                             ,FUN_00103904,&DAT_001179d8), (int)uVar2 == 0 &&
                  ((((uVar2 = regCfSysLineHdlr2("systemlogsocketflowcontrol",0,4,0,&DAT_00117a1c,
                                                FUN_00103904,&DAT_001179d8), (int)uVar2 == 0 &&
                     (uVar2 = regCfSysLineHdlr2("systemlogusesystimestamp",0,4,0,&DAT_00117a2c,
                                                FUN_00103904,&DAT_001179d8), (int)uVar2 == 0)) &&
                    (uVar2 = regCfSysLineHdlr2("systemlogsocketannotate",0,4,0,&DAT_00117a58,
                                               FUN_00103904,&DAT_001179d8), (int)uVar2 == 0)) &&
                   ((uVar2 = regCfSysLineHdlr2("systemlogparsetrusted",0,4,0,&DAT_00117a5c,
                                               FUN_00103904,&DAT_001179d8), (int)uVar2 == 0 &&
                    (uVar2 = regCfSysLineHdlr2("systemlogusepidfromsystem",0,4,0,&DAT_00117a34,
                                               FUN_00103904,&DAT_001179d8), (int)uVar2 == 0))))))))
                && ((((uVar2 = regCfSysLineHdlr2("systemlogratelimitinterval",0,6,0,&DAT_00117a40,
                                                 FUN_00103904,&DAT_001179d8), (int)uVar2 == 0 &&
                      ((uVar2 = regCfSysLineHdlr2("systemlogratelimitburst",0,6,0,&DAT_00117a48,
                                                  FUN_00103904,&DAT_001179d8), (int)uVar2 == 0 &&
                       (uVar2 = regCfSysLineHdlr2("systemlogratelimitseverity",0,6,0,&DAT_00117a50,
                                                  FUN_00103904,&DAT_001179d8), (int)uVar2 == 0))))
                     && (uVar2 = (*DAT_001172c0)(&modStats), (int)uVar2 == 0)) &&
                    ((uVar2 = (*DAT_001172d8)(modStats,"imuxsock"), (int)uVar2 == 0 &&
                     (uVar2 = (*DAT_001172e0)(modStats,"imuxsock"), (int)uVar2 == 0)))))))) {
              pthread_mutex_init((pthread_mutex_t *)mutCtrSubmit,(pthread_mutexattr_t *)0x0);
              ctrSubmit = 0;
              uVar2 = (*DAT_00117308)(modStats,"submitted",0,1);
              if ((int)uVar2 == 0) {
                pthread_mutex_init((pthread_mutex_t *)mutCtrLostRatelimit,(pthread_mutexattr_t *)0x0
                                  );
                ctrLostRatelimit = 0;
                uVar2 = (*DAT_00117308)(modStats,"ratelimit.discarded",0,1);
                if ((int)uVar2 == 0) {
                  pthread_mutex_init((pthread_mutex_t *)mutCtrNumRatelimiters,
                                     (pthread_mutexattr_t *)0x0);
                  ctrNumRatelimiters = 0;
                  uVar2 = (*DAT_00117308)(modStats,"ratelimit.numratelimiters",0,1);
                  if ((int)uVar2 == 0) {
                    uVar2 = (*DAT_001172c8)(modStats);
                  }
                }
              }
            }
          }
        }
      }
      *param_3 = &LAB_001024e8;
    }
  }
  else {
    if (uVar1 == 0) {
      uVar1 = 0xfffffc18;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}

