// 功能：功能未能确认；可见对 regCfSysLineHdlr2 的调用。
// rea decompile_all
// name: modInit
// address: 0x102254
// body: available
// range: 0x102254-0x1025cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 953f0f19321c953773483d81f8db5043aff7343cadf9b0443c298d406a57962d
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
      uVar2 = (*local_8)(&DAT_001143b0);
      if ((int)uVar2 == 0) {
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_00114618);
        if ((((((int)uVar2 == 0) &&
              (uVar2 = (*DAT_001143b8)("imklog.c","datetime",0,&DAT_001144d0), (int)uVar2 == 0)) &&
             (uVar2 = (*DAT_001143b8)("imklog.c",&DAT_00102b77,0,&DAT_001141d0), (int)uVar2 == 0))
            && ((uVar2 = (*DAT_001143b8)("imklog.c",&DAT_00102b92,0,&DAT_00114178), (int)uVar2 == 0
                && (uVar2 = (*DAT_001143b8)("imklog.c",&DAT_00102b85,0,&DAT_00114430),
                   (int)uVar2 == 0)))) &&
           ((uVar2 = (*DAT_001143b8)("imklog.c","errmsg",0,&DAT_00114538), (int)uVar2 == 0 &&
            ((uVar2 = (*DAT_001141c0)(&DAT_001145d0,"imklog",6), (int)uVar2 == 0 &&
             (uVar2 = (*DAT_001141c0)(&DAT_001145d8,"127.0.0.1",9), (int)uVar2 == 0)))))) {
          FUN_00101e5c();
          uVar2 = (*DAT_00114618)("debugprintkernelsymbols",0,0x11,0,0,FUN_00101740);
          if ((((int)uVar2 == 0) &&
              (((uVar2 = regCfSysLineHdlr2("klogpath",0,0xd,0,&DAT_00114608,FUN_00101740,
                                           &DAT_001145f0), (int)uVar2 == 0 &&
                (uVar2 = (*DAT_00114618)("klogsymbollookup",0,0x11,0,0,FUN_00101740),
                (int)uVar2 == 0)) &&
               (uVar2 = (*DAT_00114618)("klogsymbolstwice",0,0x11,0,0,FUN_00101740), (int)uVar2 == 0
               )))) && ((((uVar2 = (*DAT_00114618)("klogusesyscallinterface",0,0x11,0,0,FUN_00101740
                                                  ), (int)uVar2 == 0 &&
                          (uVar2 = regCfSysLineHdlr2("klogpermitnonkernelfacility",0,4,0,
                                                     &DAT_001145f8,FUN_00101740,&DAT_001145f0),
                          (int)uVar2 == 0)) &&
                         ((uVar2 = regCfSysLineHdlr2("klogconsoleloglevel",0,6,0,&DAT_00114610,
                                                     FUN_00101740,&DAT_001145f0), (int)uVar2 == 0 &&
                          ((uVar2 = regCfSysLineHdlr2("kloginternalmsgfacility",0,0xb,0,
                                                      &DAT_00114604,FUN_00101740,&DAT_001145f0),
                           (int)uVar2 == 0 &&
                           (uVar2 = regCfSysLineHdlr2("klogparsekerneltimestamp",0,4,0,0x1145fc,
                                                      FUN_00101740,&DAT_001145f0), (int)uVar2 == 0))
                          )))) && (uVar2 = regCfSysLineHdlr2("klogkeepkerneltimestamp",0,4,0,
                                                             &DAT_00114600,FUN_00101740,
                                                             &DAT_001145f0), (int)uVar2 == 0)))) {
            uVar2 = (*DAT_00114618)("resetconfigvariables",1,1,FUN_00101e0c,0,FUN_00101740);
          }
        }
      }
      *param_3 = &LAB_00101904;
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

