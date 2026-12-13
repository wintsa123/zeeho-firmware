// 功能：功能未能确认；记录 EasyConnect 日志“initSDK”。
// rea decompile_all
// name: FUN_0040f924
// address: 0x40f924
// body: available
// range: 0x40f924-0x40fe4f inclusive
// range: 0x40ff0c-0x40ff17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040f924(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  code *pcVar7;
  undefined8 uVar8;
  string asStack_180 [32];
  ECSDKConfig aEStack_160 [8];
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  string asStack_148 [32];
  duration<long,std::ratio<1l,1l>> adStack_128 [12];
  int local_11c;
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  undefined1 auStack_78 [16];
  long local_68;
  undefined1 auStack_60 [16];
  long local_50;
  undefined1 auStack_48 [16];
  long local_38;
  undefined1 auStack_30 [16];
  shared_ptr<mmi::wifi::IWiFiEventObserver> asStack_20 [16];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  char local_1;
  
  _mmi_vlog(7,"EasyConnect",0x141," initSDK");
  FUN_004126f8(&local_158);
  local_158 = 2;
  local_150 = 0x11;
  local_154 = 1;
                    /* try { // try from 0040f988 to 0040f9cf has its CatchHandler @ 0040fef8 */
  std::__cxx11::string::operator=(asStack_148,"/log");
  uVar4 = ECSDKFrameWork::ECSDKFramework::getInstance();
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x10))(*(undefined8 *)(param_1 + 0x20),&local_158);
  ECSDKFrameWork::ECSDKConfig::ECSDKConfig(aEStack_160);
  std::__cxx11::string::string(asStack_180);
  local_1 = '\0';
  local_8 = 0;
  local_c = 5;
  do {
    if ((local_1 != '\0') || (4 < local_8)) {
      if (local_1 == '\0') {
        _mmi_vlog(3,"EasyConnect",0x161,"systemManager -> getUUID: fail after %d retries",5);
      }
      else {
        pcVar6 = (char *)std::__cxx11::string::c_str(asStack_180);
        std::allocator<char>::allocator();
                    /* try { // try from 0040fb00 to 0040fb03 has its CatchHandler @ 0040fe60 */
        std::__cxx11::string::string(asStack_118,pcVar6,aaStack_f8);
                    /* try { // try from 0040fb0c to 0040fb0f has its CatchHandler @ 0040fe50 */
        ECSDKFrameWork::ECSDKConfig::setUUID((string *)aEStack_160);
        std::__cxx11::string::~string(asStack_118);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
        uVar4 = std::__cxx11::string::c_str(asStack_180);
                    /* try { // try from 0040fb50 to 0040fb7f has its CatchHandler @ 0040fee0 */
        _mmi_vlog(6,"EasyConnect",0x15f,"UUID: %s",uVar4);
      }
      std::allocator<char>::allocator();
                    /* try { // try from 0040fb98 to 0040fb9b has its CatchHandler @ 0040fe80 */
      std::__cxx11::string::string(asStack_f0,"1.2.7.2-1.1.5.2",aaStack_d0);
                    /* try { // try from 0040fba4 to 0040fba7 has its CatchHandler @ 0040fe70 */
      ECSDKFrameWork::ECSDKConfig::setVersion((string *)aEStack_160);
      std::__cxx11::string::~string(asStack_f0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
      std::allocator<char>::allocator();
                    /* try { // try from 0040fbd0 to 0040fbd3 has its CatchHandler @ 0040fea0 */
      std::__cxx11::string::string(asStack_c8,"/tmp",aaStack_a8);
                    /* try { // try from 0040fbdc to 0040fbdf has its CatchHandler @ 0040fe90 */
      ECSDKFrameWork::ECSDKConfig::setWorkSpace((string *)aEStack_160);
      std::__cxx11::string::~string(asStack_c8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
      local_10 = 0x40000080;
      std::allocator<char>::allocator();
                    /* try { // try from 0040fc14 to 0040fc17 has its CatchHandler @ 0040fec0 */
      std::__cxx11::string::string(asStack_a0,"car_supportFunction",aaStack_80);
                    /* try { // try from 0040fc24 to 0040fc27 has its CatchHandler @ 0040feb0 */
      ECSDKFrameWork::ECSDKConfig::setCommonConfig((string *)aEStack_160,(uint)asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
      local_68 = param_1;
                    /* try { // try from 0040fc4c to 0040fd73 has its CatchHandler @ 0040fee0 */
      FUN_0041342c(auStack_78,&local_68);
      FUN_00413490(param_1 + 0x60,auStack_78);
      FUN_00411908(auStack_78);
      uVar8 = *(undefined8 *)(param_1 + 0x20);
      pcVar7 = *(code **)**(undefined8 **)(param_1 + 0x20);
      uVar4 = FUN_004134cc(param_1 + 0x60);
      (*pcVar7)(uVar8,aEStack_160,uVar4);
      (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(undefined8 *)(param_1 + 0x20));
      local_50 = param_1;
      FUN_004134e4(auStack_60,&local_50);
      FUN_00413548(param_1 + 0x90,auStack_60);
      FUN_004119d4(auStack_60);
      if (*(long *)(param_1 + 0x38) != 0) {
        uVar8 = *(undefined8 *)(param_1 + 0x38);
        pcVar7 = *(code **)**(undefined8 **)(param_1 + 0x38);
        uVar4 = FUN_00413584(param_1 + 0x90);
        (*pcVar7)(uVar8,uVar4);
      }
      local_38 = param_1;
      FUN_0041359c(auStack_48,&local_38);
      FUN_00413600(param_1 + 0xd0,auStack_48);
      FUN_00411a5c(auStack_48);
      mmi::wifi::IWiFiManager::getDefault();
      FUN_0041363c(param_1 + 0xe0,auStack_30);
      FUN_00411aa0(auStack_30);
      cVar2 = FUN_00413118(param_1 + 0xe0);
      if (cVar2 == '\0') {
        _mmi_vlog(6,"EasyConnect",0x17b,"Failed to get WiFi manager instance");
      }
      else {
        plVar5 = (long *)FUN_00413160(param_1 + 0xe0);
        pcVar7 = *(code **)(*plVar5 + 0x28);
        FUN_0041317c(asStack_20,param_1 + 0xd0);
                    /* try { // try from 0040fddc to 0040fddf has its CatchHandler @ 0040fed0 */
        (*pcVar7)(plVar5,asStack_20);
        std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr(asStack_20);
                    /* try { // try from 0040fe08 to 0040fe33 has its CatchHandler @ 0040fee0 */
        _mmi_vlog(6,"EasyConnect",0x179,"Registered WiFi event observer in initSDK");
      }
      std::__cxx11::string::~string(asStack_180);
      ECSDKFrameWork::ECSDKConfig::~ECSDKConfig(aEStack_160);
      FUN_0041271c(&local_158);
      return;
    }
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0x128));
    if (bVar1) {
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(param_1 + 0x128));
                    /* try { // try from 0040fa40 to 0040facb has its CatchHandler @ 0040fee0 */
      iVar3 = (**(code **)(*plVar5 + 0x20))(plVar5,asStack_180);
      if (iVar3 != 0) goto LAB_0040fa54;
      bVar1 = true;
    }
    else {
LAB_0040fa54:
      bVar1 = false;
    }
    if (bVar1) {
      local_1 = '\x01';
    }
    else {
      local_8 = local_8 + 1;
      if (local_8 < 5) {
        _mmi_vlog(3,"EasyConnect",0x157,"systemManager -> getUUID: fail, retrying... (%d/%d)",
                  local_8,5);
        local_11c = 1;
        std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_128,&local_11c);
        std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_128);
      }
    }
  } while( true );
}

