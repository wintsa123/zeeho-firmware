// 功能：PasswordManagerService：处理 ListenerUpdate 事件。
// rea decompile_all
// name: mmi::password::PasswordManagerService::onListenerUpdate
// address: 0x1456f4
// body: available
// range: 0x1456f4-0x145783 inclusive
// range: 0x1457a8-0x1457b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManagerService::onListenerUpdate(std::__cxx11::string const&,
   std::shared_ptr<std::vector<unsigned int, std::allocator<unsigned int> > >) */

void mmi::password::PasswordManagerService::onListenerUpdate
               (PasswordManagerService *param_1,string *param_2)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
         std::
         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(a_Stack_20);
                    /* try { // try from 00145724 to 00145743 has its CatchHandler @ 00145794 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(this,8);
  if (param_1[0x100] != (PasswordManagerService)0x0) {
    sendPasswordState(param_1,param_2);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_20);
                    /* try { // try from 0014576c to 0014576f has its CatchHandler @ 00145784 */
  mmi::utils::BaseService::replyClientExt(param_1,param_2,0,0,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_20);
  return;
}

