// 功能：EasyConnectManagerClient：注册 Observer。
// rea decompile_all
// name: mmi::easy::EasyConnectManagerClient::registerObserver
// address: 0x123a4c
// body: available
// range: 0x123a4c-0x123bd7 inclusive
// range: 0x123c04-0x123c0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fff6a0048b1fffe991e80ce57774bceae84e66efb41b3b19cb834a49dc5c9cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::easy::EasyConnectManagerClient::registerObserver(std::shared_ptr<mmi::easy::IEasyConnectObserver>)
    */

undefined4 __thiscall
mmi::easy::EasyConnectManagerClient::registerObserver
          (EasyConnectManagerClient *this,__shared_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 unaff_w20;
  shared_ptr<mmi::easy::IEasyConnectObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::easy::IEasyConnectObserver> awStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x28));
    local_38 = std::
               vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
               ::begin((vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                        *)(this + 0x60));
    do {
      local_20 = std::
                 vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                 ::end((vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                        *)(this + 0x60));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
      if (!bVar1) {
        std::weak_ptr<mmi::easy::IEasyConnectObserver>::
        weak_ptr<mmi::easy::IEasyConnectObserver,void>(awStack_10,param_2);
                    /* try { // try from 00123ba8 to 00123bab has its CatchHandler @ 00123be8 */
        std::
        vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
        ::push_back((vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                     *)(this + 0x60),(weak_ptr *)awStack_10);
        std::weak_ptr<mmi::easy::IEasyConnectObserver>::~weak_ptr(awStack_10);
        bVar1 = true;
        goto LAB_00123bb8;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                    *)&local_38);
      std::weak_ptr<mmi::easy::IEasyConnectObserver>::lock();
      bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>const*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
        ::__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*>
                  ((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>const*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                    *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 00123b1c to 00123b1f has its CatchHandler @ 00123bd8 */
        local_38 = std::
                   vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                   ::erase((vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
                            *)(this + 0x60),local_18);
        iVar2 = 0;
      }
      else {
        bVar1 = std::operator==(asStack_48,param_2);
        if (bVar1) {
          unaff_w20 = 0;
          iVar2 = 1;
        }
        else {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::easy::IEasyConnectObserver>*,std::vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>>
                        *)&local_38,0);
          iVar2 = 2;
        }
      }
      std::shared_ptr<mmi::easy::IEasyConnectObserver>::~shared_ptr(asStack_48);
    } while ((iVar2 == 0) || (iVar2 == 2));
    bVar1 = false;
LAB_00123bb8:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
    if (bVar1) {
      unaff_w20 = 0;
    }
  }
  else {
    unaff_w20 = 0xffffffea;
  }
  return unaff_w20;
}

