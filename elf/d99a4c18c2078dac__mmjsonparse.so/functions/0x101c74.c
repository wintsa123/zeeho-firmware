// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: modInit
// address: 0x101c74
// body: available
// range: 0x101c74-0x101dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70b4968943d50783b6232e3c337f65da645317265b162897e12571e37e95dfdb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong modInit(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  uint uVar1;
  ulong uVar2;
  code *local_18;
  code *local_10;
  uint local_8 [2];
  
  uVar1 = (*param_4)("objGetObjInterface",&local_18);
  if (uVar1 != 0 || param_3 == (undefined8 *)0x0) {
    if (uVar1 == 0) {
      uVar1 = 0xfffffc18;
    }
    return (ulong)uVar1;
  }
  if ((param_2 == (undefined4 *)0x0) || (local_18 == (code *)0x0)) {
    return 0xfffffc18;
  }
  uVar2 = (*local_18)(&DAT_00113118);
  if ((int)uVar2 == 0) {
    *param_2 = 6;
    uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_001131e0);
    if ((int)uVar2 == 0) {
      if (_Debug != 0) {
        dbgprintf("mmjsonparse: module compiled with rsyslog version %s.\n","8.22.0");
      }
      uVar2 = (*param_4)("OMSRgetSupportedTplOpts",&local_10);
      if ((int)uVar2 == 0) {
        uVar2 = (*local_10)(local_8);
        if ((int)uVar2 != 0) goto LAB_00101da4;
        if ((local_8[0] >> 2 & 1) != 0) {
          uVar2 = (*DAT_00113120)("mmjsonparse.c","errmsg",0);
          if ((int)uVar2 == 0) {
            uVar2 = (*DAT_001131e0)("resetconfigvariables",1,1,&LAB_00101210,0,&LAB_001011c4);
          }
          goto LAB_00101da4;
        }
      }
      else if ((int)uVar2 != -0x3eb) goto LAB_00101da4;
      if (_Debug != 0) {
        dbgprintf("mmjsonparse: msg-passing is not supported by rsyslog core, can not continue.\n");
      }
      uVar2 = 0xfffff794;
    }
  }
LAB_00101da4:
  *param_3 = &LAB_00101250;
  return uVar2;
}

