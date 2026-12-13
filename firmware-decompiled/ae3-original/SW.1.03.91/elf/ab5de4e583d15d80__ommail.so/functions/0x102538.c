// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: modInit
// address: 0x102538
// body: available
// range: 0x102538-0x1027bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a70c51fb59585830cfb00dd779392dd559d6508c52152208bba30e8826ae2c22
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
      uVar2 = (*local_8)(&DAT_00113158);
      if ((int)uVar2 == 0) {
        DAT_00113468 = 0;
        DAT_00113470 = 0;
        DAT_00113478 = 0;
        DAT_00113480 = 0;
        DAT_00113488 = 0;
        DAT_00113490 = 1;
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr");
        if (((((int)uVar2 == 0) &&
             (uVar2 = (*DAT_00113160)("ommail.c","errmsg",0,&DAT_001133b8), (int)uVar2 == 0)) &&
            (uVar2 = (*DAT_00113160)("ommail.c",&DAT_00102915,0,&DAT_001131d8), (int)uVar2 == 0)) &&
           (uVar2 = (*DAT_00113160)("ommail.c","datetime",0,&DAT_001130f0), (int)uVar2 == 0)) {
          if (_Debug != 0) {
            dbgprintf("ommail version %s initializing\n","8.22.0");
          }
          uVar2 = (*DAT_00113498)("actionmailsmtpserver",0,0xd,0,&DAT_00113470,FUN_0010152c);
          if (((((int)uVar2 == 0) &&
               (uVar2 = (*DAT_00113498)("actionmailsmtpport",0,0xd,0,&DAT_00113478,FUN_0010152c),
               (int)uVar2 == 0)) &&
              ((uVar2 = (*DAT_00113498)("actionmailfrom",0,0xd,0,&DAT_00113480,FUN_0010152c),
               (int)uVar2 == 0 &&
               ((uVar2 = (*DAT_00113498)("actionmailto",0,0xd,&LAB_00101670,0,FUN_0010152c),
                (int)uVar2 == 0 &&
                (uVar2 = (*DAT_00113498)("actionmailsubject",0,0xd,0,&DAT_00113488,FUN_0010152c),
                (int)uVar2 == 0)))))) &&
             (uVar2 = (*DAT_00113498)("actionmailenablebody",0,4,0,&DAT_00113490,FUN_0010152c),
             (int)uVar2 == 0)) {
            uVar2 = (*DAT_00113498)("resetconfigvariables",1,1,&DAT_0010151c,0,FUN_0010152c);
          }
        }
      }
      *param_3 = &LAB_00101200;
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

