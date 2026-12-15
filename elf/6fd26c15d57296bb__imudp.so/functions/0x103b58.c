// 功能：功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。
// rea decompile_all
// name: modInit
// address: 0x103b58
// body: available
// range: 0x103b58-0x103e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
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
      uVar2 = (*local_8)(&DAT_00115280);
      if ((int)uVar2 == 0) {
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_00115848);
        if (((((int)uVar2 == 0) &&
             (uVar2 = (*DAT_00115288)("imudp.c","errmsg",0,&DAT_00115268), (int)uVar2 == 0)) &&
            (uVar2 = (*DAT_00115288)("imudp.c",&DAT_00103ea5,0,&DAT_00115300), (int)uVar2 == 0)) &&
           (((uVar2 = (*DAT_00115288)("imudp.c","statsobj",0,&DAT_001154e0), (int)uVar2 == 0 &&
             (uVar2 = (*DAT_00115288)("imudp.c","datetime",0,&DAT_00115570), (int)uVar2 == 0)) &&
            ((uVar2 = (*DAT_00115288)("imudp.c",&DAT_00103ebc,0,&DAT_001155d8), (int)uVar2 == 0 &&
             ((uVar2 = (*DAT_00115288)("imudp.c","ruleset",0,&DAT_00115630), (int)uVar2 == 0 &&
              (uVar2 = (*DAT_00115288)("imudp.c",&DAT_00103ec3,&DAT_00103ec1,&DAT_001151c8),
              (int)uVar2 == 0)))))))) {
          if (_Debug != 0) {
            dbgprintf("imudp: version %s initializing\n","8.22.0");
          }
          if (_Debug != 0) {
            dbgprintf("imdup: support for recvmmsg() present\n");
          }
          uVar2 = (*DAT_00115848)("inputudpserverbindruleset",0,0xd,0,&DAT_00115820,FUN_00101cd0);
          if ((((((int)uVar2 == 0) &&
                (uVar2 = (*DAT_00115848)("udpserverrun",0,0xd,FUN_00102aac,0,FUN_00101cd0),
                (int)uVar2 == 0)) &&
               (uVar2 = (*DAT_00115848)("udpserveraddress",0,0xd,0,&DAT_00115810,FUN_00101cd0),
               (int)uVar2 == 0)) &&
              ((uVar2 = regCfSysLineHdlr2("imudpschedulingpolicy",0,0xd,0,&DAT_00115818,FUN_00101cd0
                                          ,&DAT_00115800), (int)uVar2 == 0 &&
               (uVar2 = regCfSysLineHdlr2("imudpschedulingpriority",0,6,0,&DAT_00115828,FUN_00101cd0
                                          ,&DAT_00115800), (int)uVar2 == 0)))) &&
             (uVar2 = regCfSysLineHdlr2("udpservertimerequery",0,6,0,0x11582c,FUN_00101cd0,
                                        &DAT_00115800), (int)uVar2 == 0)) {
            uVar2 = (*DAT_00115848)("resetconfigvariables",1,1,FUN_001028e8,0,FUN_00101cd0);
          }
        }
      }
      *param_3 = &LAB_00101df0;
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

