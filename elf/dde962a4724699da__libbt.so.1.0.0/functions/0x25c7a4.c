// 功能：功能未能确认；可见对 Contact::Contact、setValue 的调用。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::geContactInfo
// address: 0x25c7a4
// body: available
// range: 0x25c7a4-0x25c82b inclusive
// range: 0x25c858-0x25c867 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::geContactInfo() */

void __thiscall
mmi::bt::ClassicBtPhoneManagerClient::geContactInfo(ClassicBtPhoneManagerClient *this)

{
  CFPromise<mmi::bt::Contact> *pCVar1;
  type *ptVar2;
  Contact aCStack_90 [64];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::Contact>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  Contact aCStack_40 [64];
  
  std::make_shared<mmi::utils::CFPromise<mmi::bt::Contact>>();
  Contact::Contact(aCStack_90);
  pCVar1 = (CFPromise<mmi::bt::Contact> *)
           std::
           __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::Contact>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_50);
  ptVar2 = std::move<mmi::bt::Contact&>(aCStack_90);
  Contact::Contact(aCStack_40,(Contact *)ptVar2);
                    /* try { // try from 0025c7f8 to 0025c7fb has its CatchHandler @ 0025c82c */
  utils::CFPromise<mmi::bt::Contact>::setValue(pCVar1,aCStack_40);
  Contact::~Contact(aCStack_40);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::bt::Contact>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_50);
                    /* try { // try from 0025c810 to 0025c813 has its CatchHandler @ 0025c83c */
  utils::CFPromise<mmi::bt::Contact>::getFuturePtr();
  Contact::~Contact(aCStack_90);
  std::shared_ptr<mmi::utils::CFPromise<mmi::bt::Contact>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::bt::Contact>> *)a_Stack_50);
  return;
}

