// 功能：UpgradeService：启用 SocUpgradeKeyFlag。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::enableSocUpgradeKeyFlag
// address: 0x2386f0
// body: available
// range: 0x2386f0-0x238a57 inclusive
// range: 0x238ae4-0x238aef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::enableSocUpgradeKeyFlag() */

undefined8 mmi::upgrade::UpgradeService::enableSocUpgradeKeyFlag(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  bool local_b9;
  __shared_ptr a_Stack_b8 [16];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [4];
  int local_c;
  int local_8;
  int local_4;
  
  mmi::utils::getStorage(false,false);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_b8);
  if (bVar1) {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_b8);
                    /* try { // try from 00238744 to 00238747 has its CatchHandler @ 00238ad0 */
    cVar2 = (**(code **)(*plVar4 + 0x30))(plVar4);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00238760;
    }
  }
  bVar1 = false;
LAB_00238760:
  if (bVar1) {
    puVar5 = (undefined8 *)
             std::__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_b8);
    pcVar6 = *(code **)*puVar5;
    std::allocator<char>::allocator();
                    /* try { // try from 00238794 to 00238797 has its CatchHandler @ 00238a80 */
    std::__cxx11::string::string(asStack_a8,"SOC_UPGRAED",aaStack_88);
    std::allocator<char>::allocator();
                    /* try { // try from 002387b0 to 002387b3 has its CatchHandler @ 00238a68 */
    std::__cxx11::string::string(asStack_80,"true",aaStack_60);
                    /* try { // try from 002387c8 to 002387cb has its CatchHandler @ 00238a58 */
    local_4 = (*pcVar6)(puVar5,asStack_a8,asStack_80);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
    if (local_4 == 0) {
      _mmi_vlog(6,"mmi_upgrade",0x53a,"Storage setString %s success","SOC_UPGRAED");
    }
    else {
                    /* try { // try from 0023882c to 0023888b has its CatchHandler @ 00238ad0 */
      _mmi_vlog(3,"mmi_upgrade",0x538,"Storage setString %s failed, ret:%d","SOC_UPGRAED",local_4);
    }
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0x53d,"Storage failed, storage unavailable");
  }
  std::allocator<char>::allocator();
                    /* try { // try from 002388a4 to 002388a7 has its CatchHandler @ 00238aa0 */
  std::__cxx11::string::string(asStack_58,"SOC_UPGRAED",aaStack_38);
                    /* try { // try from 002388b0 to 002388b3 has its CatchHandler @ 00238a90 */
  local_8 = mmi::utils::MmiStorage::setBool(asStack_58,true);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  if (local_8 == 0) {
    _mmi_vlog(6,"mmi_upgrade",0x544,"MmiStorage::setBool %s success","SOC_UPGRAED");
  }
  else {
                    /* try { // try from 00238904 to 0023897f has its CatchHandler @ 00238ad0 */
    _mmi_vlog(3,"mmi_upgrade",0x542,"MmiStorage::setBool %s failed, ret:%d","SOC_UPGRAED",local_8);
  }
  iVar3 = system("sync");
  if (iVar3 != 0) {
    _mmi_vlog(3,"mmi_upgrade",0x548,"Failed to sync files");
  }
  local_b9 = false;
  std::allocator<char>::allocator();
                    /* try { // try from 0023899c to 0023899f has its CatchHandler @ 00238ac0 */
  std::__cxx11::string::string(asStack_30,"SOC_UPGRAED",aaStack_10);
                    /* try { // try from 002389a8 to 002389ab has its CatchHandler @ 00238ab0 */
  local_c = mmi::utils::MmiStorage::getBoolReload(asStack_30,&local_b9);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  if ((local_c == 0) && (local_b9 != false)) {
                    /* try { // try from 00238a04 to 00238a43 has its CatchHandler @ 00238ad0 */
    _mmi_vlog(6,"mmi_upgrade",0x54e,"enableSocUpgradeKeyFlag success, isSocUpgraded:%d",local_b9);
    uVar7 = 1;
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0x553,"enableSocUpgradeKeyFlag failed, status:%d, isSocUpgraded:%d",
              local_c,local_b9);
    uVar7 = 0;
  }
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_b8);
  return uVar7;
}

