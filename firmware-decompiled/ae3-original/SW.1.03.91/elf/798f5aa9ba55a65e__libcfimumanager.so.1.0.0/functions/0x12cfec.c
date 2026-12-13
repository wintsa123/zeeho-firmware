// 功能：IMUManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::imu::IMUManagerService::onCPProperty
// address: 0x12cfec
// body: available
// range: 0x12cfec-0x12d17b inclusive
// range: 0x12d1b4-0x12d1bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int, cfcp_adv_cmd_aid_t,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::imu::IMUManagerService::onCPProperty
          (IMUManagerService *this,undefined8 param_2,int param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  bool bVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  IMUManagerService *local_8;
  
  if (param_3 == 0x3000f062) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_40,param_5);
                    /* try { // try from 0012d04c to 0012d04f has its CatchHandler @ 0012d17c */
    handleImuPayload(this,asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_40);
    return;
  }
  if (param_3 != 0x3000f064) {
    _mmi_vlog(4,"IMUManager",0x62,"unsupported cfcp pid=0x%x",param_3);
    return;
  }
  bVar1 = std::operator!=(param_5,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar3);
    if (cVar2 != '\x01') {
      bVar1 = true;
      goto LAB_0012d0a0;
    }
  }
  bVar1 = false;
LAB_0012d0a0:
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_8 = (IMUManagerService *)
              std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    _mmi_vlog(4,"IMUManager",0x5b,"imu cal status :%d",*local_8);
    this[0x2d9] = *local_8;
    std::allocator<char>::allocator();
                    /* try { // try from 0012d114 to 0012d117 has its CatchHandler @ 0012d1a0 */
    std::__cxx11::string::string(asStack_30,"",aaStack_10);
                    /* try { // try from 0012d130 to 0012d133 has its CatchHandler @ 0012d190 */
    notifyImuCalStatus(this,asStack_30,(uchar)this[0x2d9]);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  return;
}

