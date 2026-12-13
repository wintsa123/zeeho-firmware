// 功能：功能未能确认；可见对 __wctype_l 的调用。
// rea decompile_all
// name: std::ctype<wchar_t>::_M_convert_to_wmask
// address: 0x1c7a78
// body: available
// range: 0x1c7a78-0x1c7baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c7adc to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7afc to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b0c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b1c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b3c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b4c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b5c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b6c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b7c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b8c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7b9c to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c7bac to 0x18b8a0 <EXTERNAL>::__wctype_l (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reas
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* std::ctype<wchar_t>::_M_convert_to_wmask(unsigned short) const */

undefined8 __thiscall std::ctype<wchar_t>::_M_convert_to_wmask(ctype<wchar_t> *this,ushort param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0x400) {
    uVar1 = __wctype_l("alpha",*(undefined8 *)(this + 0x10));
    return uVar1;
  }
  if (param_1 < 0x401) {
    if (param_1 == 4) {
      uVar1 = __wctype_l("punct",*(undefined8 *)(this + 0x10));
      return uVar1;
    }
    if (param_1 < 5) {
      if (param_1 == 1) {
        uVar1 = __wctype_l("blank",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 2) {
        uVar1 = __wctype_l("cntrl",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
    else {
      if (param_1 == 0x100) {
        uVar1 = __wctype_l("upper",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0x200) {
        uVar1 = __wctype_l("lower",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
  }
  else {
    if (param_1 == 0xc04) {
      uVar1 = __wctype_l("graph",*(undefined8 *)(this + 0x10));
      return uVar1;
    }
    if (param_1 < 0xc05) {
      if (param_1 == 0x800) {
        uVar1 = __wctype_l("digit",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0xc00) {
        uVar1 = __wctype_l("alnum",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
    else {
      if (param_1 == 0x2000) {
        uVar1 = __wctype_l("space",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0x4000) {
        uVar1 = __wctype_l("print",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
      if (param_1 == 0x1000) {
        uVar1 = __wctype_l("xdigit",*(undefined8 *)(this + 0x10));
        return uVar1;
      }
    }
  }
  return 0;
}

