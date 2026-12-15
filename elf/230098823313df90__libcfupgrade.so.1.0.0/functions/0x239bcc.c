// 功能：功能未能确认；记录 mmi_upgrade 日志“doRequestUpgradeInfo”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::doRequestUpgradeInfo
// address: 0x239bcc
// body: available
// range: 0x239bcc-0x239ee3 inclusive
// range: 0x239f40-0x239f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::doRequestUpgradeInfo() */

void __thiscall mmi::upgrade::UpgradeService::doRequestUpgradeInfo(UpgradeService *this)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  code *pcVar8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  OtaNotifyInfo aOStack_28 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  _mmi_vlog(6,"mmi_upgrade",0x646,"doRequestUpgradeInfo");
  this[0x3cf] = (UpgradeService)0x0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  OtaNotifyInfo::OtaNotifyInfo((OtaNotifyInfo *)&local_a0);
  OtaNotifyInfo::operator=((OtaNotifyInfo *)(this + 0x480),(OtaNotifyInfo *)&local_a0);
  OtaNotifyInfo::~OtaNotifyInfo((OtaNotifyInfo *)&local_a0);
  uVar6 = std::__cxx11::string::c_str((string *)(this + 0xc0));
  uVar1 = *(undefined4 *)(this + 0x88);
  uVar4 = (**(code **)(*(long *)this + 0x198))(this);
  _mmi_vlog(6,"mmi_upgrade",0x64a,&DAT_002dbb40,uVar6,uVar1,uVar4);
  std::allocator<char>::allocator();
                    /* try { // try from 00239cb8 to 00239cbb has its CatchHandler @ 00239ef4 */
  std::__cxx11::string::string(asStack_50,"/userdata/upgrade_json_file.txt",aaStack_30);
                    /* try { // try from 00239cc0 to 00239cc3 has its CatchHandler @ 00239ee4 */
  cVar3 = UpgradeUtils::fileExists(asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (cVar3 == '\0') {
    fillUpgradeDetailNotify(this);
  }
  else {
    cVar3 = std::__cxx11::string::empty((string *)(this + 0xc0));
    if ((cVar3 == '\x01') || (*(int *)(this + 0x88) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      *(undefined4 *)(this + 0x488) = 1;
      *(undefined4 *)(this + 0x48c) = 0;
    }
    else if (*(int *)(this + 0x88) == 5) {
      iVar5 = (**(code **)(*(long *)this + 0x198))(this);
      if (iVar5 == 1) {
        cVar3 = std::__cxx11::string::empty((string *)(this + 0xc0));
        if (cVar3 == '\0') {
          *(undefined4 *)(this + 0x488) = 3;
          *(undefined4 *)(this + 0x48c) = 0;
        }
        else {
          fillUpgradeDetailNotify(this);
        }
      }
      else {
        fillUpgradeDetailNotify(this);
      }
    }
    else {
      fillUpgradeDetailNotify(this);
    }
  }
  UpgradeUtils::serializeOtaNotifyInfo((UpgradeUtils *)(this + 0x480),aOStack_28);
                    /* try { // try from 00239df4 to 00239df7 has its CatchHandler @ 00239f08 */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (aOStack_28);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)aOStack_28);
  plVar7 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x128));
  pcVar8 = *(code **)(*plVar7 + 0x20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,asStack_b0);
                    /* try { // try from 00239e38 to 00239e3b has its CatchHandler @ 00239f1c */
  iVar5 = (*pcVar8)(plVar7,2,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar5 == 0) {
    _mmi_vlog(6,"mmi_upgrade",0x679,
              "reply upgrade status change to Client: is_enabled(%d) state(%d) eventCode(%d) remainSeconds(%d)"
              ,this[0x480],*(undefined4 *)(this + 0x488),*(undefined4 *)(this + 0x48c),
              *(undefined4 *)(this + 0x484));
  }
  else {
                    /* try { // try from 00239e78 to 00239ed7 has its CatchHandler @ 00239f2c */
    _mmi_vlog(6,"mmi_upgrade",0x676,"Failed to notify  upgrade status change to Client");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_b0)
  ;
  return;
}

