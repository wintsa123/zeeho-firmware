// 功能：InputManagerClient：设置 EventDispatchEnabled。
// rea decompile_all
// name: mmi::input::InputManagerClient::setEventDispatchEnabled
// address: 0x168504
// body: available
// range: 0x168504-0x1685cb inclusive
// range: 0x1685f8-0x168603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::setEventDispatchEnabled(bool) */

undefined4 __thiscall
mmi::input::InputManagerClient::setEventDispatchEnabled(InputManagerClient *this,bool param_1)

{
  bool bVar1;
  undefined4 uVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 uVar3;
  CFFuture<mmi::mmi_error_t> *this_01;
  mmi_error_t amStack_44 [4];
  __shared_ptr a_Stack_40 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  local_20 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_20);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *(bool *)uVar3 = param_1;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,a_Stack_30);
                    /* try { // try from 00168568 to 0016856b has its CatchHandler @ 001685cc */
  sendDataToServer(a_Stack_40,this,100,asStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
  if (bVar1) {
    this_01 = (CFFuture<mmi::mmi_error_t> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::mmi_error_t>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)a_Stack_40);
                    /* try { // try from 001685a0 to 001685a3 has its CatchHandler @ 001685dc */
    uVar2 = utils::CFFuture<mmi::mmi_error_t>::get(this_01,amStack_44);
    local_4 = uVar2;
  }
  else {
    uVar2 = 0xffffffea;
  }
  std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> *)a_Stack_40);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return uVar2;
}

