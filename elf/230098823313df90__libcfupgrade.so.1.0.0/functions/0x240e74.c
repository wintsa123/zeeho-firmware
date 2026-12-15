// 功能：UpgradeService：处理 VcdmVersionRequest。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleVcdmVersionRequest
// address: 0x240e74
// body: available
// range: 0x240e74-0x24105f inclusive
// range: 0x24108c-0x241097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleVcdmVersionRequest() */

void __thiscall mmi::upgrade::UpgradeService::handleVcdmVersionRequest(UpgradeService *this)

{
  undefined4 uVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_b0;
  undefined8 local_a8;
  unordered_map<mmi::system::VcdmInternalModuleEnum,char_const*,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
  auStack_a0 [60];
  undefined4 local_64;
  string asStack_60 [32];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>> aaStack_30 [8];
  type *local_28;
  type *local_20;
  pair *local_18;
  unordered_map<mmi::system::VcdmInternalModuleEnum,char_const*,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
  *local_10;
  int local_4;
  
  _mmi_vlog(6,"mmi_upgrade",0xbcc,"handleVcdmVersionRequest");
  local_4 = 0;
  std::__cxx11::string::string(asStack_60);
  local_64 = 0;
  std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>::allocator();
                    /* try { // try from 00240ef4 to 00240ef7 has its CatchHandler @ 00241060 */
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,char_const*,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
  ::unordered_map(auStack_a0,&DAT_0034fee8,8,0,auStack_40,auStack_38,aaStack_30);
  std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>::~allocator
            (aaStack_30);
  local_10 = auStack_a0;
  local_a8 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,char_const*,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
             ::begin(local_10);
  local_b0 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,char_const*,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
             ::end();
  while (bVar2 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_a8,(_Node_iterator_base *)&local_b0),
        bVar2) {
    local_18 = (pair *)std::__detail::
                       _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false,false>
                       ::operator*((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false,false>
                                    *)&local_a8);
    local_20 = std::get<0ul,mmi::system::VcdmInternalModuleEnum_const,char_const*>(local_18);
    local_28 = std::get<1ul,mmi::system::VcdmInternalModuleEnum_const,char_const*>(local_18);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x118));
                    /* try { // try from 00240f98 to 0024103f has its CatchHandler @ 00241070 */
    local_4 = (**(code **)(*plVar3 + 0x58))(plVar3,*(undefined4 *)local_20,asStack_60,&local_64);
    uVar1 = local_64;
    if (local_4 == 0) {
      uVar5 = *(undefined8 *)local_28;
      uVar4 = std::__cxx11::string::c_str(asStack_60);
      _mmi_vlog(6,"mmi_upgrade",0xbe2,
                "Upgraded get version successful (module: %s  buildTime %x, version: %s)",uVar5,
                uVar1,uVar4);
    }
    else {
      uVar5 = *(undefined8 *)local_28;
      uVar4 = std::__cxx11::string::c_str(asStack_60);
      _mmi_vlog(6,"mmi_upgrade",0xbdf,
                "Upgraded get version failed!!! (module: %s  buildTime %x, version: %s)",uVar5,uVar1
                ,uVar4);
    }
    std::__detail::
    _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false,false>::
    operator++((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>,false,false>
                *)&local_a8);
  }
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,char_const*,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,char_const*>>>
  ::~unordered_map(auStack_a0);
  std::__cxx11::string::~string(asStack_60);
  return;
}

