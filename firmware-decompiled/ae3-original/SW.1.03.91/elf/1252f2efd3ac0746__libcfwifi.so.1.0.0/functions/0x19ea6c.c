// 功能：WiFiManagerClient：注册 Observer。
// rea decompile_all
// name: mmi::wifi::WiFiManagerClient::registerObserver
// address: 0x19ea6c
// body: available
// range: 0x19ea6c-0x19ed2f inclusive
// range: 0x19ed70-0x19ed7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerClient::registerObserver(std::shared_ptr<mmi::wifi::IWiFiEventObserver>) */

undefined4 __thiscall
mmi::wifi::WiFiManagerClient::registerObserver(WiFiManagerClient *this,__shared_ptr *param_2)

{
  bool bVar1;
  long lVar2;
  CFFuture<mmi::wifi::WiFiMode> *this_00;
  long *plVar3;
  int iVar4;
  undefined4 unaff_w20;
  shared_ptr<mmi::wifi::IWiFiEventObserver> asStack_68 [16];
  undefined8 local_58;
  unique_lock<std::shared_mutex> auStack_50 [23];
  undefined1 local_39;
  __shared_ptr a_Stack_38 [16];
  undefined8 local_28;
  undefined8 local_20;
  weak_ptr<mmi::wifi::IWiFiEventObserver> awStack_18 [20];
  int local_4;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_50,(shared_mutex *)(this + 0x18));
    local_58 = std::
               vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
               ::begin((vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                        *)(this + 0x50));
    do {
      local_28 = std::
                 vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                 ::end((vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                        *)(this + 0x50));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_58,(__normal_iterator *)&local_28);
      if (!bVar1) {
        std::weak_ptr<mmi::wifi::IWiFiEventObserver>::weak_ptr<mmi::wifi::IWiFiEventObserver,void>
                  (awStack_18,param_2);
                    /* try { // try from 0019ebc8 to 0019ebcb has its CatchHandler @ 0019ed40 */
        std::
        vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
        ::push_back((vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                     *)(this + 0x50),(weak_ptr *)awStack_18);
        std::weak_ptr<mmi::wifi::IWiFiEventObserver>::~weak_ptr(awStack_18);
        bVar1 = true;
        goto LAB_0019ebd8;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                    *)&local_58);
      std::weak_ptr<mmi::wifi::IWiFiEventObserver>::lock();
      bVar1 = std::operator==(asStack_68,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>const*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
        ::__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*>
                  ((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>const*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                    *)&local_20,(__normal_iterator *)&local_58);
                    /* try { // try from 0019eb3c to 0019eb3f has its CatchHandler @ 0019ed30 */
        local_58 = std::
                   vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                   ::erase((vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                            *)(this + 0x50),local_20);
        iVar4 = 0;
      }
      else {
        bVar1 = std::operator==(asStack_68,param_2);
        if (bVar1) {
          unaff_w20 = 0;
          iVar4 = 1;
        }
        else {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                        *)&local_58,0);
          iVar4 = 2;
        }
      }
      std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr(asStack_68);
    } while ((iVar4 == 0) || (iVar4 == 2));
    bVar1 = false;
LAB_0019ebd8:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_50);
    if (bVar1) {
      (**(code **)(*(long *)this + 0x18))(a_Stack_38,this);
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_38);
      if ((bVar1) &&
         (lVar2 = std::
                  __shared_ptr<mmi::utils::CFFuture<mmi::wifi::WiFiMode>,(__gnu_cxx::_Lock_policy)2>
                  ::get((__shared_ptr<mmi::utils::CFFuture<mmi::wifi::WiFiMode>,(__gnu_cxx::_Lock_policy)2>
                         *)a_Stack_38), lVar2 != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        this_00 = (CFFuture<mmi::wifi::WiFiMode> *)
                  std::
                  __shared_ptr_access<mmi::utils::CFFuture<mmi::wifi::WiFiMode>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::CFFuture<mmi::wifi::WiFiMode>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)a_Stack_38);
                    /* try { // try from 0019ec5c to 0019ed1b has its CatchHandler @ 0019ed5c */
        local_4 = utils::CFFuture<mmi::wifi::WiFiMode>::get(this_00,&local_39);
        if (local_4 == 0) {
          _mmi_vlog(7,"WiFiManagerClient",0xca,"Triggering onModeChanged callback with mode: %d",
                    local_39);
          plVar3 = (long *)std::
                           __shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)param_2);
          (**(code **)(*plVar3 + 0x30))(plVar3,local_39);
        }
        else {
          _mmi_vlog(7,"WiFiManagerClient",0xcd,"Failed to get current WiFi mode, error: %d",local_4)
          ;
        }
      }
      else {
        _mmi_vlog(7,"WiFiManagerClient",0xd0,"Future mode is null, skipping mode callback");
      }
      unaff_w20 = 0;
      std::shared_ptr<mmi::utils::CFFuture<mmi::wifi::WiFiMode>>::~shared_ptr
                ((shared_ptr<mmi::utils::CFFuture<mmi::wifi::WiFiMode>> *)a_Stack_38);
    }
  }
  else {
    unaff_w20 = 0xffffffea;
  }
  return unaff_w20;
}

