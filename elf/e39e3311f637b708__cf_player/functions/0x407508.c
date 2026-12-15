// 功能：功能未能确认；可见对 signal、mmi_log_init 的调用。
// rea decompile_all
// name: FUN_00407508
// address: 0x407508
// body: available
// range: 0x407508-0x40776f inclusive
// range: 0x4077a8-0x4077b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407508(void)

{
  char cVar1;
  bool bVar2;
  ostream *poVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  int local_4;
  
  _mmi_vlog(6,PTR_s_player_00424210,0x17,"BootAnimationService starting...");
  signal(2,FUN_004074b8);
  signal(0xf,FUN_004074b8);
  mmi_log_init("video_service",1,0x88);
  _mmi_vlog(6,PTR_s_player_00424210,0x1d,"mmi_log_init");
  std::allocator<char>::allocator();
                    /* try { // try from 004075b0 to 004075b3 has its CatchHandler @ 00407780 */
  std::__cxx11::string::string(asStack_30,"video_service",aaStack_10);
                    /* try { // try from 004075bc to 004075bf has its CatchHandler @ 00407770 */
  local_4 = mmi::utils::rpcInit(asStack_30,true);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  if (local_4 == 0) {
    FUN_00407c48(auStack_40);
    cVar1 = FUN_00407c9c(auStack_40);
    if (cVar1 == '\x01') {
      puVar4 = (undefined8 *)FUN_00407cc0(auStack_40);
      local_8 = (**(code **)*puVar4)(puVar4);
      if (local_8 == 0) {
        while (bVar2 = std::atomic::operator_cast_to_bool((atomic *)&DAT_00424208), bVar2) {
          sleep(1);
        }
        plVar5 = (long *)FUN_00407cc0(auStack_40);
        (**(code **)(*plVar5 + 8))(plVar5);
        _mmi_vlog(6,PTR_s_player_00424210,0x38,"VideoPlayerManager stopped.");
        uVar6 = 0;
      }
      else {
        _mmi_vlog(3,PTR_s_player_00424210,0x2d,"Failed to start VideoPlayerManager: :%d",local_8);
        uVar6 = 0xffffffff;
      }
    }
    else {
                    /* try { // try from 0040768c to 0040775b has its CatchHandler @ 00407794 */
      _mmi_vlog(3,PTR_s_player_00424210,0x27,"Failed to create VideoPlayerManager");
      uVar6 = 0xffffffff;
    }
    FUN_00407a40(auStack_40);
  }
  else {
    poVar3 = std::operator<<((ostream *)std::cerr,"Failed to initialize RPC runtime: ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_4);
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    _mmi_vlog(3,PTR_s_player_00424210,0x22,"Failed to initialize RPC runtime:%d",local_4);
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

