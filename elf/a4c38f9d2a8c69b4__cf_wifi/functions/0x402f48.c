// 功能：功能未能确认；可见对 signal、allocator 的调用。
// rea decompile_all
// name: FUN_00402f48
// address: 0x402f48
// body: available
// range: 0x402f48-0x40319f inclusive
// range: 0x4031d8-0x4031e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ae78ac9dd4a99befa0a6d745cad0160ea6ea38b4074bcd3a1f98938c59b299ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402f48(void)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  shared_ptr<mmi::wifi::WiFiManagerService> asStack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  int local_4;
  
  _mmi_vlog(6,PTR_s_WiFiService_004150e8,0x16,"WiFiManagerService starting...");
  signal(2,FUN_00402ef8);
  signal(0xf,FUN_00402ef8);
  std::allocator<char>::allocator();
                    /* try { // try from 00402fb8 to 00402fbb has its CatchHandler @ 004031b0 */
  std::__cxx11::string::string(asStack_30,"wifi_service",aaStack_10);
                    /* try { // try from 00402fc4 to 00402fc7 has its CatchHandler @ 004031a0 */
  local_4 = mmi::utils::rpcInit(asStack_30,true);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  mmi_log_init("cf_wifi",1,0x88);
  if (local_4 == 0) {
    mmi::wifi::WiFiManagerService::getInstance();
    cVar1 = FUN_004035d4(asStack_40);
    if (cVar1 == '\x01') {
      puVar3 = (undefined8 *)FUN_004035f8(asStack_40);
      local_8 = (**(code **)*puVar3)(puVar3);
      if (local_8 == 0) {
        _mmi_vlog(6,PTR_s_WiFiService_004150e8,0x31,"WiFiManagerService started successfully.");
        _mmi_vlog(6,PTR_s_WiFiService_004150e8,0x32,"Service is running. Press Ctrl+C to stop.");
        while (bVar2 = std::atomic::operator_cast_to_bool((atomic *)&DAT_004150e0), bVar2) {
          sleep(1);
        }
        plVar4 = (long *)FUN_004035f8(asStack_40);
        (**(code **)(*plVar4 + 8))(plVar4);
        _mmi_vlog(6,PTR_s_WiFiService_004150e8,0x3b,"WiFiManagerService stopped.");
        uVar5 = 0;
      }
      else {
        _mmi_vlog(3,PTR_s_WiFiService_004150e8,0x2d,"Failed to start WiFiManagerService: %d",local_8
                 );
        uVar5 = 0xffffffff;
      }
    }
    else {
                    /* try { // try from 00403074 to 0040318b has its CatchHandler @ 004031c4 */
      _mmi_vlog(3,PTR_s_WiFiService_004150e8,0x26,"Failed to create WiFiManagerService instance");
      uVar5 = 0xffffffff;
    }
    std::shared_ptr<mmi::wifi::WiFiManagerService>::~shared_ptr(asStack_40);
  }
  else {
    _mmi_vlog(3,PTR_s_WiFiService_004150e8,0x1f,"Failed to initialize RPC runtime: %d",local_4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

