// 功能：功能未能确认；可见对 dbgprintf、regCfSysLineHdlr2 的调用。
// rea decompile_all
// name: modInit
// address: 0x10218c
// body: available
// range: 0x10218c-0x10248b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: df38d7c4759b5e6ee31c831e45ce69e8be1b1bb8d4d31bf768a02c5d50f3326c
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
      uVar2 = (*local_8)(&DAT_00113348);
      if ((int)uVar2 == 0) {
        *param_2 = 6;
        uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_00113608);
        if ((int)uVar2 == 0) {
          if (_Debug != 0) {
            dbgprintf("impstats version %s loading\n","8.22.0");
          }
          FUN_00101358();
          uVar2 = (*DAT_00113350)("impstats.c",&DAT_001024a5,0,&DAT_00113168);
          if ((((((int)uVar2 == 0) &&
                (uVar2 = (*DAT_00113350)("impstats.c",&DAT_001024b5,0,&DAT_00113110),
                (int)uVar2 == 0)) &&
               (uVar2 = (*DAT_00113350)("impstats.c","errmsg",0,&DAT_001133c8), (int)uVar2 == 0)) &&
              ((((uVar2 = (*DAT_00113350)("impstats.c","statsobj",0,&DAT_001133e0), (int)uVar2 == 0
                 && (uVar2 = (*DAT_00113350)("impstats.c","ruleset",0,&DAT_00113470),
                    (int)uVar2 == 0)) &&
                ((uVar2 = regCfSysLineHdlr2("pstatsinterval",0,6,0,&DAT_001135a8,FUN_00101278,
                                            &DAT_00113604), (int)uVar2 == 0 &&
                 ((uVar2 = regCfSysLineHdlr2("pstatinterval",0,6,0,&DAT_001135a8,FUN_00101278,
                                             &DAT_00113604), (int)uVar2 == 0 &&
                  (uVar2 = regCfSysLineHdlr2("pstatfacility",0,6,0,&DAT_001135ac,FUN_00101278,
                                             &DAT_00113604), (int)uVar2 == 0)))))) &&
               (uVar2 = regCfSysLineHdlr2("pstatseverity",0,6,0,&DAT_001135b0,FUN_00101278,
                                          &DAT_00113604), (int)uVar2 == 0)))) &&
             ((((uVar2 = regCfSysLineHdlr2("pstatjson",0,4,0,&DAT_001135b4,FUN_00101278,
                                           &DAT_00113604), (int)uVar2 == 0 &&
                (uVar2 = regCfSysLineHdlr2("pstatcee",0,4,0,&DAT_001135b8,FUN_00101278,&DAT_00113604
                                          ), (int)uVar2 == 0)) &&
               (uVar2 = (*DAT_00113608)("resetconfigvariables",1,1,FUN_001014b4,0,FUN_00101278),
               (int)uVar2 == 0)) &&
              ((uVar2 = (*DAT_00113120)(&DAT_001135a0), (int)uVar2 == 0 &&
               (uVar2 = (*DAT_00113138)(DAT_001135a0,"impstats",8), (int)uVar2 == 0)))))) {
            uVar2 = (*DAT_00113128)(DAT_001135a0);
          }
        }
      }
      *param_3 = &LAB_0010172c;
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

