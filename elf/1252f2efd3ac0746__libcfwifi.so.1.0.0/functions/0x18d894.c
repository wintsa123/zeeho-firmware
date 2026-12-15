// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、allocator 的调用。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::setupP2PMode
// address: 0x18d894
// body: available
// range: 0x18d894-0x18df1f inclusive
// range: 0x18e038-0x18e047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::setupP2PMode() */

undefined8 __thiscall mmi::wifi::WiFiManagerService::setupP2PMode(WiFiManagerService *this)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  ControlSocketWiFiHAL *pCVar7;
  code *pcVar8;
  __shared_ptr a_Stack_260 [16];
  string asStack_250 [32];
  string asStack_230 [32];
  string asStack_210 [32];
  string asStack_1f0 [32];
  string asStack_1d0 [32];
  string asStack_1b0 [32];
  string asStack_190 [32];
  string asStack_170 [32];
  allocator aaStack_150 [8];
  allocator aaStack_148 [8];
  allocator aaStack_140 [8];
  duration<long,std::ratio<1l,1000l>> adStack_138 [12];
  int local_12c;
  string asStack_128 [32];
  string asStack_108 [32];
  string asStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [7];
  char local_1;
  
  _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x117,"Setting up P2P mode");
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x68));
  if (!bVar2) {
    _mmi_vlog(3,PTR_s_WiFiManagerService_001f11e8,0x11a,"WiFi HAL not initialized");
    return 0;
  }
  std::allocator<char>::allocator();
                    /* try { // try from 0018d930 to 0018d933 has its CatchHandler @ 0018df20 */
  std::__cxx11::string::string(asStack_170,"p2p0",aaStack_150);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
  std::allocator<char>::allocator();
                    /* try { // try from 0018d954 to 0018d957 has its CatchHandler @ 0018df34 */
  std::__cxx11::string::string(asStack_190,"/tmp/p2p.conf",aaStack_148);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
                    /* try { // try from 0018d96c to 0018d96f has its CatchHandler @ 0018e01c */
  getDeviceInfo_abi_cxx11_();
                    /* try { // try from 0018d978 to 0018d97b has its CatchHandler @ 0018e00c */
  std::__cxx11::string::string(asStack_1f0,asStack_1d0);
                    /* try { // try from 0018d988 to 0018d98b has its CatchHandler @ 0018dffc */
  std::__cxx11::string::string(asStack_210,asStack_1b0);
  puVar1 = PTR_s_WiFiManagerService_001f11e8;
  uVar4 = std::__cxx11::string::c_str(asStack_1f0);
  uVar5 = std::__cxx11::string::c_str(asStack_210);
                    /* try { // try from 0018d9d0 to 0018da73 has its CatchHandler @ 0018dfec */
  _mmi_vlog(6,puVar1,0x125,"Device name: %s, Password: %s",uVar4,uVar5);
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x68));
  (**(code **)(*plVar6 + 0x10))(plVar6,asStack_170);
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x68));
  cVar3 = (**(code **)(*plVar6 + 0x58))(plVar6,asStack_190,asStack_1f0,asStack_210);
  if (cVar3 != '\x01') {
    _mmi_vlog(3,PTR_s_WiFiManagerService_001f11e8,300,"Failed to create P2P config");
    uVar4 = 0;
    goto LAB_0018def0;
  }
  std::allocator<char>::allocator();
                    /* try { // try from 0018da94 to 0018da97 has its CatchHandler @ 0018df44 */
  std::__cxx11::string::string(asStack_230,"/log/wpa_p2p.log",aaStack_140);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_140);
                    /* try { // try from 0018dab4 to 0018dab7 has its CatchHandler @ 0018dfdc */
  std::operator+("/var/run/wpa_supplicant/",asStack_170);
  std::dynamic_pointer_cast<mmi::wifi::ControlSocketWiFiHAL,mmi::wifi::WiFiHAL>(this + 0x68);
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_260);
  if (bVar2) {
    pCVar7 = (ControlSocketWiFiHAL *)
             std::
             __shared_ptr_access<mmi::wifi::ControlSocketWiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::wifi::ControlSocketWiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_260);
                    /* try { // try from 0018daf8 to 0018dd07 has its CatchHandler @ 0018dfc4 */
    ControlSocketWiFiHAL::setSocketPath(pCVar7,asStack_250);
  }
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x68));
  cVar3 = (**(code **)(*plVar6 + 0x40))(plVar6,asStack_190,asStack_230);
  if (cVar3 == '\x01') {
    bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_260);
    if (bVar2) {
      pCVar7 = (ControlSocketWiFiHAL *)
               std::
               __shared_ptr_access<mmi::wifi::ControlSocketWiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::wifi::ControlSocketWiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_260);
      local_1 = ControlSocketWiFiHAL::initialize(pCVar7,asStack_250);
      if (local_1 != '\x01') {
        _mmi_vlog(4,PTR_s_WiFiManagerService_001f11e8,0x140,
                  "Failed to initialize ControlSocketWiFiHAL");
        uVar4 = 0;
        goto LAB_0018ded8;
      }
      _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x143,
                "ControlSocketWiFiHAL initialized successfully");
      pCVar7 = (ControlSocketWiFiHAL *)
               std::
               __shared_ptr_access<mmi::wifi::ControlSocketWiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::wifi::ControlSocketWiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_260);
      cVar3 = ControlSocketWiFiHAL::startEventListener(pCVar7);
      if (cVar3 != '\x01') {
        _mmi_vlog(4,PTR_s_WiFiManagerService_001f11e8,0x146,
                  "Failed to start wpa_supplicant event listener");
      }
    }
    plVar6 = (long *)std::
                     __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x68));
    cVar3 = (**(code **)(*plVar6 + 0x48))(plVar6,0x143c);
    if (cVar3 == '\x01') {
      local_12c = 100;
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_138,&local_12c);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_138);
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      pcVar8 = *(code **)(*plVar6 + 0x60);
      std::operator+("ip link set ",asStack_170);
                    /* try { // try from 0018dd1c to 0018dd1f has its CatchHandler @ 0018df64 */
      std::operator+(asStack_e8," up");
                    /* try { // try from 0018dd34 to 0018dd37 has its CatchHandler @ 0018df54 */
      (*pcVar8)(asStack_128,plVar6,asStack_108);
      std::__cxx11::string::~string(asStack_128);
      std::__cxx11::string::~string(asStack_108);
      std::__cxx11::string::~string(asStack_e8);
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      pcVar8 = *(code **)(*plVar6 + 0x60);
                    /* try { // try from 0018dd80 to 0018dd83 has its CatchHandler @ 0018dfc4 */
      std::operator+("ip addr add 192.168.49.1/24 dev ",asStack_170);
                    /* try { // try from 0018dd98 to 0018dd9b has its CatchHandler @ 0018df74 */
      (*pcVar8)(asStack_c8,plVar6,asStack_a8);
      std::__cxx11::string::~string(asStack_c8);
      std::__cxx11::string::~string(asStack_a8);
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      pcVar8 = *(code **)(*plVar6 + 0x60);
      std::allocator<char>::allocator();
                    /* try { // try from 0018dde0 to 0018dde3 has its CatchHandler @ 0018dfb4 */
      std::__cxx11::string::string(asStack_28,"/usr/bin/udhcpd-p2p.conf",aaStack_8);
                    /* try { // try from 0018ddf8 to 0018ddfb has its CatchHandler @ 0018dfa4 */
      std::operator+("udhcpd ",asStack_28);
                    /* try { // try from 0018de10 to 0018de13 has its CatchHandler @ 0018df94 */
      std::operator+(asStack_48," &");
                    /* try { // try from 0018de28 to 0018de2b has its CatchHandler @ 0018df84 */
      (*pcVar8)(asStack_88,plVar6,asStack_68);
      std::__cxx11::string::~string(asStack_88);
      std::__cxx11::string::~string(asStack_68);
      std::__cxx11::string::~string(asStack_48);
      std::__cxx11::string::~string(asStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
      plVar6 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
                    /* try { // try from 0018de74 to 0018ded3 has its CatchHandler @ 0018dfc4 */
      cVar3 = (**(code **)(*plVar6 + 0x50))(plVar6);
      if (cVar3 != '\x01') {
        _mmi_vlog(4,PTR_s_WiFiManagerService_001f11e8,0x15c,"Failed to start WPS, but continuing");
      }
      _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x15f,"P2P mode setup completed successfully");
      uVar4 = 1;
    }
    else {
      _mmi_vlog(3,PTR_s_WiFiManagerService_001f11e8,0x14c,"Failed to start P2P Group");
      uVar4 = 0;
    }
  }
  else {
    _mmi_vlog(3,PTR_s_WiFiManagerService_001f11e8,0x138,"startWpaSupplicant failed");
    uVar4 = 0;
  }
LAB_0018ded8:
  std::shared_ptr<mmi::wifi::ControlSocketWiFiHAL>::~shared_ptr
            ((shared_ptr<mmi::wifi::ControlSocketWiFiHAL> *)a_Stack_260);
  std::__cxx11::string::~string(asStack_250);
  std::__cxx11::string::~string(asStack_230);
LAB_0018def0:
  std::__cxx11::string::~string(asStack_210);
  std::__cxx11::string::~string(asStack_1f0);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)asStack_1d0);
  std::__cxx11::string::~string(asStack_190);
  std::__cxx11::string::~string(asStack_170);
  return uVar4;
}

