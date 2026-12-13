// 功能：功能未能确认；记录 cf_monitor 日志“RPC initialized.”。
// rea decompile_all
// name: FUN_0041a834
// address: 0x41a834
// body: available
// range: 0x41a834-0x41ac1b inclusive
// range: 0x41acc4-0x41acdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041a834(int param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined1 auStack_238 [368];
  string asStack_c8 [32];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  duration<long,std::ratio<1l,1l>> adStack_10 [8];
  int local_8 [2];
  
  signal(2,FUN_0041a80c);
  signal(0xf,FUN_0041a80c);
  mmi_log_init("cfmonitor",1,0x88);
  std::__cxx11::string::string(asStack_c8,(string *)&DAT_004533d8);
  if (1 < param_1) {
    bVar2 = false;
    bVar1 = false;
    pcVar6 = (char *)param_2[1];
    std::allocator<char>::allocator();
                    /* try { // try from 0041a8e0 to 0041a92f has its CatchHandler @ 0041ac1c */
    std::__cxx11::string::string(asStack_a8,pcVar6,aaStack_88);
    bVar3 = std::operator==(asStack_a8,"--help");
    if (bVar3) {
LAB_0041a950:
      bVar3 = true;
    }
    else {
      pcVar6 = (char *)param_2[1];
      std::allocator<char>::allocator();
      bVar2 = true;
      std::__cxx11::string::string(asStack_80,pcVar6,aaStack_60);
      bVar1 = true;
      bVar3 = std::operator==(asStack_80,"-h");
      if (bVar3) goto LAB_0041a950;
      bVar3 = false;
    }
    if (bVar1) {
      std::__cxx11::string::~string(asStack_80);
    }
    if (bVar2) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    }
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
    if (bVar3) {
                    /* try { // try from 0041a9d0 to 0041a9e3 has its CatchHandler @ 0041acb0 */
      _mmi_vlog(6,"cf_monitor",0x26,"Usage: %s [config_file_path]",*param_2);
      std::__cxx11::string::string(asStack_58,(string *)&DAT_004533d8);
                    /* try { // try from 0041aa0c to 0041aa0f has its CatchHandler @ 0041ac70 */
      _mmi_vlog(6,"cf_monitor",0x27,"Default config path: %s",asStack_58);
      std::__cxx11::string::~string(asStack_58);
      uVar5 = 0;
      goto LAB_0041ac0c;
    }
                    /* try { // try from 0041aa30 to 0041aa33 has its CatchHandler @ 0041acb0 */
    std::__cxx11::string::operator=(asStack_c8,(char *)param_2[1]);
  }
  mkdir("/var/run/cfmonitor",0x1ed);
  local_8[1] = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 0041aa60 to 0041aa63 has its CatchHandler @ 0041ac90 */
  std::__cxx11::string::string(asStack_38,"cfmonitor",aaStack_18);
                    /* try { // try from 0041aa6c to 0041aa6f has its CatchHandler @ 0041ac80 */
  local_8[1] = mmi::utils::rpcInit(asStack_38,true);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  if ((mmi *)local_8[1] == (mmi *)0x0) {
    _mmi_vlog(6,"cf_monitor",0x37,"RPC initialized.");
    FUN_0041c7d8(auStack_238,asStack_c8);
                    /* try { // try from 0041ab00 to 0041abff has its CatchHandler @ 0041aca0 */
    cVar4 = FUN_0041c92c(auStack_238);
    if (cVar4 == '\x01') {
      FUN_0041cc38(auStack_238);
      uVar5 = std::__cxx11::string::c_str(asStack_c8);
      _mmi_vlog(6,"cf_monitor",0x42,"Exception reporter started with config: %s",uVar5);
      while (cVar4 = std::atomic<bool>::load((atomic<bool> *)&DAT_004533c8,5), cVar4 != '\x01') {
        local_8[0] = 1;
        std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,local_8);
        std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_10);
      }
      _mmi_vlog(6,"cf_monitor",0x49,"Stopping monitor service...");
      FUN_0041cd38(auStack_238);
      uVar5 = 0;
    }
    else {
      uVar5 = std::__cxx11::string::c_str(asStack_c8);
      _mmi_vlog(3,"cf_monitor",0x3c,"Failed to initialize monitor_service with config: %s",uVar5);
      uVar5 = 1;
    }
    FUN_0041c8a0(auStack_238);
  }
  else {
                    /* try { // try from 0041aa94 to 0041aafb has its CatchHandler @ 0041acb0 */
    uVar5 = mmi::mmi_strerror((mmi *)local_8[1]);
    _mmi_vlog(3,"cf_monitor",0x34,"RPC init failed: %s",uVar5);
    uVar5 = 0xffffffff;
  }
LAB_0041ac0c:
  std::__cxx11::string::~string(asStack_c8);
  return uVar5;
}

