// 功能：CFFuture：处理 Error 事件。
// rea decompile_all
// name: mmi::utils::CFFuture<bool>::onError
// address: 0x16ec9c
// body: available
// range: 0x16ec9c-0x16eceb inclusive
// range: 0x16ed00-0x16ed0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFFuture<bool>::onError(std::function<void (mmi::mmi_error_t)>) */

void __thiscall mmi::utils::CFFuture<bool>::onError(CFFuture<bool> *this,function *param_2)

{
  CFSharedState<bool> *pCVar1;
  type *ptVar2;
  function<void(mmi::mmi_error_t)> afStack_20 [32];
  
  pCVar1 = (CFSharedState<bool> *)
           std::
           __shared_ptr_access<mmi::utils::CFSharedState<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)this);
  ptVar2 = std::move<std::function<void(mmi::mmi_error_t)>&>(param_2);
  std::function<void(mmi::mmi_error_t)>::function(afStack_20,ptVar2);
                    /* try { // try from 0016ecdc to 0016ecdf has its CatchHandler @ 0016ecec */
  CFSharedState<bool>::addErrorCallback(pCVar1,afStack_20);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_20);
  return;
}

