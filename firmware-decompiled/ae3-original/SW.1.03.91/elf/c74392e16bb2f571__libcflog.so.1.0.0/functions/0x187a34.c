// 功能：function：执行函数调用运算。
// rea decompile_all
// name: std::function<void(long,long,long,long)>::operator()
// address: 0x187a34
// body: available
// range: 0x187a34-0x187adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::function<void (long, long, long, long)>::TEMPNAMEPLACEHOLDERVALUE(long, long, long, long)
   const */

void __thiscall
std::function<void(long,long,long,long)>::operator()
          (function<void(long,long,long,long)> *this,long param_1,long param_2,long param_3,
          long param_4)

{
  function<void(long,long,long,long)> *pfVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  function<void(long,long,long,long)> *local_8;
  
  local_28 = param_4;
  local_20 = param_3;
  local_18 = param_2;
  local_10 = param_1;
  local_8 = this;
  cVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (cVar2 != '\0') {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_8;
  pcVar7 = *(code **)(local_8 + 0x18);
  plVar3 = forward<long>((type *)&local_10);
  plVar4 = forward<long>((type *)&local_18);
  plVar5 = forward<long>((type *)&local_20);
  plVar6 = forward<long>((type *)&local_28);
  (*pcVar7)(pfVar1,plVar3,plVar4,plVar5,plVar6);
  return;
}

