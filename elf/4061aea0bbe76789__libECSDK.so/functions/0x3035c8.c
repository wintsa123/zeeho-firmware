// 功能：_Function_handler：调用所包装的可调用对象。
// rea decompile_all
// name: std::_Function_handler<int(void*),std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>::_M_invoke
// address: 0x3035c8
// body: available
// range: 0x3035c8-0x3035ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Function_handler<int (void*), std::_Bind<int
   (CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*, std::_Placeholder<1>))(void*)>
   >::_M_invoke(std::_Any_data const&, void*&&) */

void std::
     _Function_handler<int(void*),std::_Bind<int(CarbitECSDK::ECHandler::*(CarbitECSDK::ECHandler*,std::_Placeholder<1>))(void*)>>
     ::_M_invoke(_Any_data *param_1,void **param_2)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  
  plVar1 = *(long **)param_1;
  UNRECOVERED_JUMPTABLE = (code *)*plVar1;
  lVar2 = plVar1[1] >> 1;
  if ((plVar1[1] & 1U) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(long *)(plVar1[2] + lVar2));
  }
                    /* WARNING: Could not recover jumptable at 0x003035ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1[2] + lVar2,*param_2);
  return;
}

