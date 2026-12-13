// 功能：功能未能确认；可见对 vector、setValue 的调用。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::getAddressList
// address: 0x25c868
// body: available
// range: 0x25c868-0x25c8ef inclusive
// range: 0x25c91c-0x25c92b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::getAddressList() */

void __thiscall
mmi::bt::ClassicBtPhoneManagerClient::getAddressList(ClassicBtPhoneManagerClient *this)

{
  CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>> *pCVar1;
  type *ptVar2;
  vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>> avStack_40 [24];
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_28 [16];
  vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>> avStack_18 [24];
  
  std::
  make_shared<mmi::utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>>
            ();
  std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>::vector(avStack_40);
  pCVar1 = (CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_28);
  ptVar2 = std::move<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>&>
                     ((vector *)avStack_40);
  std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>::vector
            (avStack_18,(vector *)ptVar2);
                    /* try { // try from 0025c8bc to 0025c8bf has its CatchHandler @ 0025c8f0 */
  utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::setValue
            (pCVar1,avStack_18);
  std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>::~vector(avStack_18);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_28);
                    /* try { // try from 0025c8d4 to 0025c8d7 has its CatchHandler @ 0025c900 */
  utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>::getFuturePtr();
  std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>::~vector(avStack_40);
  std::
  shared_ptr<mmi::utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>>
  ::~shared_ptr((shared_ptr<mmi::utils::CFPromise<std::vector<mmi::bt::Contact,std::allocator<mmi::bt::Contact>>>>
                 *)a_Stack_28);
  return;
}

