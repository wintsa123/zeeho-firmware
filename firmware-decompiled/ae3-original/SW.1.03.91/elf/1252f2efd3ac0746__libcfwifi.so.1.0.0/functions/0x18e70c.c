// 功能：WiFiManagerService：处理 PowerStatusChange。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::handlePowerStatusChange
// address: 0x18e70c
// body: available
// range: 0x18e70c-0x18ea77 inclusive
// range: 0x18eac0-0x18eacb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::handlePowerStatusChange(mmi::power::sys_power_state_t) */

void __thiscall
mmi::wifi::WiFiManagerService::handlePowerStatusChange(WiFiManagerService *this,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1ba,
            "Handle power status change in Looper thread, sys_power_state_t==%d",param_2);
  if ((param_2 == 4) &&
     (cVar3 = std::atomic<bool>::load((atomic<bool> *)(this + 0x60),5), cVar3 != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1be,
              "WiFi already powered on, ignoring duplicate power on event");
  }
  else {
    if ((param_2 == 3) &&
       (cVar3 = std::atomic<bool>::load((atomic<bool> *)(this + 0x60),5), cVar3 != '\x01')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1c1,
                "WiFi already powered off, ignoring duplicate power off event");
    }
    else if (param_2 == 4) {
      std::atomic<bool>::store((atomic<bool> *)(this + 0x60),1,5);
      local_8 = getStampTime();
      _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1c8,
                "start init wifi driver, current time: %llu",local_8);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      pcVar6 = *(code **)(*plVar4 + 0x60);
      std::allocator<char>::allocator();
                    /* try { // try from 0018e8a4 to 0018e8a7 has its CatchHandler @ 0018ea88 */
      std::__cxx11::string::string(asStack_88,"/usr/bin/insmod_wifi_driver.sh",aaStack_68);
                    /* try { // try from 0018e8bc to 0018e8bf has its CatchHandler @ 0018ea78 */
      (*pcVar6)(asStack_a8,plVar4,asStack_88);
      std::__cxx11::string::~string(asStack_a8);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
      puVar2 = PTR_s_WiFiManagerService_001f11e8;
      uVar5 = getStampTime();
      _mmi_vlog(6,puVar2,0x1cb,"init wifi driver done and start p2p mode, current time: %llu",uVar5)
      ;
      (**(code **)(*(long *)this + 0x30))(this,2);
      local_10 = getStampTime();
      local_18 = local_10 - local_8;
      _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1d1,
                "loading wifi done, current time: %llu , total cost time: %llu ms",local_10,local_18
               );
    }
    else if (param_2 == 3) {
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x40));
      (**(code **)(*plVar4 + 0x30))(plVar4,4);
      std::atomic<bool>::store((atomic<bool> *)(this + 0x60),0,5);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      pcVar6 = *(code **)(*plVar4 + 0x60);
      std::allocator<char>::allocator();
                    /* try { // try from 0018e9f4 to 0018e9f7 has its CatchHandler @ 0018eaac */
      std::__cxx11::string::string(asStack_40,"/usr/bin/rmmod_wifi_driver.sh",aaStack_20);
                    /* try { // try from 0018ea0c to 0018ea0f has its CatchHandler @ 0018ea9c */
      (*pcVar6)(asStack_60,plVar4,asStack_40);
      std::__cxx11::string::~string(asStack_60);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x40));
      (**(code **)(*plVar4 + 0x38))(plVar4,4);
      _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1d7,"remove wifi driver done");
    }
  }
  return;
}

