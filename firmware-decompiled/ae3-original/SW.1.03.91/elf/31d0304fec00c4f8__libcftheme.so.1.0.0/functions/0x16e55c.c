// 功能：功能未能确认；可见对 _M_ptr、get_deleter 的调用。
// rea decompile_all
// name: std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::reset
// address: 0x16e55c
// body: available
// range: 0x16e55c-0x16e5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::unique_ptr<mmi::utils::CFThreadPool, std::default_delete<mmi::utils::CFThreadPool>
   >::reset(mmi::utils::CFThreadPool*) */

void __thiscall
std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::reset
          (unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *this,
          CFThreadPool *param_1)

{
  CFThreadPool **ppCVar1;
  default_delete<mmi::utils::CFThreadPool> *this_00;
  CFThreadPool *local_10;
  unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *local_8;
  
  local_10 = param_1;
  local_8 = this;
  ppCVar1 = (CFThreadPool **)
            __uniq_ptr_impl<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
            ::_M_ptr((__uniq_ptr_impl<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>
                      *)this);
  swap<mmi::utils::CFThreadPool*>(ppCVar1,&local_10);
  if (local_10 != (CFThreadPool *)0x0) {
    this_00 = (default_delete<mmi::utils::CFThreadPool> *)get_deleter(local_8);
    default_delete<mmi::utils::CFThreadPool>::operator()(this_00,local_10);
  }
  return;
}

