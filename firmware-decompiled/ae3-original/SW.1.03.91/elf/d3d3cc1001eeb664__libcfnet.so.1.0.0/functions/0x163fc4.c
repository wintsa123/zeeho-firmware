// 功能：NetManagerService：初始化 Socket。
// rea decompile_all
// name: mmi::net::NetManagerService::initSocket
// address: 0x163fc4
// body: available
// range: 0x163fc4-0x164113 inclusive
// range: 0x16413c-0x164147 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::initSocket() */

undefined8 __thiscall mmi::net::NetManagerService::initSocket(NetManagerService *this)

{
  undefined *puVar1;
  char cVar2;
  undefined8 uVar3;
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  this[0x70] = (NetManagerService)0x1;
  local_4 = pthread_create((pthread_t *)(this + 0x68),(pthread_attr_t *)0x0,socket_conn,this);
  if (local_4 == 0) {
    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0xc4,
              "pthread created successfully:m_threadRunning %d",this[0x70]);
  }
  else {
    _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0xc0,"create thread error! \n");
    this[0x70] = (NetManagerService)0x0;
    *(undefined8 *)(this + 0x68) = 0;
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00164098 to 0016409b has its CatchHandler @ 00164114 */
  std::__cxx11::string::string(asStack_28,"/datacache",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 001640b0 to 001640ff has its CatchHandler @ 00164128 */
  cVar2 = clearDirectory(this,asStack_28);
  puVar1 = PTR_s_NetManagerService_001aedb0;
  if (cVar2 != '\x01') {
    uVar3 = std::__cxx11::string::c_str(asStack_28);
    _mmi_vlog(6,puVar1,0xc9,"removeDirectoryRecursive failed:path:%s",uVar3);
  }
  std::__cxx11::string::~string(asStack_28);
  return 1;
}

