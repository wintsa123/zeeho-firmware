// 功能：InputManagerClient：注册 Observer。
// rea decompile_all
// name: mmi::input::InputManagerClient::registerObserver
// address: 0x166bd0
// body: available
// range: 0x166bd0-0x166d5f inclusive
// range: 0x166d8c-0x166d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::registerObserver(std::shared_ptr<mmi::input::IInputEventListener>,
   int) */

undefined4 mmi::input::InputManagerClient::registerObserver(long param_1,__shared_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 unaff_w20;
  shared_ptr<mmi::input::IInputEventListener> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::input::IInputEventListener> awStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(param_1 + 0x178));
    local_38 = std::
               vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
               ::begin((vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
                        *)(param_1 + 0x1b0));
    do {
      local_20 = std::
                 vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
                 ::end((vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
                        *)(param_1 + 0x1b0));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
      if (!bVar1) {
        std::weak_ptr<mmi::input::IInputEventListener>::
        weak_ptr<mmi::input::IInputEventListener,void>(awStack_10,param_2);
                    /* try { // try from 00166d30 to 00166d33 has its CatchHandler @ 00166d70 */
        std::
        vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
        ::push_back((vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
                     *)(param_1 + 0x1b0),(weak_ptr *)awStack_10);
        std::weak_ptr<mmi::input::IInputEventListener>::~weak_ptr(awStack_10);
        bVar1 = true;
        goto LAB_00166d40;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>*,std::vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>*,std::vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>>
                    *)&local_38);
      std::weak_ptr<mmi::input::IInputEventListener>::lock();
      bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>const*,std::vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>const*,std::vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>>
                    *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 00166ca4 to 00166ca7 has its CatchHandler @ 00166d60 */
        local_38 = std::
                   vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
                   ::erase((vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
                            *)(param_1 + 0x1b0),local_18);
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
          __normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>*,std::vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::input::IInputEventListener>*,std::vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>>
                        *)&local_38,0);
          iVar2 = 2;
        }
      }
      std::shared_ptr<mmi::input::IInputEventListener>::~shared_ptr(asStack_48);
    } while ((iVar2 == 0) || (iVar2 == 2));
    bVar1 = false;
LAB_00166d40:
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

