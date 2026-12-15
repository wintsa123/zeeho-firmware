// 功能：功能未能确认；可见对 assertType、config_setting_add 的调用。
// rea decompile_all
// name: libconfig::Setting::add
// address: 0x10ef3c
// body: available
// range: 0x10ef3c-0x10eff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10efa8 to 0x108d70 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10eff4 to 0x108a30 libconfig::Setting::wrapSetting (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* libconfig::Setting::add(char const*, libconfig::Setting::Type) */

void __thiscall libconfig::Setting::add(Setting *this,char *param_1,int param_3)

{
  SettingTypeException *this_00;
  config_setting_t *pcVar1;
  pointer_____offset_0x10___ *ppuVar2;
  code *pcVar3;
  
  assertType(this,6);
  if ((param_3 - 1U < 8) && ((&DAT_001105dd)[param_3 - 1U] != '\0')) {
    pcVar1 = (config_setting_t *)config_setting_add(*(undefined8 *)(this + 8),param_1);
    if (pcVar1 != (config_setting_t *)0x0) {
      wrapSetting(pcVar1);
      return;
    }
    this_00 = (SettingTypeException *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0010efd0 to 0010efd3 has its CatchHandler @ 0010f00c */
    SettingNameException::SettingNameException((SettingNameException *)this_00,this,param_1);
    pcVar3 = SettingNameException::~SettingNameException;
    ppuVar2 = &SettingNameException::typeinfo;
  }
  else {
    this_00 = (SettingTypeException *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0010ef90 to 0010ef93 has its CatchHandler @ 0010eff8 */
    SettingTypeException::SettingTypeException(this_00,this,param_1);
    pcVar3 = SettingTypeException::~SettingTypeException;
    ppuVar2 = &SettingTypeException::typeinfo;
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this_00,ppuVar2,pcVar3);
}

