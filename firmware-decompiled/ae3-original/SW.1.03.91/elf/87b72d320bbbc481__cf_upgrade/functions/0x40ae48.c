// 功能：功能未能确认；记录 mmi_upgrade 日志“Upgrade service failed to start.”。
// rea decompile_all
// name: FUN_0040ae48
// address: 0x40ae48
// body: available
// range: 0x40ae48-0x40c797 inclusive
// range: 0x40c7c4-0x40c7cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a2d2eef2229254cdbfe78b7ff943b933fd291ec401fdf2bf3081d7b7f653ce9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ae48(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  string *psVar7;
  code *pcVar8;
  string asStack_68 [36];
  undefined4 local_44;
  __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_40 [20];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  char local_1d;
  undefined4 local_1c;
  char local_17;
  char local_16;
  char local_15;
  int local_14;
  int local_10;
  char local_9;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  local_14 = 0;
  FUN_0040def0(a_Stack_40);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
                    /* try { // try from 0040ae88 to 0040c267 has its CatchHandler @ 0040c7b0 */
  iVar3 = (**(code **)(*plVar4 + 0x90))(plVar4);
  if (iVar3 != 0) {
    _mmi_vlog(6,"mmi_upgrade",0x26,"Upgrade service failed to start.");
    uVar6 = 0xffffffff;
    goto LAB_0040c788;
  }
  _mmi_vlog(6,"mmi_upgrade",0x23,"Upgrade service started.");
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  (**(code **)(*plVar4 + 0x140))(plVar4);
  sleep(0x14);
  local_9 = '\0';
  local_10 = 0;
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  (**(code **)(*plVar4 + 0x208))(plVar4);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  local_15 = (**(code **)(*plVar4 + 0x148))(plVar4);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  cVar2 = (**(code **)(*plVar4 + 0x200))(plVar4);
  if (cVar2 == '\0') {
    if (local_15 != '\x01') {
      for (; local_10 < 0x14; local_10 = local_10 + 1) {
        sleep(1);
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        cVar2 = (**(code **)(*plVar4 + 0x168))(plVar4);
        if (cVar2 != '\0') {
          _mmi_vlog(6,"mmi_upgrade",0x3d,
                    "Get upgrade info from 4G success, no further HTTP requests");
          local_9 = '\x01';
          break;
        }
      }
      _mmi_vlog(6,"mmi_upgrade",0x45,"Get upgrade info from 4G:%d, check time:%ds",local_9,local_10)
      ;
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      cVar2 = (**(code **)(*plVar4 + 0x1e0))(plVar4);
      if (cVar2 == '\0') {
        if (local_9 == '\x01') goto LAB_0040b3e0;
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        local_16 = (**(code **)(*plVar4 + 0x250))(plVar4);
        if (local_16 != '\x01') {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x260))(plVar4);
        }
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        iVar3 = (**(code **)(*plVar4 + 0x198))(plVar4);
        if (iVar3 == 2) {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4);
          if (iVar3 != 0) goto LAB_0040b388;
          bVar1 = true;
        }
        else {
LAB_0040b388:
          bVar1 = false;
        }
        if (bVar1) {
          _mmi_vlog(6,"mmi_upgrade",0x61,"In waiting upgrade state, user confirmed on startup.");
        }
        else {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
        }
      }
      else {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        iVar3 = (**(code **)(*plVar4 + 0x198))(plVar4);
        if (iVar3 == 2) {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4);
          if (iVar3 != 0) goto LAB_0040b168;
          bVar1 = true;
        }
        else {
LAB_0040b168:
          bVar1 = false;
        }
        if (bVar1) {
          _mmi_vlog(6,"mmi_upgrade",0x48,"In waiting upgrade state, user confirmed on startup.");
        }
        else if (local_9 != '\x01') {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          local_17 = (**(code **)(*plVar4 + 0x250))(plVar4);
          if (local_17 != '\x01') {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x260))(plVar4);
          }
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          iVar3 = (**(code **)(*plVar4 + 0x198))(plVar4);
          if (iVar3 == 2) {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4);
            if (iVar3 != 0) goto LAB_0040b264;
            bVar1 = true;
          }
          else {
LAB_0040b264:
            bVar1 = false;
          }
          if (bVar1) {
            _mmi_vlog(6,"mmi_upgrade",0x52,"In waiting upgrade state, user confirmed on startup.");
          }
          else {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
          }
        }
      }
    }
  }
  else {
    lVar5 = std::
            __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_40);
    cVar2 = mmi::upgrade::UpgradeUtils::verifyDownloadFiles((PackageInfo *)(lVar5 + 0x88));
    if (cVar2 != '\0') {
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      (**(code **)(*plVar4 + 0x1a0))(plVar4,4);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      (**(code **)(*plVar4 + 0x228))(plVar4,0);
    }
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_40);
    (**(code **)(*plVar4 + 0x290))(plVar4);
  }
LAB_0040b3e0:
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  (**(code **)(*plVar4 + 0x288))(plVar4);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  (**(code **)(*plVar4 + 0x80))(plVar4);
  local_1c = 0;
LAB_0040b424:
  if (DAT_00426168 != '\0') {
    sleep(2);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_40);
    local_14 = (**(code **)(*plVar4 + 0x198))(plVar4);
    local_4 = local_4 + 1;
    if (local_14 == local_8) {
      if (99 < local_4) {
        local_4 = 0;
        _mmi_vlog(6,"mmi_upgrade",0x79,"Checking Upgrade Available, phase is %d.",local_14);
      }
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x74,"Checking Upgrade Available, phase is %d, previous phase is %d"
                ,local_14,local_8);
      local_8 = local_14;
    }
    if (local_14 != 0) {
      if (local_14 != 1) {
        if (local_14 == 2) {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4);
          if (iVar3 != 1) {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4);
            if (iVar3 != 0) goto LAB_0040c56c;
            lVar5 = std::
                    __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_40);
            cVar2 = mmi::upgrade::UpgradeUtils::verifyDownloadFiles((PackageInfo *)(lVar5 + 0x88));
            if (cVar2 == '\x01') {
              std::
              __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_40);
              cVar2 = mmi::upgrade::UpgradeService::parseUpgradeJsonFile();
              if (cVar2 == '\x01') {
                local_44 = 0;
                plVar4 = (long *)std::
                                 __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->(a_Stack_40);
                cVar2 = (**(code **)(*plVar4 + 0x1e8))(plVar4,&local_44);
                if (cVar2 == '\0') {
                  _mmi_vlog(6,"mmi_upgrade",0x11c,
                            "Upgrade condition is not met, next step is to check upgrade.");
                  local_24 = local_44;
                    /* try { // try from 0040c27c to 0040c28b has its CatchHandler @ 0040c798 */
                  psVar7 = (string *)
                           std::
                           map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                           ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                                 *)&DAT_00426188,(UpgradeFailedCode *)&local_24);
                  std::__cxx11::string::string(asStack_68,psVar7);
                  plVar4 = (long *)std::
                                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                   ::operator->(a_Stack_40);
                    /* try { // try from 0040c2a8 to 0040c563 has its CatchHandler @ 0040c7a0 */
                  iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
                  if (iVar3 == 1) {
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x68))(plVar4,3);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x78))(plVar4,0);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x130))(plVar4,0xfffffffd,0,local_44,0);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x1b0))(plVar4,asStack_68);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x1a0))(plVar4,2);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x298))(plVar4);
                  }
                  else {
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
                    if (iVar3 == 5) {
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x68))(plVar4,3);
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x78))(plVar4,0);
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x130))(plVar4,0xfffffffd,0,local_44,0);
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x1b0))(plVar4,asStack_68);
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x280))(plVar4);
                    }
                    else {
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      cVar2 = (**(code **)(*plVar4 + 0x1f0))(plVar4);
                      if (cVar2 != '\0') {
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x1d0))(plVar4,asStack_68);
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x280))(plVar4);
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
                      }
                    }
                  }
                  std::__cxx11::string::~string(asStack_68);
                }
                else {
                  plVar4 = (long *)std::
                                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                   ::operator->(a_Stack_40);
                  cVar2 = (**(code **)(*plVar4 + 0x50))(plVar4);
                  if (cVar2 == '\x01') {
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
                    if (iVar3 == 1) {
LAB_0040c0a8:
                      bVar1 = true;
                    }
                    else {
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
                      if (iVar3 == 5) goto LAB_0040c0a8;
                      bVar1 = false;
                    }
                    if (bVar1) {
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      cVar2 = (**(code **)(*plVar4 + 0x70))(plVar4);
                      if (cVar2 == '\0') {
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x1a0))(plVar4,3);
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x130))(plVar4,4,0,0,0);
                        _mmi_vlog(6,"mmi_upgrade",0x112,
                                  "Upgrade condition is met, next step is to count down.");
                      }
                      else {
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x1a0))(plVar4,4);
                        plVar4 = (long *)std::
                                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                         ::operator->(a_Stack_40);
                        (**(code **)(*plVar4 + 0x228))(plVar4,0);
                        _mmi_vlog(6,"mmi_upgrade",0x10d,
                                  "Upgrade condition is met, next step is to upgrade.");
                      }
                    }
                    else {
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x1a0))(plVar4,4);
                      plVar4 = (long *)std::
                                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                       ::operator->(a_Stack_40);
                      (**(code **)(*plVar4 + 0x228))(plVar4,0);
                      _mmi_vlog(6,"mmi_upgrade",0x118,
                                "Upgrade condition is met, next step is to upgrade.");
                    }
                  }
                  else {
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x130))(plVar4,0xfffffffd,0,local_44,0);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    pcVar8 = *(code **)(*plVar4 + 0x1b0);
                    local_28 = 0xff22;
                    uVar6 = std::
                            map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                            ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                                  *)&DAT_00426188,(UpgradeFailedCode *)&local_28);
                    (*pcVar8)(plVar4,uVar6);
                    plVar4 = (long *)std::
                                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                     ::operator->(a_Stack_40);
                    (**(code **)(*plVar4 + 0x280))(plVar4);
                    _mmi_vlog(3,"mmi_upgrade",0x106,"Upgrade task time range verify failed.");
                  }
                }
LAB_0040c56c:
                plVar4 = (long *)std::
                                 __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->(a_Stack_40);
                    /* try { // try from 0040c588 to 0040c783 has its CatchHandler @ 0040c7b0 */
                cVar2 = (**(code **)(*plVar4 + 0x178))(plVar4);
                if (cVar2 != '\0') {
                  plVar4 = (long *)std::
                                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                   ::operator->(a_Stack_40);
                  (**(code **)(*plVar4 + 0x180))(plVar4);
                }
              }
              else {
                plVar4 = (long *)std::
                                 __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->(a_Stack_40);
                (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
                plVar4 = (long *)std::
                                 __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->(a_Stack_40);
                (**(code **)(*plVar4 + 0x1c8))(plVar4);
                plVar4 = (long *)std::
                                 __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->(a_Stack_40);
                (**(code **)(*plVar4 + 0x280))(plVar4);
                _mmi_vlog(3,"mmi_upgrade",0xf8,
                          "Upgrade json file parse failed, next step is to check upgrade.");
              }
            }
            else {
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x1c0))(plVar4);
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x280))(plVar4);
              _mmi_vlog(3,"mmi_upgrade",0xf1,
                        "Upgrade files verification failed, next step is to check upgrade.");
            }
          }
        }
        else if ((local_14 != 3) && (local_14 == 4)) {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          iVar3 = (**(code **)(*plVar4 + 0x1a8))(plVar4);
          if (iVar3 == 0) {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x20))(plVar4);
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            cVar2 = (**(code **)(*plVar4 + 0x160))(plVar4);
            if (cVar2 != '\0') {
              iVar3 = system("reboot");
              if (iVar3 == 0) {
                _mmi_vlog(6,"mmi_upgrade",0x145,"Reboot successfully.");
              }
              else {
                _mmi_vlog(6,"mmi_upgrade",0x143,"Reboot failed.");
              }
              goto LAB_0040c740;
            }
            _mmi_vlog(6,"mmi_upgrade",0x148,"No need to reboot.");
          }
          else {
            _mmi_vlog(6,"mmi_upgrade",0x14d,"Upgrade failed, next step is to check upgrade.");
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
          }
        }
        goto LAB_0040b424;
      }
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      cVar2 = (**(code **)(*plVar4 + 0x168))(plVar4);
      if (cVar2 != '\0') {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        cVar2 = (**(code **)(*plVar4 + 0x278))(plVar4);
        if (cVar2 != '\0') {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x138))(plVar4);
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
          _mmi_vlog(6,"mmi_upgrade",0xb1,
                    "Recieve new upgrade msg, new task is diffent, cancle upgrading, next step is to check upgrade."
                   );
          goto LAB_0040b424;
        }
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x170))(plVar4,0);
      }
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
      if (iVar3 == 1) {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x2a0))(plVar4);
      }
      else {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
        if (iVar3 == 0) {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          local_1d = (**(code **)(*plVar4 + 0x40))(plVar4);
          if (local_1d == '\x01') {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x1a0))(plVar4,2);
            _mmi_vlog(6,"mmi_upgrade",0xc6,
                      "Upgrade files verified successfully, next step is to check upgrade condition."
                     );
          }
          else {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
            _mmi_vlog(3,"mmi_upgrade",0xc3,
                      "Upgrade files verification failed, next step is to check upgrade.");
          }
          if (local_1d == '\0') {
LAB_0040bad4:
            bVar1 = false;
          }
          else {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
            if (iVar3 != 1) {
LAB_0040ba88:
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
              if (iVar3 == 5) {
                lVar5 = std::
                        __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(a_Stack_40);
                cVar2 = std::__cxx11::string::empty((string *)(lVar5 + 0xc0));
                if (cVar2 != '\0') goto LAB_0040bacc;
              }
              goto LAB_0040bad4;
            }
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            iVar3 = (**(code **)(*plVar4 + 0x60))(plVar4);
            if (iVar3 == 0) goto LAB_0040ba88;
LAB_0040bacc:
            bVar1 = true;
          }
          if (bVar1) {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x298))(plVar4);
          }
        }
        else {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
          if (iVar3 == -4) {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
            _mmi_vlog(3,"mmi_upgrade",0xd5,
                      "Upgrade package path is invalid, next step is to get upgrade package path.");
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x170))(plVar4,1);
          }
          else {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
            if (iVar3 == -2) {
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x280))(plVar4);
              _mmi_vlog(6,"mmi_upgrade",0xdc,"download canceled, next step is to check upgrade.");
            }
            else {
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x128))(plVar4,3,0xffffff08);
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              iVar3 = (**(code **)(*plVar4 + 0x220))(plVar4);
              if (iVar3 == 5) {
                plVar4 = (long *)std::
                                 __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->(a_Stack_40);
                (**(code **)(*plVar4 + 0x130))(plVar4,0xfffffffe,0,0xff08,0);
              }
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
              plVar4 = (long *)std::
                               __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->(a_Stack_40);
              (**(code **)(*plVar4 + 0x280))(plVar4);
              _mmi_vlog(6,"mmi_upgrade",0xe5,"download files failed, next step is to check upgrade."
                       );
            }
          }
        }
      }
      goto LAB_0040b424;
    }
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_40);
    cVar2 = (**(code **)(*plVar4 + 0x168))(plVar4);
    if (cVar2 == '\0') {
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      cVar2 = (**(code **)(*plVar4 + 0x178))(plVar4);
      if (cVar2 != '\0') {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x180))(plVar4);
      }
    }
    else {
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      (**(code **)(*plVar4 + 0x170))(plVar4,0);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      iVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
      if (iVar3 == -4) {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x18))(plVar4,1);
      }
      else {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x18))(plVar4,0);
      }
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_40);
      cVar2 = (**(code **)(*plVar4 + 0x50))(plVar4);
      if (cVar2 == '\x01') {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        cVar2 = (**(code **)(*plVar4 + 0x48))(plVar4);
        if (cVar2 == '\0') {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          cVar2 = (**(code **)(*plVar4 + 0x28))(plVar4);
          if (cVar2 != '\0') {
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x1a0))(plVar4,1);
            plVar4 = (long *)std::
                             __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->(a_Stack_40);
            (**(code **)(*plVar4 + 0x10))(plVar4);
          }
        }
        else {
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x298))(plVar4);
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x1d8))(plVar4);
          plVar4 = (long *)std::
                           __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->(a_Stack_40);
          (**(code **)(*plVar4 + 0x1a0))(plVar4,2);
        }
      }
      else {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        pcVar8 = *(code **)(*plVar4 + 0x1d0);
        local_2c = 0xff22;
        uVar6 = std::
                map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                      *)&DAT_00426188,(UpgradeFailedCode *)&local_2c);
        (*pcVar8)(plVar4,uVar6);
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x280))(plVar4);
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_40);
        (**(code **)(*plVar4 + 0x1a0))(plVar4,0);
      }
    }
    goto LAB_0040b424;
  }
LAB_0040c740:
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::UpgradeService,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  (**(code **)(*plVar4 + 0x98))(plVar4);
  _mmi_vlog(6,"mmi_upgrade",0x154,"Upgrade service stopped.");
  uVar6 = 0;
LAB_0040c788:
  std::shared_ptr<mmi::upgrade::UpgradeService>::~shared_ptr
            ((shared_ptr<mmi::upgrade::UpgradeService> *)a_Stack_40);
  return uVar6;
}

