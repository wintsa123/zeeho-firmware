// 功能：功能未能确认；可见对 _lambda、call_once 的调用。
// rea decompile_all
// name: std::call_once<void(std::thread::*)(),std::thread*>
// address: 0x17bf68
// body: available
// range: 0x17bf68-0x17c017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1cd4c8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x1cd4b8 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::call_once<void (std::thread::*)(), std::thread*>(std::once_flag&, void
   (std::thread::*&&)(), std::thread*&&) */

void std::call_once<void(std::thread::*)(),std::thread*>
               (once_flag *param_1,_func_void *param_2,thread **param_3)

{
  long lVar1;
  code *pcVar2;
  _lambda___1_ *p_Var3;
  long lVar4;
  _func_void *p_Var5;
  _func_void *local_18;
  thread **local_10;
  _lambda___2_ a_Stack_8 [4];
  int local_4;
  
  local_18 = param_2;
  local_10 = param_3;
  p_Var3 = __addressof<std::call_once<void(std::thread::*)(),std::thread*>(std::once_flag&,void(std::thread::*&&)(),std::thread*&&)::_lambda()_1_>
                     ((_func_void *)&local_18);
  pcVar2 = (code *)PTR_001cd4c8;
  lVar4 = (*pcVar2)(&PTR_001cd4c8);
  lVar1 = tpidr_el0;
  *(_lambda___1_ **)(lVar1 + lVar4) = p_Var3;
  p_Var5 = call_once(std::once_flag&,void(std::thread::*&&)(),std::thread*&&)::{lambda()#2}::
           operator_cast_to_function_pointer(a_Stack_8);
  pcVar2 = (code *)PTR_001cd4b8;
  lVar4 = (*pcVar2)(&PTR_001cd4b8);
  lVar1 = tpidr_el0;
  *(_func_void **)(lVar1 + lVar4) = p_Var5;
  local_4 = FUN_00172f7c(param_1,__once_proxy);
  if (local_4 != 0) {
    std::__throw_system_error(local_4);
  }
  return;
}

