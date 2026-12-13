// 功能：PasswordManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::password::PasswordManagerService::onCPProperty
// address: 0x14546c
// body: available
// range: 0x14546c-0x145687 inclusive
// range: 0x1456bc-0x1456c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::password::PasswordManagerService::onCPProperty
          (PasswordManagerService *this,undefined4 param_2,int param_3,undefined4 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar1;
  shared_lock<std::shared_mutex> asStack_40 [16];
  string asStack_30 [32];
  allocator aaStack_10 [8];
  byte *local_8;
  
  _mmi_vlog(6,PTR_s_Password_001681c0,0x74,"onCPProperty: %d, 0x%x, %d",param_2,param_3,param_4);
  if (param_3 == 0x3000f010) {
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_40,(shared_mutex *)(this + 200));
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_5);
    local_8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
    this[0x100] = (PasswordManagerService)((*local_8 & 1) != 0);
                    /* try { // try from 00145554 to 0014563b has its CatchHandler @ 001456a8 */
    _mmi_vlog(6,PTR_s_Password_001681c0,0x7a,"passState.isStartUpByPassword: %d",this[0x100]);
    if (this[0x100] != (PasswordManagerService)0x0) {
      plVar1 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x40));
      (**(code **)(*plVar1 + 0x30))(plVar1,0x3000f010);
      this[0x101] = (PasswordManagerService)((*local_8 & 2) != 0);
      getPassWordState(this);
      this[0x102] = this[0x10c];
      *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0x110);
      this[0x103] = this[0x114];
      *(undefined4 *)(this + 0x108) = *(undefined4 *)(local_8 + 4);
      _mmi_vlog(6,PTR_s_Password_001681c0,0x83,"passState.remainLockedTimeSec==> %ld",
                *(undefined4 *)(this + 0x104));
    }
    std::allocator<char>::allocator();
                    /* try { // try from 00145654 to 00145657 has its CatchHandler @ 00145698 */
    std::__cxx11::string::string(asStack_30,"",aaStack_10);
                    /* try { // try from 00145664 to 00145667 has its CatchHandler @ 00145688 */
    sendPasswordState(this,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_40);
  }
  return;
}

