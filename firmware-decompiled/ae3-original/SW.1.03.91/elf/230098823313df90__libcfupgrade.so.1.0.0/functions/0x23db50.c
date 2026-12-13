// 功能：UpgradeService：读取 PreviousModuleUpgradeStatus。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getPreviousModuleUpgradeStatus
// address: 0x23db50
// body: available
// range: 0x23db50-0x23df5b inclusive
// range: 0x23e020-0x23e02f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getPreviousModuleUpgradeStatus() */

undefined8 __thiscall
mmi::upgrade::UpgradeService::getPreviousModuleUpgradeStatus(UpgradeService *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  int local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  string asStack_e8 [32];
  allocator aaStack_c8 [8];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [4];
  int local_24;
  string *local_20;
  int local_14;
  map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
  *local_10;
  char local_2;
  char local_1;
  
  local_10 = (map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
              *)(this + 0x338);
  local_f0 = std::
             map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
             ::begin(local_10);
  local_f8 = std::
             map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
             ::end(local_10);
  while (cVar4 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>::
                 operator!=((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>
                             *)&local_f0,(_Rb_tree_iterator *)&local_f8), cVar4 != '\0') {
    local_20 = (string *)
               std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>> *)
                         &local_f0);
                    /* try { // try from 0023dbb4 to 0023dc63 has its CatchHandler @ 0023df5c */
    local_24 = mmi::utils::MmiStorage::getInt32(local_20,&local_fc);
    iVar5 = local_fc;
    if (local_24 == 0) {
      piVar6 = (int *)std::
                      map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                      ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                                    *)(this + 0x338),local_20);
      *piVar6 = iVar5;
      uVar7 = std::__cxx11::string::c_str(local_20);
      _mmi_vlog(6,"mmi_upgrade",0x95e,
                "Get previous module upgrade status success, name=%s, status=%d",uVar7,
                *(undefined4 *)(local_20 + 0x20));
    }
    else {
      uVar7 = std::__cxx11::string::c_str(local_20);
      _mmi_vlog(6,"mmi_upgrade",0x961,
                "Get previous module upgrade status failed, name=%s, status=%d",uVar7,
                *(undefined4 *)(local_20 + 0x20));
    }
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,UpgradeStatus>> *)&local_f0);
  }
  local_1 = '\0';
  local_2 = '\0';
  iVar5 = UpgradeUtils::get4GUsbStatus();
  if (iVar5 == 1) {
    std::allocator<char>::allocator();
                    /* try { // try from 0023dcb0 to 0023dcb3 has its CatchHandler @ 0023df70 */
    std::__cxx11::string::string(asStack_e8,"4G",aaStack_c8);
                    /* try { // try from 0023dcc0 to 0023dcc3 has its CatchHandler @ 0023df60 */
    puVar8 = (undefined4 *)
             std::
             map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
             ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                           *)(this + 0x338),asStack_e8);
    *puVar8 = 0xffffffff;
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
    local_1 = '\x01';
    _mmi_vlog(6,"mmi_upgrade",0x96a,"4G is in BOOT MODE");
  }
  local_14 = (**(code **)(*(long *)this + 0x230))(this);
  std::allocator<char>::allocator();
                    /* try { // try from 0023dd48 to 0023dd4b has its CatchHandler @ 0023df94 */
  std::__cxx11::string::string(asStack_c0,"MCU",aaStack_a0);
                    /* try { // try from 0023dd58 to 0023dd8b has its CatchHandler @ 0023df84 */
  puVar8 = (undefined4 *)
           std::
           map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
           ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                         *)(this + 0x338),asStack_c0);
  _mmi_vlog(6,"mmi_upgrade",0x96d,"previous mcu upgrade status=%d, mcuWorkMode=%d",*puVar8,local_14)
  ;
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  if (local_14 == 1) {
    std::allocator<char>::allocator();
                    /* try { // try from 0023ddc8 to 0023ddcb has its CatchHandler @ 0023dfb8 */
    std::__cxx11::string::string(asStack_98,"MCU",aaStack_78);
                    /* try { // try from 0023ddd8 to 0023dddb has its CatchHandler @ 0023dfa8 */
    puVar8 = (undefined4 *)
             std::
             map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
             ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                           *)(this + 0x338),asStack_98);
    *puVar8 = 0xffffffff;
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    local_2 = '\x01';
    _mmi_vlog(6,"mmi_upgrade",0x971,"MCU is in BOOT MODE");
    goto LAB_0023df34;
  }
  bVar2 = false;
  bVar1 = false;
  if (local_14 == 2) {
    std::allocator<char>::allocator();
    bVar2 = true;
                    /* try { // try from 0023de60 to 0023de77 has its CatchHandler @ 0023dfcc */
    std::__cxx11::string::string(asStack_70,"MCU",aaStack_50);
    bVar1 = true;
    piVar6 = (int *)std::
                    map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                    ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                                  *)(this + 0x338),asStack_70);
    if (*piVar6 != 1) goto LAB_0023de8c;
    bVar3 = true;
  }
  else {
LAB_0023de8c:
    bVar3 = false;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_70);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  }
  if (bVar3) {
    std::allocator<char>::allocator();
                    /* try { // try from 0023ded8 to 0023dedb has its CatchHandler @ 0023e00c */
    std::__cxx11::string::string(asStack_48,"MCU",aaStack_28);
                    /* try { // try from 0023dee8 to 0023deeb has its CatchHandler @ 0023dffc */
    puVar8 = (undefined4 *)
             std::
             map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
             ::operator[]((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
                           *)(this + 0x338),asStack_48);
    *puVar8 = 0xffffffff;
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    local_2 = '\x01';
    _mmi_vlog(6,"mmi_upgrade",0x976,"get mcu mode invalid and previous status is in progress");
  }
LAB_0023df34:
  if ((local_1 == '\0') && (local_2 == '\0')) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

