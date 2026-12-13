// 功能：功能未能确认；记录 mmi_upgrade 日志“MMI mmi_upgrade started...”。
// rea decompile_all
// name: FUN_0040c81c
// address: 0x40c81c
// body: available
// range: 0x40c81c-0x40ca07 inclusive
// range: 0x40ca50-0x40ca5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a2d2eef2229254cdbfe78b7ff943b933fd291ec401fdf2bf3081d7b7f653ce9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c81c(void)

{
  int iVar1;
  undefined8 uVar2;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  undefined4 local_4;
  
  mmi_log_init("mmi_upgrade",1,0x88);
  _mmi_vlog(6,"mmi_upgrade",0x160,"MMI mmi_upgrade started...");
  std::allocator<char>::allocator();
                    /* try { // try from 0040c880 to 0040c883 has its CatchHandler @ 0040ca18 */
  std::__cxx11::string::string(asStack_50,"storage_upgrade.db",aaStack_30);
                    /* try { // try from 0040c888 to 0040c88b has its CatchHandler @ 0040ca08 */
  iVar1 = mmi::utils::MmiStorage::init(asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (iVar1 == 0) {
    _mmi_vlog(6,"mmi_upgrade",0x167,"mmi_upgrade Storage initialized successfully.");
    signal(2,FUN_0040c7d0);
    signal(0xf,FUN_0040c7d0);
    local_4 = (mmi *)0x0;
    std::allocator<char>::allocator();
                    /* try { // try from 0040c944 to 0040c947 has its CatchHandler @ 0040ca3c */
    std::__cxx11::string::string(asStack_28,"mmi_upgrade",aaStack_8);
                    /* try { // try from 0040c950 to 0040c953 has its CatchHandler @ 0040ca2c */
    local_4 = (mmi *)mmi::utils::rpcInit(asStack_28,true);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    if (local_4 == (mmi *)0x0) {
      _mmi_vlog(6,"mmi_upgrade",0x176,"RPC initialized.");
      FUN_0040ae48();
      mmi::utils::rpcFinish();
      _mmi_vlog(6,"mmi_upgrade",0x17b,"MMI mmi_upgrade stopped.");
      uVar2 = 0;
    }
    else {
      uVar2 = mmi::mmi_strerror(local_4);
      _mmi_vlog(3,"mmi_upgrade",0x173,"RPC init failed: %s",uVar2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x164," mmi_upgrade Storage initialized failed.");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

