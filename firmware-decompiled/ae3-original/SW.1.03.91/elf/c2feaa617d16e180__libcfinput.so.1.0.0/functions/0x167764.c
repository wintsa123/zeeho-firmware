// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、lock 的调用。
// rea decompile_all
// name: FUN_00167764
// address: 0x167764
// body: available
// range: 0x167764-0x1678df inclusive
// range: 0x1678f4-0x1678ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167764(long param_1)

{
  bool bVar1;
  long lVar2;
  char *pcVar3;
  undefined1 *puVar4;
  InputManagerClient *pIVar5;
  undefined8 local_40;
  undefined8 local_38;
  __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  duration<long,std::ratio<1l,1000l>> adStack_10 [12];
  int local_4;
  
  local_20 = std::chrono::_V2::steady_clock::now();
  std::weak_ptr<mmi::input::InputManagerClient>::lock();
  do {
    lVar2 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
                    /* try { // try from 001677a8 to 001678cf has its CatchHandler @ 001678e0 */
    pcVar3 = (char *)std::
                     map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                     ::operator[]((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                                   *)(lVar2 + 0xd8),(KeyCode *)(param_1 + 0x10));
    if (*pcVar3 != '\x01') {
LAB_001678d4:
      std::shared_ptr<mmi::input::InputManagerClient>::~shared_ptr
                ((shared_ptr<mmi::input::InputManagerClient> *)a_Stack_30);
      return;
    }
    local_38 = std::chrono::_V2::steady_clock::now();
    local_18 = std::chrono::operator-((time_point *)&local_38,(time_point *)&local_20);
    local_40 = std::chrono::
               duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                         ((duration *)&local_18);
    lVar2 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
    std::mutex::lock((mutex *)(lVar2 + 0x138));
    lVar2 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
    pcVar3 = (char *)std::
                     map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                     ::operator[]((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                                   *)(lVar2 + 0xd8),(KeyCode *)(param_1 + 0x10));
    if ((*pcVar3 == '\x01') &&
       (lVar2 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_40), 300 < lVar2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      lVar2 = std::
              __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_30);
      puVar4 = (undefined1 *)
               std::
               map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
               ::operator[]((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
                             *)(lVar2 + 0xd8),(KeyCode *)(param_1 + 0x10));
      *puVar4 = 0;
      pIVar5 = (InputManagerClient *)
               std::
               __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_30);
      mmi::input::InputManagerClient::sendKeyEnvent(pIVar5,*(undefined1 *)(param_1 + 0x10),0x10);
      lVar2 = std::
              __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_30);
      std::mutex::unlock((mutex *)(lVar2 + 0x138));
      goto LAB_001678d4;
    }
    lVar2 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
    std::mutex::unlock((mutex *)(lVar2 + 0x138));
    local_4 = 10;
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_10,&local_4);
    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_10);
  } while( true );
}

