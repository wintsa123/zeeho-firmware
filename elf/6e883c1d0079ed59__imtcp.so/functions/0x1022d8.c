// 功能：功能未能确认；可见对 regCfSysLineHdlr2 的调用。
// rea decompile_all
// name: modInit
// address: 0x1022d8
// body: available
// range: 0x1022d8-0x10276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c66759dff0cd6f50b43e854cff0bf03a19540c2662dca98cc67c9c9f98fe8e33
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
      uVar2 = (*local_8)(&DAT_00113398);
      if ((int)uVar2 == 0) {
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_001136e8);
        if ((int)uVar2 == 0) {
          DAT_00113670 = 0;
          uVar2 = (*DAT_001133a0)("imtcp.c",&DAT_00102788,&DAT_00102786,&DAT_00113088);
          if (((((((int)uVar2 == 0) &&
                 (uVar2 = (*DAT_001133a0)("imtcp.c","netstrm","lmnetstrms",&DAT_00113268),
                 (int)uVar2 == 0)) &&
                (uVar2 = (*DAT_001133a0)("imtcp.c","tcps_sess",&DAT_001027a7,&DAT_00113318),
                (int)uVar2 == 0)) &&
               (((uVar2 = (*DAT_001133a0)("imtcp.c","tcpsrv",&DAT_001027a7,&DAT_00113128),
                 (int)uVar2 == 0 &&
                 (uVar2 = (*DAT_001133a0)("imtcp.c","errmsg",0,&DAT_00113418), (int)uVar2 == 0)) &&
                ((uVar2 = (*DAT_001133a0)("imtcp.c","ruleset",0,&DAT_00113430), (int)uVar2 == 0 &&
                 ((uVar2 = (*DAT_001136e8)("inputtcpserverrun",0,0xd,FUN_001020e4,0,FUN_00101040),
                  (int)uVar2 == 0 &&
                  (uVar2 = (*DAT_001136e8)("inputtcpserverinputname",0,0xd,0,&DAT_001136c8,
                                           FUN_00101040), (int)uVar2 == 0)))))))) &&
              ((uVar2 = (*DAT_001136e8)("inputtcpserverbindruleset",0,0xd,0,&DAT_001136d0,
                                        FUN_00101040), (int)uVar2 == 0 &&
               ((((((uVar2 = regCfSysLineHdlr2("inputtcpserverstreamdriverpermittedpeer",0,0xd,
                                               FUN_00101bb4,0,FUN_00101040,&DAT_00113688),
                    (int)uVar2 == 0 &&
                    (uVar2 = regCfSysLineHdlr2("inputtcpserverstreamdriverauthmode",0,0xd,0,
                                               &DAT_001136c0,FUN_00101040,&DAT_00113688),
                    (int)uVar2 == 0)) &&
                   (uVar2 = regCfSysLineHdlr2("inputtcpserverkeepalive",0,4,0,&DAT_001136a0,
                                              FUN_00101040,&DAT_00113688), (int)uVar2 == 0)) &&
                  ((uVar2 = regCfSysLineHdlr2("inputtcpserverkeepalive_probes",0,6,0,&DAT_001136a8,
                                              FUN_00101040,&DAT_00113688), (int)uVar2 == 0 &&
                   (uVar2 = regCfSysLineHdlr2("inputtcpserverkeepalive_intvl",0,6,0,&DAT_001136ac,
                                              FUN_00101040,&DAT_00113688), (int)uVar2 == 0)))) &&
                 ((uVar2 = regCfSysLineHdlr2("inputtcpserverkeepalive_time",0,6,0,&DAT_001136a4,
                                             FUN_00101040,&DAT_00113688), (int)uVar2 == 0 &&
                  ((uVar2 = regCfSysLineHdlr2("inputtcpflowcontrol",0,4,0,&DAT_001136bc,FUN_00101040
                                              ,&DAT_00113688), (int)uVar2 == 0 &&
                   (uVar2 = regCfSysLineHdlr2("inputtcpserverdisablelfdelimiter",0,4,0,&DAT_001136b8
                                              ,FUN_00101040,&DAT_00113688), (int)uVar2 == 0)))))) &&
                (uVar2 = regCfSysLineHdlr2("inputtcpserveraddtlframedelimiter",0,6,0,&DAT_001136b4,
                                           FUN_00101040,&DAT_00113688), (int)uVar2 == 0)))))) &&
             ((((uVar2 = regCfSysLineHdlr2("inputtcpserversupportoctetcountedframing",0,4,0,
                                           &DAT_00113698,FUN_00101040,&DAT_00113688),
                (int)uVar2 == 0 &&
                (uVar2 = regCfSysLineHdlr2("inputtcpmaxsessions",0,6,0,&DAT_00113690,FUN_00101040,
                                           &DAT_00113688), (int)uVar2 == 0)) &&
               (uVar2 = regCfSysLineHdlr2("inputtcpmaxlisteners",0,6,0,&DAT_00113694,FUN_00101040,
                                          &DAT_00113688), (int)uVar2 == 0)) &&
              ((uVar2 = regCfSysLineHdlr2("inputtcpservernotifyonconnectionclose",0,4,0,
                                          &DAT_001136b0,FUN_00101040,&DAT_00113688), (int)uVar2 == 0
               && (uVar2 = regCfSysLineHdlr2("inputtcpserverstreamdrivermode",0,6,0,&DAT_0011369c,
                                             FUN_00101040,&DAT_00113688), (int)uVar2 == 0)))))) {
            uVar2 = (*DAT_001136e8)("resetconfigvariables",1,1,FUN_00101b4c,0,FUN_00101040);
          }
        }
      }
      *param_3 = &LAB_00101160;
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

