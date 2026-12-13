// 功能：功能未能确认；记录 DoIpService 日志“RPC initialized.”。
// rea decompile_all
// name: FUN_00413690
// address: 0x413690
// body: available
// range: 0x413690-0x4138ab inclusive
// range: 0x4138e4-0x4138ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00413690(void)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  duration<long,std::ratio<1l,1l>> adStack_10 [8];
  int local_8 [2];
  
  signal(2,FUN_00413668);
  signal(0xf,FUN_00413668);
  mmi_log_init("cf_doip_service",1,0x88);
  local_8[1] = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 004136fc to 004136ff has its CatchHandler @ 004138bc */
  std::__cxx11::string::string(asStack_38,"cf_doip_service",aaStack_18);
                    /* try { // try from 00413708 to 0041370b has its CatchHandler @ 004138ac */
  local_8[1] = mmi::utils::rpcInit(asStack_38,true);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  if ((mmi *)local_8[1] == (mmi *)0x0) {
    _mmi_vlog(6,"DoIpService",0x29,"RPC initialized.");
    FUN_00413e10(auStack_48);
    cVar1 = FUN_00413e64(auStack_48);
    if (cVar1 == '\0') {
      _mmi_vlog(3,"DoIpService",0x31,"doipService init failed.");
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_00413e88(auStack_48);
                    /* try { // try from 004137b8 to 00413897 has its CatchHandler @ 004138d0 */
      FUN_00415864(uVar2,0x3458);
      _mmi_vlog(6,"DoIpService",0x2e,"doipService initialized.");
      while (cVar1 = std::atomic<bool>::load((atomic<bool> *)&DAT_004453f8,5), cVar1 != '\x01') {
        local_8[0] = 1;
        std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,local_8);
        std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_10);
      }
      _mmi_vlog(6,"DoIpService",0x3a,"Stopping doipService...");
      cVar1 = FUN_00413e64(auStack_48);
      if (cVar1 != '\0') {
        FUN_00413e88(auStack_48);
        FUN_00415b5c();
      }
      uVar2 = 0;
    }
    FUN_00413bc8(auStack_48);
  }
  else {
    uVar2 = mmi::mmi_strerror((mmi *)local_8[1]);
    _mmi_vlog(3,"DoIpService",0x26,"RPC init failed: %s",uVar2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

