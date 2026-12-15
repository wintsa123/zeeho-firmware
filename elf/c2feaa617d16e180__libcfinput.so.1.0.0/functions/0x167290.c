// 功能：功能未能确认；可见对 std::chrono::_V2::steady_clock::now、lock 的调用。
// rea decompile_all
// name: FUN_00167290
// address: 0x167290
// body: available
// range: 0x167290-0x1674df inclusive
// range: 0x1674fc-0x167507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167290(long param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  int *piVar4;
  uint *puVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  InputManagerClient *pIVar9;
  undefined8 local_58;
  undefined8 local_50;
  __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  duration<long,std::ratio<1l,1000l>> adStack_18 [12];
  int local_c;
  ulong local_8;
  
  local_38 = std::chrono::_V2::steady_clock::now();
  std::weak_ptr<mmi::input::InputManagerClient>::lock();
  local_8 = 500;
  lVar3 = std::
          __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_48);
                    /* try { // try from 001672dc to 0016732f has its CatchHandler @ 001674e0 */
  local_30 = std::
             map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
             ::find((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                     *)(lVar3 + 0x78),(KeyCode *)(param_1 + 0x10));
  lVar3 = std::
          __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_48);
  local_28 = std::
             map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
             ::end((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                    *)(lVar3 + 0x78));
  cVar2 = std::_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,unsigned_int>>::operator!=
                    ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,unsigned_int>> *)
                     &local_30,(_Rb_tree_iterator *)&local_28);
  if (cVar2 != '\0') {
    lVar3 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
    piVar4 = (int *)std::
                    map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                    ::operator[]((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                                  *)(lVar3 + 0x78),(KeyCode *)(param_1 + 0x10));
    if (*piVar4 != 0) {
      bVar1 = true;
      goto LAB_00167348;
    }
  }
  bVar1 = false;
LAB_00167348:
  if (bVar1) {
    lVar3 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
                    /* try { // try from 0016736c to 001674cf has its CatchHandler @ 001674e8 */
    puVar5 = (uint *)std::
                     map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                     ::operator[]((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                                   *)(lVar3 + 0x78),(KeyCode *)(param_1 + 0x10));
    local_8 = (ulong)*puVar5;
  }
  do {
    lVar3 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
    pcVar6 = (char *)std::
                     map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                     ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                                   *)(lVar3 + 0xa8),(KeyCode *)(param_1 + 0x10));
    if (*pcVar6 == '\x01') {
LAB_001674d4:
      std::shared_ptr<mmi::input::InputManagerClient>::~shared_ptr
                ((shared_ptr<mmi::input::InputManagerClient> *)a_Stack_48);
      return;
    }
    local_50 = std::chrono::_V2::steady_clock::now();
    local_20 = std::chrono::operator-((time_point *)&local_50,(time_point *)&local_38);
    local_58 = std::chrono::
               duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                         ((duration *)&local_20);
    lVar3 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
    std::mutex::lock((mutex *)(lVar3 + 0x108));
    uVar7 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                      ((duration<long,std::ratio<1l,1000l>> *)&local_58);
    if (local_8 < uVar7) {
      lVar3 = std::
              __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_48);
      pcVar6 = (char *)std::
                       map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                       ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                                     *)(lVar3 + 0xa8),(KeyCode *)(param_1 + 0x10));
      if (*pcVar6 != '\0') goto LAB_00167434;
      bVar1 = true;
    }
    else {
LAB_00167434:
      bVar1 = false;
    }
    if (bVar1) {
      lVar3 = std::
              __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_48);
      puVar8 = (undefined1 *)
               std::
               map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
               ::operator[]((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
                             *)(lVar3 + 0xa8),(KeyCode *)(param_1 + 0x10));
      *puVar8 = 2;
      pIVar9 = (InputManagerClient *)
               std::
               __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_48);
      mmi::input::InputManagerClient::sendKeyEnvent(pIVar9,*(undefined1 *)(param_1 + 0x10),0x20);
      lVar3 = std::
              __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_48);
      std::mutex::unlock((mutex *)(lVar3 + 0x108));
      goto LAB_001674d4;
    }
    lVar3 = std::
            __shared_ptr_access<mmi::input::InputManagerClient,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
    std::mutex::unlock((mutex *)(lVar3 + 0x108));
    local_c = 10;
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_18,&local_c);
    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_18);
  } while( true );
}

