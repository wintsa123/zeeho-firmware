// 功能：UpgradeService：检查 IsBootMode。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkIsBootMode
// address: 0x23e630
// body: available
// range: 0x23e630-0x23e8e7 inclusive
// range: 0x23e934-0x23e943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkIsBootMode() */

void __thiscall mmi::upgrade::UpgradeService::checkIsBootMode(UpgradeService *this)

{
  bool bVar1;
  char cVar2;
  UpgradeService UVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int local_84;
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  int local_6c;
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [4];
  int local_1c;
  string *local_18;
  map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
  *local_10;
  int local_8;
  int local_4;
  
  this[0x26a] = (UpgradeService)0x0;
  local_6c = 3;
  std::allocator<char>::allocator();
                    /* try { // try from 0023e668 to 0023e66b has its CatchHandler @ 0023e8f8 */
  std::__cxx11::string::string(asStack_68,"4G",aaStack_48);
                    /* try { // try from 0023e674 to 0023e677 has its CatchHandler @ 0023e8e8 */
  local_4 = mmi::utils::MmiStorage::getInt32(asStack_68,&local_6c);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  if ((local_4 == 0) && (local_6c == 1)) {
    _mmi_vlog(6,"mmi_upgrade",0x9c3,"4G is in IN_PROGRESS, loading upgrade task");
    this[0x26a] = (UpgradeService)0x1;
  }
  local_70 = 3;
  std::allocator<char>::allocator();
                    /* try { // try from 0023e6f4 to 0023e6f7 has its CatchHandler @ 0023e91c */
  std::__cxx11::string::string(asStack_40,"MCU",aaStack_20);
                    /* try { // try from 0023e700 to 0023e703 has its CatchHandler @ 0023e90c */
  local_4 = mmi::utils::MmiStorage::getInt32(asStack_40,&local_70);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  if ((local_4 == 0) && (local_70 == 1)) {
    _mmi_vlog(6,"mmi_upgrade",0x9cd,"Mcu is in IN_PROGRESS, loading upgrade task");
    this[0x26a] = (UpgradeService)0x1;
  }
  if (this[0x26a] == (UpgradeService)0x0) {
    local_8 = (**(code **)(*(long *)this + 0x230))(this);
    iVar4 = UpgradeUtils::get4GUsbStatus();
    if (((iVar4 == 1) || (local_8 == 1)) || (local_8 == 2)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      UVar3 = (UpgradeService)getPreviousModuleUpgradeStatus(this);
      this[0x26a] = UVar3;
    }
  }
  else {
    local_10 = (map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                *)(this + 0x338);
    local_78 = std::
               map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
               ::begin(local_10);
    local_80 = std::
               map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
               ::end(local_10);
    while (cVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>::
                   operator!=((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>
                               *)&local_78,(_Rb_tree_iterator *)&local_80), cVar2 != '\0') {
      local_18 = (string *)
                 std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>::
                 operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>> *
                           )&local_78);
                    /* try { // try from 0023e7c0 to 0023e86f has its CatchHandler @ 0023e930 */
      local_1c = mmi::utils::MmiStorage::getInt32(local_18,&local_84);
      iVar4 = local_84;
      if (local_1c == 0) {
        piVar5 = (int *)std::
                        map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                        ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                                      *)(this + 0x338),local_18);
        *piVar5 = iVar4;
        uVar6 = std::__cxx11::string::c_str(local_18);
        _mmi_vlog(6,"mmi_upgrade",0x9da,
                  "Get previous module upgrade status success, name=%s, status=%d",uVar6,
                  *(undefined4 *)(local_18 + 0x20));
      }
      else {
        uVar6 = std::__cxx11::string::c_str(local_18);
        _mmi_vlog(6,"mmi_upgrade",0x9dd,
                  "Get previous module upgrade status failed, name=%s, status=%d",uVar6,
                  *(undefined4 *)(local_18 + 0x20));
      }
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>> *)&local_78
                );
    }
  }
  return;
}

