// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::getDeviceInfo[abi:cxx11]
// address: 0x18eacc
// body: available
// range: 0x18eacc-0x18eff7 inclusive
// range: 0x18f098-0x18f0af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::getDeviceInfo[abi:cxx11]() */

void mmi::wifi::WiFiManagerService::getDeviceInfo_abi_cxx11_(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long in_x0;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  pair<std::__cxx11::string,std::__cxx11::string> *in_x8;
  string asStack_3d8 [32];
  string asStack_3b8 [32];
  string asStack_398 [32];
  string asStack_378 [528];
  string asStack_168 [32];
  string asStack_148 [32];
  string asStack_128 [32];
  allocator aaStack_108 [8];
  allocator aaStack_100 [8];
  duration<long,std::ratio<1l,1l>> adStack_f8 [12];
  int local_ec;
  string asStack_e8 [32];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_89;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_61;
  undefined8 local_60;
  undefined8 local_58;
  string asStack_50 [32];
  string asStack_30 [36];
  undefined4 local_c;
  int local_8;
  char local_1;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0018eb00 to 0018eb03 has its CatchHandler @ 0018eff8 */
  std::__cxx11::string::string(asStack_128,"ZEEHO-DEFAULT",aaStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
  std::allocator<char>::allocator();
                    /* try { // try from 0018eb24 to 0018eb27 has its CatchHandler @ 0018f00c */
  std::__cxx11::string::string(asStack_148,"12345678",aaStack_100);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
  std::__cxx11::string::string(asStack_168);
  local_1 = '\0';
  local_8 = 0;
  local_c = 5;
  do {
    if ((local_1 != '\0') || (4 < local_8)) {
      if (local_1 == '\0') {
        _mmi_vlog(3,PTR_s_WiFiManagerService_001f11e8,0x1fd,
                  "Failed to get VIN number after %d retries",5);
        std::__cxx11::string::string(asStack_3d8);
        std::allocator<char>::allocator();
                    /* try { // try from 0018ed64 to 0018ed67 has its CatchHandler @ 0018f02c */
        std::__cxx11::string::string(asStack_3b8,"/sys/class/net/p2p0/address",aaStack_a8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
                    /* try { // try from 0018ed7c to 0018ed7f has its CatchHandler @ 0018f05c */
        std::ifstream::ifstream((ifstream *)asStack_378,asStack_3b8,8);
                    /* try { // try from 0018ed84 to 0018ef3f has its CatchHandler @ 0018f04c */
        cVar2 = std::ifstream::is_open();
        if (cVar2 == '\0') {
          _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x207,"Failed to get MAC address for p2p0");
        }
        else {
          std::getline<char,std::char_traits<char>,std::allocator<char>>
                    ((istream *)asStack_378,asStack_3d8);
          std::ifstream::close();
        }
        uVar7 = std::__cxx11::string::begin(asStack_3d8);
        uVar8 = std::__cxx11::string::end(asStack_3d8);
        local_89 = 0x3a;
        local_98 = std::remove<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,char>
                             (uVar7,uVar8,&local_89);
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_a0,
                   (__normal_iterator *)&local_98);
        local_80 = std::__cxx11::string::end(asStack_3d8);
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_88,
                   (__normal_iterator *)&local_80);
        std::__cxx11::string::erase(asStack_3d8,local_a0,local_88);
        uVar7 = std::__cxx11::string::begin(asStack_3d8);
        uVar8 = std::__cxx11::string::end(asStack_3d8);
        local_61 = 0x20;
        local_70 = std::remove<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,char>
                             (uVar7,uVar8,&local_61);
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_78,
                   (__normal_iterator *)&local_70);
        local_58 = std::__cxx11::string::end(asStack_3d8);
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_60,
                   (__normal_iterator *)&local_58);
        std::__cxx11::string::erase(asStack_3d8,local_78,local_60);
        uVar7 = std::__cxx11::string::begin(asStack_3d8);
        uVar8 = std::__cxx11::string::end(asStack_3d8);
        uVar9 = std::__cxx11::string::begin(asStack_3d8);
        std::
        transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int(*)(int)noexcept>
                  (uVar7,uVar8,uVar9,toupper);
        cVar2 = std::__cxx11::string::empty(asStack_3d8);
        if ((cVar2 == '\x01') || (uVar5 = std::__cxx11::string::length(asStack_3d8), uVar5 < 8)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          lVar6 = std::__cxx11::string::length(asStack_3d8);
          std::__cxx11::string::substr((ulong)asStack_3d8,lVar6 - 6);
                    /* try { // try from 0018ef54 to 0018ef8b has its CatchHandler @ 0018f03c */
          std::operator+("ZEEHO-",asStack_398);
          std::__cxx11::string::operator=(asStack_128,asStack_50);
          std::__cxx11::string::~string(asStack_50);
          lVar6 = std::__cxx11::string::length(asStack_3d8);
          std::__cxx11::string::substr((ulong)asStack_3d8,lVar6 - 8);
          std::__cxx11::string::operator=(asStack_148,asStack_30);
          std::__cxx11::string::~string(asStack_30);
          std::__cxx11::string::~string(asStack_398);
        }
        std::ifstream::~ifstream((ifstream *)asStack_378);
        std::__cxx11::string::~string(asStack_3b8);
        std::__cxx11::string::~string(asStack_3d8);
      }
      else {
        uVar5 = std::__cxx11::string::length(asStack_168);
        if (5 < uVar5) {
          lVar6 = std::__cxx11::string::length(asStack_168);
          std::__cxx11::string::substr((ulong)asStack_168,lVar6 - 6);
                    /* try { // try from 0018eca8 to 0018ecab has its CatchHandler @ 0018f01c */
          std::operator+("ZEEHO-",asStack_378);
          std::__cxx11::string::operator=(asStack_128,asStack_e8);
          std::__cxx11::string::~string(asStack_e8);
          std::__cxx11::string::~string(asStack_378);
        }
        uVar5 = std::__cxx11::string::length(asStack_168);
        if (7 < uVar5) {
          lVar6 = std::__cxx11::string::length(asStack_168);
                    /* try { // try from 0018ed00 to 0018ed43 has its CatchHandler @ 0018f074 */
          std::__cxx11::string::substr((ulong)asStack_168,lVar6 - 8);
          std::__cxx11::string::operator=(asStack_148,asStack_c8);
          std::__cxx11::string::~string(asStack_c8);
        }
      }
                    /* try { // try from 0018efd4 to 0018efd7 has its CatchHandler @ 0018f074 */
      std::pair<std::__cxx11::string,std::__cxx11::string>::
      pair<std::__cxx11::string&,std::__cxx11::string&,true>(in_x8,asStack_128,asStack_148);
      std::__cxx11::string::~string(asStack_168);
      std::__cxx11::string::~string(asStack_148);
      std::__cxx11::string::~string(asStack_128);
      return;
    }
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(in_x0 + 0x78));
    if (bVar1) {
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(in_x0 + 0x78));
                    /* try { // try from 0018eba0 to 0018ec93 has its CatchHandler @ 0018f074 */
      iVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,asStack_168);
      if ((iVar3 != 0) || (cVar2 = std::__cxx11::string::empty(asStack_168), cVar2 == '\x01'))
      goto LAB_0018ebd0;
      bVar1 = true;
    }
    else {
LAB_0018ebd0:
      bVar1 = false;
    }
    if (bVar1) {
      local_1 = '\x01';
    }
    else {
      local_8 = local_8 + 1;
      if (local_8 < 5) {
        _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x1eb,"Failed to get VIN, retrying... (%d/%d)"
                  ,local_8,5);
        local_ec = 1;
        std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_f8,&local_ec);
        std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_f8);
      }
    }
  } while( true );
}

