// 功能：ClassicBtMusicManagerClient：设置 SoundChannel。
// rea decompile_all
// name: mmi::bt::ClassicBtMusicManagerClient::setSoundChannel
// address: 0x237b60
// body: available
// range: 0x237b60-0x237c57 inclusive
// range: 0x237c7c-0x237c8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtMusicManagerClient::setSoundChannel(mmi::bt::SoundChannel) */

void __thiscall
mmi::bt::ClassicBtMusicManagerClient::setSoundChannel
          (ClassicBtMusicManagerClient *this,undefined4 param_2)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined4 *puVar3;
  long *plVar4;
  code *pcVar5;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x28));
  if (bVar1) {
    _mmi_vlog(6,"BtMusicManagerClient",0xfb,"Set sound channel to %d",param_2);
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_30);
                    /* try { // try from 00237bd8 to 00237bdb has its CatchHandler @ 00237c68 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar2,4);
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_30);
    puVar3 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    *puVar3 = param_2;
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x28));
    pcVar5 = *(code **)(*plVar4 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_30);
                    /* try { // try from 00237c38 to 00237c3b has its CatchHandler @ 00237c58 */
    (*pcVar5)(asStack_20,plVar4,0x22,asStack_10,0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  }
  return;
}

