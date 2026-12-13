// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: modInit
// address: 0x101198
// body: available
// range: 0x101198-0x101387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8489c3b4a906a25efdf88774e6c598c7fb1cb5426deb1b7650993d3784d129e6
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
  uVar2 = (*local_18)(&DAT_00112090);
  if ((int)uVar2 == 0) {
    FUN_00100dfc(0,0);
    *param_2 = 6;
    uVar2 = (*param_4)("regCfSysLineHdlr",&DAT_001121b0);
    if ((int)uVar2 == 0) {
      uVar2 = (*param_4)("OMSRgetSupportedTplOpts",&local_10);
      if ((int)uVar2 == 0) {
        uVar2 = (*local_10)(local_8);
        if ((int)uVar2 != 0) goto LAB_001012bc;
        if ((local_8[0] >> 2 & 1) != 0) {
          uVar2 = (*DAT_00112098)("omruleset.c","ruleset",0,&DAT_00112110);
          if (((int)uVar2 == 0) &&
             (uVar2 = (*DAT_00112098)("omruleset.c","errmsg",0,&DAT_00112078), (int)uVar2 == 0)) {
            (*DAT_00112088)(uVar2,0xfffff6fd,4,
                            "warning: omruleset is deprecated, consider using the \'call\' statement instead"
                           );
            uVar2 = (*DAT_001121b0)("actionomrulesetrulesetname",0,0xd,FUN_00100ea8,0,FUN_00100e30);
            if ((int)uVar2 == 0) {
              uVar2 = (*DAT_001121b0)("resetconfigvariables",1,1,FUN_00100dfc,0,FUN_00100e30);
            }
          }
          goto LAB_001012bc;
        }
      }
      else if ((int)uVar2 != -0x3eb) goto LAB_001012bc;
      if (_Debug != 0) {
        dbgprintf("omruleset: msg-passing is not supported by rsyslog core, can not continue.\n");
      }
      uVar2 = 0xfffff794;
    }
  }
LAB_001012bc:
  *param_3 = &LAB_00100bb4;
  return uVar2;
}

