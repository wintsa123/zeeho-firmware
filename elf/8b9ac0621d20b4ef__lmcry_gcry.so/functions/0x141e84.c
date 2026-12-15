// 功能：功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。
// rea decompile_all
// name: actionClassInit
// address: 0x141e84
// body: available
// range: 0x141e84-0x14249f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int actionClassInit(void)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_0016d430);
  if (iVar1 == 0) {
    iVar1 = (*DAT_0016d438)("../action.c","datetime",0,&DAT_0016d2b8);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0016d438)("../action.c","module",0,&DAT_0016d338);
      if (iVar1 == 0) {
        iVar1 = (*DAT_0016d438)("../action.c","errmsg",0,&DAT_0016d320);
        if (iVar1 == 0) {
          iVar1 = (*DAT_0016d438)("../action.c","statsobj",0,&DAT_0016d3a0);
          if (iVar1 == 0) {
            iVar1 = (*DAT_0016d438)("../action.c","ruleset",0,&DAT_0016d4b0);
            if (iVar1 == 0) {
              iVar1 = regCfSysLineHdlr("actionname",0,0xd,0,&DAT_0016e808,0);
              if (iVar1 == 0) {
                iVar1 = regCfSysLineHdlr("actionqueuefilename",0,0xd,0,&DAT_0016e830,0);
                if (iVar1 == 0) {
                  iVar1 = regCfSysLineHdlr("actionqueuesize",0,6,0,&DAT_0016e814,0);
                  if (iVar1 == 0) {
                    iVar1 = regCfSysLineHdlr("actionwriteallmarkmessages",0,4,0,&DAT_0016e7e4,0);
                    if (iVar1 == 0) {
                      iVar1 = regCfSysLineHdlr("actionqueuedequeuebatchsize",0,6,0,&DAT_0016e818,0);
                      if (iVar1 == 0) {
                        iVar1 = regCfSysLineHdlr("actionqueuemaxdiskspace",0,9,0,&DAT_0016e860,0);
                        if (iVar1 == 0) {
                          iVar1 = regCfSysLineHdlr("actionqueuehighwatermark",0,6,0,&DAT_0016e81c,0)
                          ;
                          if (iVar1 == 0) {
                            iVar1 = regCfSysLineHdlr("actionqueuelowwatermark",0,6,0,&DAT_0016e820,0
                                                    );
                            if (iVar1 == 0) {
                              iVar1 = regCfSysLineHdlr("actionqueuediscardmark",0,6,0,&DAT_0016e824,
                                                       0);
                              if (iVar1 == 0) {
                                iVar1 = regCfSysLineHdlr("actionqueuediscardseverity",0,6,0,
                                                         &DAT_0016e828,0);
                                if (iVar1 == 0) {
                                  iVar1 = regCfSysLineHdlr("actionqueuecheckpointinterval",0,6,0,
                                                           &DAT_0016e840,0);
                                  if (iVar1 == 0) {
                                    iVar1 = regCfSysLineHdlr("actionqueuesyncqueuefiles",0,4,0,
                                                             &DAT_0016e844,0);
                                    if (iVar1 == 0) {
                                      iVar1 = regCfSysLineHdlr("actionqueuetype",0,0xd,FUN_0013f2e8,
                                                               0,0);
                                      if (iVar1 == 0) {
                                        iVar1 = regCfSysLineHdlr("actionqueueworkerthreads",0,6,0,
                                                                 &DAT_0016e82c,0);
                                        if (iVar1 == 0) {
                                          iVar1 = regCfSysLineHdlr("actionqueuetimeoutshutdown",0,6,
                                                                   0,&DAT_0016e848,0);
                                          if (iVar1 == 0) {
                                            iVar1 = regCfSysLineHdlr(
                                                  "actionqueuetimeoutactioncompletion",0,6,0,
                                                  &DAT_0016e84c,0);
                                            if (iVar1 == 0) {
                                              iVar1 = regCfSysLineHdlr("actionqueuetimeoutenqueue",0
                                                                       ,6,0,&DAT_0016e850,0);
                                              if (iVar1 == 0) {
                                                iVar1 = regCfSysLineHdlr(
                                                  "actionqueueworkertimeoutthreadshutdown",0,6,0,
                                                  &DAT_0016e854,0);
                                                if (iVar1 == 0) {
                                                  iVar1 = regCfSysLineHdlr(
                                                  "actionqueueworkerthreadminimummessages",0,6,0,
                                                  &DAT_0016e858,0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionqueuemaxfilesize",0,9,0,&DAT_0016e838,0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionqueuesaveonshutdown",0,4,0,&DAT_0016e85c,0)
                                                  ;
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionqueuedequeueslowdown",0,6,0,&DAT_0016e868,0
                                                  );
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionqueuedequeuetimebegin",0,6,0,&DAT_0016e86c,
                                                  0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionqueuedequeuetimeend",0,6,0,&DAT_0016e870,0)
                                                  ;
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionexeconlyeverynthtime",0,6,0,&DAT_0016e7ec,0
                                                  );
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionexeconlyeverynthtimetimeout",0,6,0,
                                                  &DAT_0016e7f0,0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionexeconlyonceeveryinterval",0,6,0,
                                                  &DAT_0016e7e8,0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "repeatedmsgcontainsoriginalmsg",0,4,0,
                                                  &DAT_0016e800,0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionexeconlywhenpreviousissuspended",0,4,0,&cs,
                                                  0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr(
                                                  "actionresumeretrycount",0,6,0,&DAT_0016e7fc,0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = regCfSysLineHdlr("resetconfigvariables",
                                                                             1,1,&LAB_0013f238,0,0);
                                                    if (iVar1 == 0) {
                                                      _cs = 0x100000000;
                                                      _DAT_0016e7e8 = 0;
                                                      _DAT_0016e7f8 = 0x1e;
                                                      DAT_0016e7f0 = 0;
                                                      DAT_0016e800 = 0;
                                                      if (DAT_0016e808 != (void *)0x0) {
                                                        free(DAT_0016e808);
                                                        DAT_0016e808 = (void *)0x0;
                                                      }
                                                      FUN_0013f250();
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}

