// 功能：功能未能确认；可见对 pthread_mutex_init、dbgprintf 的调用。
// rea decompile_all
// name: modInitFile
// address: 0x44746c
// body: available
// range: 0x44746c-0x4479cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong modInitFile(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  int local_14;
  code *local_10;
  code *local_8;
  
  uVar2 = (*param_4)("objGetObjInterface",&local_10);
  if (uVar2 != 0 || param_3 == (undefined8 *)0x0) {
    if (uVar2 == 0) {
      uVar2 = 0xfffffc18;
    }
    return (ulong)uVar2;
  }
  if ((param_2 == (undefined4 *)0x0) || (local_10 == (code *)0x0)) {
    return 0xfffffc18;
  }
  uVar3 = (*local_10)(&DAT_00489ad0);
  if ((int)uVar3 == 0) {
    *param_2 = 6;
    uVar3 = (*param_4)("regCfSysLineHdlr",&DAT_0048b7e0);
    if ((int)uVar3 == 0) {
      pszFileDfltTplName = 0;
      FUN_00445540(0,0);
      uVar3 = (*DAT_00489ad8)("omfile.c","errmsg",0,&DAT_00489ab8);
      if ((((int)uVar3 == 0) &&
          (uVar3 = (*DAT_00489ad8)("omfile.c","strm",0,&DAT_00489980), (int)uVar3 == 0)) &&
         (uVar3 = (*DAT_00489ad8)("omfile.c","statsobj",0,&DAT_00489b60), (int)uVar3 == 0)) {
        pthread_mutex_init((pthread_mutex_t *)&DAT_0048b7a8,(pthread_mutexattr_t *)0x0);
        DAT_0048b7e8 = 0;
        uVar3 = (*param_4)("queryCoreFeatureSupport",&local_8);
        if ((int)uVar3 == 0) {
          uVar3 = (*local_8)(&local_14,1);
          if ((int)uVar3 != 0) goto LAB_004479bc;
          if (local_14 != 0) {
            DAT_0048b7e8 = 1;
          }
        }
        else if ((int)uVar3 != -0x3eb) goto LAB_004479bc;
        if (Debug != 0) {
          pcVar1 = "";
          if (DAT_0048b7e8 == 0) {
            pcVar1 = "not ";
          }
          dbgprintf("omfile: %susing transactional output interface.\n",pcVar1);
        }
        uVar3 = (*DAT_0048b7e0)("dynafilecachesize",0,6,FUN_00445c28,0,FUN_00445b90);
        if (((((((int)uVar3 == 0) &&
               (uVar3 = (*DAT_0048b7e0)("omfileziplevel",0,6,0,&DAT_0048b790,FUN_00445b90),
               (int)uVar3 == 0)) &&
              ((uVar3 = (*DAT_0048b7e0)("omfileflushinterval",0,6,0,&DAT_0048b7a0,FUN_00445b90),
               (int)uVar3 == 0 &&
               ((uVar3 = (*DAT_0048b7e0)("omfileasyncwriting",0,4,0,&DAT_0048b7a4,FUN_00445b90),
                (int)uVar3 == 0 &&
                (uVar3 = (*DAT_0048b7e0)("omfileflushontxend",0,4,0,&DAT_0048b794,FUN_00445b90),
                (int)uVar3 == 0)))))) &&
             (uVar3 = (*DAT_0048b7e0)("omfileiobuffersize",0,9,0,&DAT_0048b798,FUN_00445b90),
             (int)uVar3 == 0)) &&
            (((((uVar3 = (*DAT_0048b7e0)("dirowner",0,2,0,&DAT_0048b780,FUN_00445b90),
                (int)uVar3 == 0 &&
                (uVar3 = (*DAT_0048b7e0)("dirownernum",0,6,0,&DAT_0048b780,FUN_00445b90),
                (int)uVar3 == 0)) &&
               (uVar3 = (*DAT_0048b7e0)("dirgroup",0,3,0,&DAT_0048b784,FUN_00445b90),
               (int)uVar3 == 0)) &&
              ((uVar3 = (*DAT_0048b7e0)("dirgroupnum",0,6,0,&DAT_0048b784,FUN_00445b90),
               (int)uVar3 == 0 &&
               (uVar3 = (*DAT_0048b7e0)("fileowner",0,2,0,&DAT_0048b778,FUN_00445b90),
               (int)uVar3 == 0)))) &&
             ((uVar3 = (*DAT_0048b7e0)("fileownernum",0,6,0,&DAT_0048b778,FUN_00445b90),
              (int)uVar3 == 0 &&
              ((uVar3 = (*DAT_0048b7e0)("filegroup",0,3,0,&DAT_0048b77c,FUN_00445b90),
               (int)uVar3 == 0 &&
               (uVar3 = (*DAT_0048b7e0)("filegroupnum",0,6,0,&DAT_0048b77c,FUN_00445b90),
               (int)uVar3 == 0)))))))) &&
           (((uVar3 = (*DAT_0048b7e0)("dircreatemode",0,5,0,&DAT_0048b770,FUN_00445b90),
             (int)uVar3 == 0 &&
             ((((uVar3 = (*DAT_0048b7e0)("filecreatemode",0,5,0,&DAT_0048b76c,FUN_00445b90),
                (int)uVar3 == 0 &&
                (uVar3 = (*DAT_0048b7e0)("createdirs",0,4,0,&DAT_0048b788,FUN_00445b90),
                (int)uVar3 == 0)) &&
               (uVar3 = (*DAT_0048b7e0)("failonchownfailure",0,4,0,&DAT_0048b774,FUN_00445b90),
               (int)uVar3 == 0)) &&
              ((uVar3 = (*DAT_0048b7e0)("omfileforcechown",0,0x11,0,0,FUN_00445b90), (int)uVar3 == 0
               && (uVar3 = (*DAT_0048b7e0)("actionfileenablesync",0,4,0,&DAT_0048b78c,FUN_00445b90),
                  (int)uVar3 == 0)))))) &&
            (uVar3 = (*DAT_0048b7e0)("actionfiledefaulttemplate",0,0xd,FUN_004460a8,0,FUN_00445b90),
            (int)uVar3 == 0)))) {
          uVar3 = (*DAT_0048b7e0)("resetconfigvariables",1,1,FUN_00445540,0,FUN_00445b90);
        }
      }
    }
  }
LAB_004479bc:
  *param_3 = &LAB_00444ec4;
  return uVar3;
}

