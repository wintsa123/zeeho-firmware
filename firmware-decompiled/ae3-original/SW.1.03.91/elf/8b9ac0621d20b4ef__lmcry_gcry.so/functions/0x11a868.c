// 功能：功能未能确认；可见对 objGetObjInterface、regCfSysLineHdlr 的调用。
// rea decompile_all
// name: glblClassInit
// address: 0x11a868
// body: available
// range: 0x11a868-0x11ac53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void glblClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_001698c0);
  if ((((((iVar1 == 0) &&
         (iVar1 = (*DAT_001698d8)(&DAT_0016dae8,&DAT_00147bd5,1,0,0,glblQueryInterface,param_1),
         iVar1 == 0)) &&
        (iVar1 = (*DAT_001698c8)("glbl.c",&DAT_001481b3,0,&DAT_001697b0), iVar1 == 0)) &&
       (((iVar1 = (*DAT_001698c8)("glbl.c","errmsg",0,&DAT_00169808), iVar1 == 0 &&
         (iVar1 = regCfSysLineHdlr("debugfile",0,0xd,FUN_00119858,0,0), iVar1 == 0)) &&
        ((iVar1 = regCfSysLineHdlr("debuglevel",0,6,FUN_00119814,0,0), iVar1 == 0 &&
         ((iVar1 = regCfSysLineHdlr("workdirectory",0,0xd,FUN_001196ec,0,0), iVar1 == 0 &&
          (iVar1 = regCfSysLineHdlr("dropmsgswithmaliciousdnsptrrecords",0,4,0,&DAT_0016da00,0),
          iVar1 == 0)))))))) &&
      (((iVar1 = regCfSysLineHdlr("defaultnetstreamdriver",0,0xd,0,&DAT_0016da28,0), iVar1 == 0 &&
        ((((((iVar1 = regCfSysLineHdlr("defaultnetstreamdrivercafile",0,0xd,0,&DAT_0016da30,0),
             iVar1 == 0 &&
             (iVar1 = regCfSysLineHdlr("defaultnetstreamdriverkeyfile",0,0xd,0,&DAT_0016da38,0),
             iVar1 == 0)) &&
            (iVar1 = regCfSysLineHdlr("defaultnetstreamdrivercertfile",0,0xd,0,&DAT_0016da40,0),
            iVar1 == 0)) &&
           ((iVar1 = regCfSysLineHdlr("localhostname",0,0xd,0,&DAT_0016da80,0), iVar1 == 0 &&
            (iVar1 = regCfSysLineHdlr("localhostipif",0,0xd,FUN_00119a44,0,0), iVar1 == 0)))) &&
          ((iVar1 = regCfSysLineHdlr("optimizeforuniprocessor",0,4,0,&DAT_00169794,0), iVar1 == 0 &&
           ((iVar1 = regCfSysLineHdlr("preservefqdn",0,4,0,&DAT_0016d9f0,0), iVar1 == 0 &&
            (iVar1 = regCfSysLineHdlr("maxmessagesize",0,9,FUN_00119908,0,0), iVar1 == 0)))))) &&
         (iVar1 = regCfSysLineHdlr("controlcharacterescapeprefix",0,10,0,&DAT_00169798,0),
         iVar1 == 0)))) &&
       (((iVar1 = regCfSysLineHdlr("droptrailinglfonreception",0,4,0,&DAT_0016979c,0), iVar1 == 0 &&
         (iVar1 = regCfSysLineHdlr("escapecontrolcharactersonreceive",0,4,0,&DAT_001697a0,0),
         iVar1 == 0)) &&
        (iVar1 = regCfSysLineHdlr("spacelfonreceive",0,4,0,&DAT_0016da18,0), iVar1 == 0)))))) &&
     (((iVar1 = regCfSysLineHdlr("escape8bitcharactersonreceive",0,4,0,&DAT_0016da1c,0), iVar1 == 0
       && (iVar1 = regCfSysLineHdlr("escapecontrolcharactertab",0,4,0,&DAT_001697a4,0), iVar1 == 0))
      && (iVar1 = regCfSysLineHdlr("resetconfigvariables",1,1,FUN_001194cc,0,0), iVar1 == 0)))) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_0016da88,(pthread_mutexattr_t *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0011ac38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00169910)(&DAT_00147bd5,DAT_0016dae8);
    return;
  }
  return;
}

