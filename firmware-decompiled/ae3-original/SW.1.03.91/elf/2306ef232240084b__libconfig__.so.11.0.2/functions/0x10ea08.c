// 功能：功能未能确认；可见对 SettingTypeException::SettingTypeException、getLength 的调用。
// rea decompile_all
// name: libconfig::Setting::add
// address: 0x10ea08
// body: available
// range: 0x10ea08-0x10eb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10eacc to 0x108d70 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* libconfig::Setting::add(libconfig::Setting::Type) */

Setting * __thiscall libconfig::Setting::add(Setting *this,int param_2)

{
  uint uVar1;
  int iVar2;
  SettingTypeException *this_00;
  long lVar3;
  config_setting_t *pcVar4;
  Setting *this_01;
  double local_8;
  
  if (1 < *(int *)(this + 0x10) - 7U) {
    this_00 = (SettingTypeException *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0010ea40 to 0010ea43 has its CatchHandler @ 0010eb88 */
    SettingTypeException::SettingTypeException(this_00,this);
    goto LAB_0010eab8;
  }
  uVar1 = param_2 - 1;
  if (*(int *)(this + 0x10) == 7) {
    iVar2 = getLength(this);
    if (iVar2 < 1) {
      if (4 < uVar1) {
        this_00 = (SettingTypeException *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0010eab4 to 0010eab7 has its CatchHandler @ 0010eba0 */
        SettingTypeException::SettingTypeException(this_00,this,iVar2);
        goto LAB_0010eab8;
      }
    }
    else {
      lVar3 = operator[](this,0);
      if (param_2 != *(int *)(lVar3 + 0x10)) {
        this_00 = (SettingTypeException *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0010ea90 to 0010ea93 has its CatchHandler @ 0010eb9c */
        SettingTypeException::SettingTypeException(this_00,this,iVar2);
LAB_0010eab8:
                    /* WARNING: Subroutine does not return */
        __cxa_throw(this_00,&SettingTypeException::typeinfo,
                    SettingTypeException::~SettingTypeException);
      }
    }
  }
  if (uVar1 < 8) {
    lVar3 = (long)(char)(&DAT_001105dd)[uVar1];
  }
  else {
    lVar3 = 0;
  }
  pcVar4 = (config_setting_t *)config_setting_add(*(undefined8 *)(this + 8),0,lVar3);
  this_01 = (Setting *)wrapSetting(pcVar4);
  switch(uVar1) {
  case 0:
    operator=(this_01,0);
    break;
  case 1:
    local_8 = 0.0;
    operator=(this_01,(longlong *)&local_8);
    break;
  case 2:
    local_8 = 0.0;
    operator=(this_01,&local_8);
    break;
  case 3:
    operator=(this_01,(char *)0x0);
    break;
  case 4:
    operator=(this_01,false);
  }
  return this_01;
}

