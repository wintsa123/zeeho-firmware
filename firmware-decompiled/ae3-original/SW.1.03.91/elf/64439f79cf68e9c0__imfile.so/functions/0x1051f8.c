// 功能：功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。
// rea decompile_all
// name: modInit
// address: 0x1051f8
// body: available
// range: 0x1051f8-0x1055c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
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
      uVar2 = (*local_8)(&DAT_00117398);
      if ((int)uVar2 == 0) {
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_001178f8);
        if ((((((int)uVar2 == 0) &&
              (uVar2 = (*DAT_001173a0)("imfile.c","errmsg",0,&DAT_00117248), (int)uVar2 == 0)) &&
             (uVar2 = (*DAT_001173a0)("imfile.c",&DAT_00105c92,0,&DAT_00117480), (int)uVar2 == 0))
            && ((uVar2 = (*DAT_001173a0)("imfile.c","datetime",0,&DAT_00117418), (int)uVar2 == 0 &&
                (uVar2 = (*DAT_001173a0)("imfile.c",&DAT_00105c7b,0,&DAT_00117260), (int)uVar2 == 0)
                ))) &&
           ((uVar2 = (*DAT_001173a0)("imfile.c","ruleset",0,&DAT_00117660), (int)uVar2 == 0 &&
            (uVar2 = (*DAT_001173a0)("imfile.c",&DAT_00105c9e,0,&DAT_001171f0), (int)uVar2 == 0))))
        {
          if (_Debug != 0) {
            dbgprintf("imfile: version %s initializing\n","8.22.0");
          }
          uVar2 = (*DAT_001178f8)("inputfilename",0,0xd,0,&DAT_001178a0,FUN_00102e94);
          if ((((((int)uVar2 == 0) &&
                (uVar2 = (*DAT_001178f8)("inputfiletag",0,0xd,0,&DAT_001178a8,FUN_00102e94),
                (int)uVar2 == 0)) &&
               ((uVar2 = (*DAT_001178f8)("inputfilestatefile",0,0xd,0,&DAT_001178b0,FUN_00102e94),
                (int)uVar2 == 0 &&
                (((uVar2 = (*DAT_001178f8)("inputfileseverity",0,0xc,0,0x1178cc,FUN_00102e94),
                  (int)uVar2 == 0 &&
                  (uVar2 = (*DAT_001178f8)("inputfilefacility",0,0xb,0,&DAT_001178c8,FUN_00102e94),
                  (int)uVar2 == 0)) &&
                 (uVar2 = (*DAT_001178f8)("inputfilereadmode",0,6,0,&DAT_001178d0,FUN_00102e94),
                 (int)uVar2 == 0)))))) &&
              ((uVar2 = (*DAT_001178f8)("inputfilemaxlinesatonce",0,9,0,&DAT_001178d8,FUN_00102e94),
               (int)uVar2 == 0 &&
               (uVar2 = (*DAT_001178f8)("inputfiletrimlineoverbytes",0,9,0,&DAT_001178e0,
                                        FUN_00102e94), (int)uVar2 == 0)))) &&
             ((uVar2 = (*DAT_001178f8)("inputfilepersiststateinterval",0,6,0,&DAT_001178c4,
                                       FUN_00102e94), (int)uVar2 == 0 &&
              (((uVar2 = (*DAT_001178f8)("inputfilebindruleset",0,0xd,0,&DAT_001178b8,FUN_00102e94),
                (int)uVar2 == 0 &&
                (uVar2 = (*DAT_001178f8)("inputrunfilemonitor",0,0xd,FUN_00102d00,0,FUN_00102e94),
                (int)uVar2 == 0)) &&
               (uVar2 = regCfSysLineHdlr2("inputfilepollinterval",0,6,0,&DAT_001178c0,FUN_00102e94,
                                          &DAT_00117898), (int)uVar2 == 0)))))) {
            uVar2 = (*DAT_001178f8)("resetconfigvariables",1,1,FUN_00102c94,0,FUN_00102e94);
          }
        }
      }
      *param_3 = &LAB_00101f78;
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

