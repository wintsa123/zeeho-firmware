// 功能：UpgradeService：通知 VehicleExitOtaTo4G。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyVehicleExitOtaTo4G
// address: 0x23bdc0
// body: available
// range: 0x23bdc0-0x23c09b inclusive
// range: 0x23c118-0x23c123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyVehicleExitOtaTo4G(bool) */

char __thiscall
mmi::upgrade::UpgradeService::notifyVehicleExitOtaTo4G(UpgradeService *this,bool param_1)

{
  bool bVar1;
  uchar uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_b0 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_98 [16];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  char *local_10;
  char local_1;
  
  _mmi_vlog(6,"mmi_upgrade",0x82f,"UpgradeService::notifyVehicleExitOtaTo4G fromUpgrade:%d",param_1)
  ;
  local_1 = '\x01';
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 8));
  pcVar6 = *(code **)(*plVar4 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_98);
                    /* try { // try from 0023be50 to 0023be53 has its CatchHandler @ 0023c09c */
  iVar3 = (*pcVar6)(plVar4,3,0x60000005,0,asStack_98,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_98)
  ;
  if (iVar3 == 0) {
    (**(code **)(*(long *)this + 0xd0))(avStack_b0,this,0xe0000005,2000);
    lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_b0);
    if (lVar5 == 0) {
                    /* try { // try from 0023bf04 to 0023bf63 has its CatchHandler @ 0023c0b0 */
      _mmi_vlog(3,"mmi_upgrade",0x83a,"Invalid data size");
      local_1 = '\0';
    }
    else {
      local_10 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_b0);
      if (*local_10 != '\0') {
        _mmi_vlog(3,"mmi_upgrade",0x840,"can\'t exit upgrade, status:%d",*local_10);
        local_1 = '\0';
      }
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_b0);
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0x834,"Failed to notify 4G exit upgrade mode");
    local_1 = '\0';
  }
  if ((local_1 == '\x01') || (!param_1)) {
    _mmi_vlog(6,"mmi_upgrade",0x84b,"4G exit upgrade mode");
  }
  else {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1a8));
    if (bVar1) {
      uVar2 = std::
              __shared_ptr_access<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0x1a8));
      std::allocator<char>::allocator();
                    /* try { // try from 0023bfdc to 0023bfdf has its CatchHandler @ 0023c104 */
      std::__cxx11::string::string(asStack_88,"ota",aaStack_68);
      std::allocator<char>::allocator();
                    /* try { // try from 0023bff8 to 0023bffb has its CatchHandler @ 0023c0ec */
      std::__cxx11::string::string(asStack_60,"4G exit OTA Failed",aaStack_40);
      std::allocator<char>::allocator();
                    /* try { // try from 0023c014 to 0023c017 has its CatchHandler @ 0023c0d4 */
      std::__cxx11::string::string(asStack_38,"",aaStack_18);
                    /* try { // try from 0023c038 to 0023c03b has its CatchHandler @ 0023c0c4 */
      mmi::cfmonitor::MonitorManager::reportException(uVar2,(string *)0x0,asStack_88,asStack_60);
      std::__cxx11::string::~string(asStack_38);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      std::__cxx11::string::~string(asStack_60);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    }
  }
  return local_1;
}

