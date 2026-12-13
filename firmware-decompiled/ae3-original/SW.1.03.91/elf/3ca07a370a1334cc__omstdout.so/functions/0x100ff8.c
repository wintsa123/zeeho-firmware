// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: modInit
// address: 0x100ff8
// body: available
// range: 0x100ff8-0x1011ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 03dcd4f06b0014b5ad3a4f0798ce0dfab9f584864699b0c4b67f3ff44238b8cb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong modInit(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  code *local_18;
  code *local_10;
  uint local_8 [2];
  
  uVar2 = (*param_4)("objGetObjInterface",&local_18);
  if (uVar2 != 0 || param_3 == (undefined8 *)0x0) {
    if (uVar2 == 0) {
      uVar2 = 0xfffffc18;
    }
    return (ulong)uVar2;
  }
  if ((param_2 == (undefined4 *)0x0) || (local_18 == (code *)0x0)) {
    return 0xfffffc18;
  }
  uVar3 = (*local_18)(&DAT_00112068);
  if ((int)uVar3 == 0) {
    _DAT_001120f0 = 0x100000000;
    *param_2 = 6;
    uVar3 = (*param_4)("regCfSysLineHdlr",&DAT_001120f8);
    if ((int)uVar3 == 0) {
      uVar3 = (*param_4)("OMSRgetSupportedTplOpts",&local_10);
      if ((int)uVar3 == 0) {
        uVar3 = (*local_10)(local_8);
        if ((int)uVar3 != 0) goto LAB_00101134;
        uVar2 = local_8[0] >> 1 & 1;
      }
      else {
        if ((int)uVar3 != -0x3eb) goto LAB_00101134;
        uVar2 = 0;
      }
      if (_Debug != 0) {
        pcVar1 = "not ";
        if (uVar2 != 0) {
          pcVar1 = "";
        }
        dbgprintf("omstdout: array-passing is %ssupported by rsyslog core.\n",pcVar1);
      }
      if (((uVar2 == 0) ||
          (uVar3 = (*DAT_001120f8)("actionomstdoutarrayinterface",0,4,0,&DAT_001120f0,&LAB_00100a94)
          , (int)uVar3 == 0)) &&
         (uVar3 = (*DAT_001120f8)("actionomstdoutensurelfending",0,4,0,&DAT_001120f4,&LAB_00100a94),
         (int)uVar3 == 0)) {
        uVar3 = (*DAT_001120f8)("resetconfigvariables",1,1,&LAB_00100ab0,0,&LAB_00100a94);
      }
    }
  }
LAB_00101134:
  *param_3 = &LAB_00100ac8;
  return uVar3;
}

