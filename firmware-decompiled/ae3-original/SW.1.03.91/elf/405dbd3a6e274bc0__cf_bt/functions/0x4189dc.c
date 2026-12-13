// 功能：功能未能确认；可见对 signal、mmi_log_init 的调用。
// rea decompile_all
// name: FUN_004189dc
// address: 0x4189dc
// body: available
// range: 0x4189dc-0x418d33 inclusive
// range: 0x418d90-0x418d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004189dc(void)

{
  char cVar1;
  bool bVar2;
  ostream *poVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auStack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  int local_8;
  int local_4;
  
  poVar3 = std::operator<<((ostream *)std::cout,"BtManagerService starting...");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  _mmi_vlog(6,PTR_s_bt_service_004b5480,0x1c,"BtManagerService starting...");
  signal(2,FUN_00418968);
  signal(0xf,FUN_00418968);
  mmi_log_init("bt_service",1,0x88);
  _mmi_vlog(6,PTR_s_bt_service_004b5480,0x22,"mmi_log_init");
  std::allocator<char>::allocator();
                    /* try { // try from 00418ab0 to 00418ab3 has its CatchHandler @ 00418d44 */
  std::__cxx11::string::string(asStack_58,"bt_service.db",aaStack_38);
                    /* try { // try from 00418ab8 to 00418abb has its CatchHandler @ 00418d34 */
  mmi::utils::MmiStorage::init(asStack_58);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  std::allocator<char>::allocator();
                    /* try { // try from 00418ae4 to 00418ae7 has its CatchHandler @ 00418d68 */
  std::__cxx11::string::string(asStack_30,"bt_service",aaStack_10);
                    /* try { // try from 00418af0 to 00418af3 has its CatchHandler @ 00418d58 */
  local_4 = mmi::utils::rpcInit(asStack_30,true);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  if (local_4 == 0) {
    FUN_0042e9c4(auStack_68);
    cVar1 = FUN_0042abd8(auStack_68);
    if (cVar1 == '\x01') {
      plVar4 = (long *)FUN_0042abfc(auStack_68);
      local_8 = (**(code **)(*plVar4 + 0x58))(plVar4);
      if (local_8 == 0) {
        while (bVar2 = std::atomic::operator_cast_to_bool((atomic *)&DAT_004b5478), bVar2) {
          sleep(1);
        }
        plVar4 = (long *)FUN_0042abfc(auStack_68);
        (**(code **)(*plVar4 + 0x60))(plVar4);
        poVar3 = std::operator<<((ostream *)std::cout,"InputManagerService stopped.");
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        _mmi_vlog(6,PTR_s_bt_service_004b5480,0x45,"InputManagerService stopped.");
        uVar5 = 0;
      }
      else {
        poVar3 = std::operator<<((ostream *)std::cerr,"Failed to start BtManagerService: ");
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_8);
        std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
        _mmi_vlog(3,PTR_s_bt_service_004b5480,0x39,"Failed to start BtManagerService: :%d",local_8);
        uVar5 = 0xffffffff;
      }
    }
    else {
                    /* try { // try from 00418bb0 to 00418d1f has its CatchHandler @ 00418d7c */
      poVar3 = std::operator<<((ostream *)std::cerr,"Failed to create BtManagerService instance");
      std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
      _mmi_vlog(3,PTR_s_bt_service_004b5480,0x31,"Failed to create BtManagerService instance");
      uVar5 = 0xffffffff;
    }
    FUN_0042a6c8(auStack_68);
  }
  else {
    poVar3 = std::operator<<((ostream *)std::cerr,"Failed to initialize RPC runtime: ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,local_4);
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    _mmi_vlog(3,PTR_s_bt_service_004b5480,0x2a,"Failed to initialize RPC runtime:%d",local_4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

