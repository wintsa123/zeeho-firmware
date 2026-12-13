// 功能：UpgradeService：通知 UpgradeStatusToClient。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyUpgradeStatusToClient
// address: 0x289e08
// body: available
// range: 0x289e08-0x28a25b inclusive
// range: 0x28a294-0x28a29f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyUpgradeStatusToClient(OtaStatus, unsigned int, int, unsigned
   int) */

bool __thiscall
mmi::upgrade::UpgradeService::notifyUpgradeStatusToClient
          (UpgradeService *this,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  OtaNotifyInfo aOStack_28 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if ((((((param_2 != 0xfffffffe) && (param_2 != 0xffffffff)) && (param_2 != 0xfffffffd)) &&
       ((param_2 != 1 && (param_2 != 2)))) && ((param_2 != 3 && ((param_2 != 4 && (param_2 != 5)))))
      ) && ((param_2 != 6 && (param_2 != 7)))) {
    return false;
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  OtaNotifyInfo::OtaNotifyInfo((OtaNotifyInfo *)&local_78);
  OtaNotifyInfo::operator=((OtaNotifyInfo *)(this + 0x480),(OtaNotifyInfo *)&local_78);
  OtaNotifyInfo::~OtaNotifyInfo((OtaNotifyInfo *)&local_78);
  if (param_2 == 2) {
    *(undefined4 *)(this + 0x488) = 2;
    *(undefined4 *)(this + 0x48c) = 0;
  }
  else if ((int)param_2 < 3) {
    if (param_2 == 0xffffffff) {
      *(undefined4 *)(this + 0x488) = 0xffffffff;
      *(undefined4 *)(this + 0x48c) = param_4;
    }
    else if (param_2 < 0x80000000) {
      if (param_2 == 0) {
        *(undefined4 *)(this + 0x488) = 0;
        *(undefined4 *)(this + 0x48c) = 100;
      }
      else {
        if (param_2 != 1) goto LAB_0028a108;
        *(undefined4 *)(this + 0x488) = 1;
        *(undefined4 *)(this + 0x48c) = 0;
      }
    }
    else if (param_2 == 0xfffffffd) {
      *(undefined4 *)(this + 0x488) = 0xfffffffd;
      *(undefined4 *)(this + 0x48c) = param_4;
    }
    else {
      if (param_2 != 0xfffffffe) goto LAB_0028a108;
      *(undefined4 *)(this + 0x488) = 0xfffffffe;
      *(undefined4 *)(this + 0x48c) = param_4;
    }
  }
  else if (param_2 == 5) {
    *(undefined4 *)(this + 0x488) = 5;
    *(undefined4 *)(this + 0x484) = param_5;
    this[0x480] = (UpgradeService)(*(int *)(this + 0x88) != 0);
    if (100 < param_3) {
      _mmi_vlog(6,"mmi_upgrade",0x55,"Please check Parameter: [progress]");
      return false;
    }
    *(uint *)(this + 0x48c) = param_3;
  }
  else if ((int)param_2 < 6) {
    if (param_2 == 3) {
      *(undefined4 *)(this + 0x488) = 3;
      if (100 < param_3) {
        param_3 = 100;
      }
      *(uint *)(this + 0x48c) = param_3;
      *(undefined4 *)(this + 0x484) = param_5;
    }
    else {
      if (param_2 != 4) goto LAB_0028a108;
      *(undefined4 *)(this + 0x488) = 4;
      *(undefined4 *)(this + 0x48c) = 0;
    }
  }
  else if (param_2 == 6) {
    *(undefined4 *)(this + 0x488) = 6;
    *(undefined4 *)(this + 0x48c) = 100;
  }
  else {
    if (param_2 != 7) {
LAB_0028a108:
      _mmi_vlog(6,"mmi_upgrade",0x65,
                "notifyUpgradeStatusToClient status:%d  progress:%d  errorCode:%d  remainSeconds:%d Unknown State "
                ,param_2,param_3,param_4,param_5);
      return false;
    }
    *(undefined4 *)(this + 0x488) = 7;
    *(undefined4 *)(this + 0x48c) = 100;
  }
  UpgradeUtils::serializeOtaNotifyInfo((UpgradeUtils *)(this + 0x480),aOStack_28);
                    /* try { // try from 0028a168 to 0028a16b has its CatchHandler @ 0028a25c */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (aOStack_28);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)aOStack_28);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x128));
  pcVar3 = *(code **)(*plVar2 + 0x20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,asStack_88);
                    /* try { // try from 0028a1ac to 0028a1af has its CatchHandler @ 0028a270 */
  iVar1 = (*pcVar3)(plVar2,2,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar1 == 0) {
    _mmi_vlog(3,"mmi_upgrade",0x78,
              "notifyUpgradeStatusToClient upgrade status change : status(%d) eventCode(%d) remainSeconds(%d)"
              ,*(undefined4 *)(this + 0x488),*(undefined4 *)(this + 0x48c),
              *(undefined4 *)(this + 0x484));
  }
  else {
                    /* try { // try from 0028a1ec to 0028a23f has its CatchHandler @ 0028a280 */
    _mmi_vlog(3,"mmi_upgrade",0x74,"Failed to notify  upgrade status change to Client");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_88)
  ;
  return iVar1 == 0;
}

