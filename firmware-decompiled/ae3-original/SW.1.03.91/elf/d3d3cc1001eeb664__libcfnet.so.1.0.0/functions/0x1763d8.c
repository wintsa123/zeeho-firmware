// 功能：CFFuture：处理 Success 事件。
// rea decompile_all
// name: mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
// address: 0x1763d8
// body: available
// range: 0x1763d8-0x176427 inclusive
// range: 0x17643c-0x176447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFFuture<std::vector<unsigned char, std::allocator<unsigned char> >
   >::onSuccess(std::function<void (std::vector<unsigned char, std::allocator<unsigned char> >
   const&)>) */

void __thiscall
mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
          (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          function *param_2)

{
  CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar1;
  type *ptVar2;
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_20 [32];
  
  pCVar1 = (CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)this);
  ptVar2 = std::
           move<std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>&>
                     (param_2);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::function
            (afStack_20,ptVar2);
                    /* try { // try from 00176418 to 0017641b has its CatchHandler @ 00176428 */
  CFSharedState<std::vector<unsigned_char,std::allocator<unsigned_char>>>::addSuccessCallback
            (pCVar1,afStack_20);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_20);
  return;
}

