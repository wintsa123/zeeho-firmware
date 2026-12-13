// 功能：功能未能确认；记录 log_main 日志“MMI Log main service started...”。
// rea decompile_all
// name: FUN_0040439c
// address: 0x40439c
// body: available
// range: 0x40439c-0x4046df inclusive
// range: 0x40473c-0x404747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a3c6e957e212dffaf751b381252b47930d2071543fb6cc06b34673b2c5eb465b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040439c(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_90 [16];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  duration<long,std::ratio<1l,1000l>> adStack_30 [12];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_8 = 0;
  mmi_log_init("log_main",1,0x88);
  _mmi_vlog(6,"log_main",0x28,"MMI Log main service started...");
  signal(2,FUN_004042f8);
  signal(0xf,FUN_004042f8);
  std::allocator<char>::allocator();
                    /* try { // try from 0040442c to 0040442f has its CatchHandler @ 004046f0 */
  std::__cxx11::string::string(asStack_80,"storage_log.db",aaStack_60);
                    /* try { // try from 00404434 to 00404437 has its CatchHandler @ 004046e0 */
  iVar3 = mmi::utils::MmiStorage::init(asStack_80);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  if (iVar3 == 0) {
    _mmi_vlog(6,"log_main",0x33,"Storage initialized successfully.");
    std::allocator<char>::allocator();
                    /* try { // try from 004044c4 to 004044c7 has its CatchHandler @ 00404714 */
    std::__cxx11::string::string(asStack_58,"log_service",aaStack_38);
                    /* try { // try from 004044d0 to 004044d3 has its CatchHandler @ 00404704 */
    local_c = mmi::utils::rpcInit(asStack_58,true);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    if (local_c == 0) {
      FUN_00404ba0(auStack_90);
      FUN_00404bf4(auStack_90);
                    /* try { // try from 00404538 to 004046cb has its CatchHandler @ 00404728 */
      iVar3 = mmi::log::LogService::start();
      if (iVar3 == 0) {
        _mmi_vlog(6,"log_main",0x3f,"Log service started.");
        while (DAT_00419120 != '\0') {
          local_24 = 100;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_30,&local_24)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_30);
          local_10 = 1;
          local_14 = 0;
          do {
            local_4 = DAT_00419140;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(0x419140,0x10);
            if (bVar2) {
              cVar1 = ExclusiveMonitorsStatus();
              DAT_00419140 = DAT_00419140 + 1;
            }
          } while (cVar1 != '\0');
          if ((local_4 < 0) || (19999 < local_4)) {
            local_18 = 0;
            local_1c = 0;
            local_20 = std::operator&(0,0xffff);
            DAT_00419140 = local_18;
            local_4 = 0;
          }
          if ((local_4 % 0x14 == 0) && (local_4 != 0)) {
            FUN_00404344();
          }
        }
        FUN_00404bf4(auStack_90);
        mmi::log::LogService::stop();
        _mmi_vlog(3,"log_main",0x5e,"log service stopped.");
        uVar4 = 0;
      }
      else {
        _mmi_vlog(3,"log_main",0x42,"Log service failed to start.");
        uVar4 = 0xffffffff;
      }
      FUN_004049a8(auStack_90);
    }
    else {
      _mmi_vlog(3,"log_main",0x39,"Failed to initialize RPC: %d",local_c);
      uVar4 = 0xffffffff;
    }
  }
  else {
    _mmi_vlog(6,"log_main",0x30,"Storage initialized failed.");
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

