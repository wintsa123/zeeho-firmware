// 功能：功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。
// rea decompile_all
// name: glblClassInit
// address: 0x411360
// body: available
// range: 0x411360-0x41174b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void glblClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_00484bf0);
  if ((((((iVar1 == 0) &&
         (iVar1 = (*DAT_00484c08)(&DAT_0048aae0,&DAT_004576dd,1,0,0,glblQueryInterface,param_1),
         iVar1 == 0)) && (iVar1 = (*DAT_00484bf8)("glbl.c","prop",0,&DAT_00484ae0), iVar1 == 0)) &&
       (((iVar1 = (*DAT_00484bf8)("glbl.c","errmsg",0,&DAT_00484b38), iVar1 == 0 &&
         (iVar1 = regCfSysLineHdlr("debugfile",0,0xd,FUN_00410350,0,0), iVar1 == 0)) &&
        ((iVar1 = regCfSysLineHdlr("debuglevel",0,6,FUN_0041030c,0,0), iVar1 == 0 &&
         ((iVar1 = regCfSysLineHdlr("workdirectory",0,0xd,FUN_004101e4,0,0), iVar1 == 0 &&
          (iVar1 = regCfSysLineHdlr("dropmsgswithmaliciousdnsptrrecords",0,4,0,&DAT_0048a9f8,0),
          iVar1 == 0)))))))) &&
      (((iVar1 = regCfSysLineHdlr("defaultnetstreamdriver",0,0xd,0,&DAT_0048aa20,0), iVar1 == 0 &&
        ((((((iVar1 = regCfSysLineHdlr("defaultnetstreamdrivercafile",0,0xd,0,&DAT_0048aa28,0),
             iVar1 == 0 &&
             (iVar1 = regCfSysLineHdlr("defaultnetstreamdriverkeyfile",0,0xd,0,&DAT_0048aa30,0),
             iVar1 == 0)) &&
            (iVar1 = regCfSysLineHdlr("defaultnetstreamdrivercertfile",0,0xd,0,&DAT_0048aa38,0),
            iVar1 == 0)) &&
           ((iVar1 = regCfSysLineHdlr("localhostname",0,0xd,0,&DAT_0048aa78,0), iVar1 == 0 &&
            (iVar1 = regCfSysLineHdlr("localhostipif",0,0xd,FUN_0041053c,0,0), iVar1 == 0)))) &&
          ((iVar1 = regCfSysLineHdlr("optimizeforuniprocessor",0,4,0,&DAT_00484ac4,0), iVar1 == 0 &&
           ((iVar1 = regCfSysLineHdlr("preservefqdn",0,4,0,&DAT_0048a9e8,0), iVar1 == 0 &&
            (iVar1 = regCfSysLineHdlr("maxmessagesize",0,9,FUN_00410400,0,0), iVar1 == 0)))))) &&
         (iVar1 = regCfSysLineHdlr("controlcharacterescapeprefix",0,10,0,&DAT_00484ac8,0),
         iVar1 == 0)))) &&
       (((iVar1 = regCfSysLineHdlr("droptrailinglfonreception",0,4,0,&DAT_00484acc,0), iVar1 == 0 &&
         (iVar1 = regCfSysLineHdlr("escapecontrolcharactersonreceive",0,4,0,&DAT_00484ad0,0),
         iVar1 == 0)) &&
        (iVar1 = regCfSysLineHdlr("spacelfonreceive",0,4,0,&DAT_0048aa10,0), iVar1 == 0)))))) &&
     (((iVar1 = regCfSysLineHdlr("escape8bitcharactersonreceive",0,4,0,&DAT_0048aa14,0), iVar1 == 0
       && (iVar1 = regCfSysLineHdlr("escapecontrolcharactertab",0,4,0,&DAT_00484ad4,0), iVar1 == 0))
      && (iVar1 = regCfSysLineHdlr("resetconfigvariables",1,1,FUN_0040ffc4,0,0), iVar1 == 0)))) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_0048aa80,(pthread_mutexattr_t *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00411730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00484c40)(&DAT_004576dd,DAT_0048aae0);
    return;
  }
  return;
}

