// 功能：_Optional_base：执行赋值操作。
// rea decompile_all
// name: std::_Optional_base<mmi::time::TimeCalibrationStatus>::operator=
// address: 0x16bd34
// body: available
// range: 0x16bd34-0x16bdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Optional_base<mmi::time::TimeCalibrationStatus>::TEMPNAMEPLACEHOLDERVALUE(std::_Optional_base<mmi::time::TimeCalibrationStatus>&&)
    */

_Optional_base<mmi::time::TimeCalibrationStatus> * __thiscall
std::_Optional_base<mmi::time::TimeCalibrationStatus>::operator=
          (_Optional_base<mmi::time::TimeCalibrationStatus> *this,_Optional_base *param_1)

{
  undefined4 uVar1;
  TimeCalibrationStatus *pTVar2;
  type *ptVar3;
  undefined4 *puVar4;
  
  if ((this[4] == (_Optional_base<mmi::time::TimeCalibrationStatus>)0x0) ||
     (param_1[4] == (_Optional_base)0x0)) {
    if (param_1[4] == (_Optional_base)0x0) {
      _M_reset(this);
    }
    else {
      pTVar2 = (TimeCalibrationStatus *)
               _M_get((_Optional_base<mmi::time::TimeCalibrationStatus> *)param_1);
      ptVar3 = move<mmi::time::TimeCalibrationStatus&>(pTVar2);
      _M_construct<mmi::time::TimeCalibrationStatus>(this,(TimeCalibrationStatus *)ptVar3);
    }
  }
  else {
    pTVar2 = (TimeCalibrationStatus *)
             _M_get((_Optional_base<mmi::time::TimeCalibrationStatus> *)param_1);
    ptVar3 = move<mmi::time::TimeCalibrationStatus&>(pTVar2);
    uVar1 = *(undefined4 *)ptVar3;
    puVar4 = (undefined4 *)_M_get(this);
    *puVar4 = uVar1;
  }
  return this;
}

