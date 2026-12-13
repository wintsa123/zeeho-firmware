// 功能：UpgradeService：检查 UpgradeCondition。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkUpgradeCondition
// address: 0x23f194
// body: available
// range: 0x23f194-0x23f95b inclusive
// range: 0x23f9a8-0x23f9b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkUpgradeCondition(unsigned int&) */

undefined4 __thiscall
mmi::upgrade::UpgradeService::checkUpgradeCondition(UpgradeService *this,uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  CFFuture<mmi::vehicle::VehicleInfoBms> *this_00;
  string *psVar4;
  undefined8 uVar5;
  long *plVar6;
  CFFuture<mmi::vehicle_controller::ControllerInfo> *this_01;
  char *pcVar7;
  CFFuture<int> *this_02;
  undefined4 unaff_w19;
  int local_bc;
  __shared_ptr_access<mmi::utils::CFFuture<int>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  int local_a8;
  char local_a2;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::vehicle_controller::ControllerInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_80 [16];
  string asStack_70 [32];
  VehicleInfoBms aVStack_50 [8];
  ushort local_48;
  undefined1 local_46;
  __shared_ptr_access<mmi::utils::CFFuture<mmi::vehicle::VehicleInfoBms>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_40 [16];
  allocator aaStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  puVar3 = (undefined8 *)
           std::
           __shared_ptr_access<mmi::vehicle::IVehicleInfoManager,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::vehicle::IVehicleInfoManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x148));
  (**(code **)*puVar3)(a_Stack_40,puVar3,3000);
  std::allocator<char>::allocator();
                    /* try { // try from 0023f1ec to 0023f1ef has its CatchHandler @ 0023f95c */
  std::__cxx11::string::string(asStack_70,"",aaStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  this_00 = (CFFuture<mmi::vehicle::VehicleInfoBms> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<mmi::vehicle::VehicleInfoBms>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_40);
                    /* try { // try from 0023f210 to 0023f2ff has its CatchHandler @ 0023f98c */
  iVar2 = utils::CFFuture<mmi::vehicle::VehicleInfoBms>::get(this_00,aVStack_50);
  if (iVar2 != 0) {
    *param_1 = 0xff18;
    local_28 = 0xff18;
    psVar4 = (string *)
             std::
             map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
             ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   *)&DAT_0035db80,(UpgradeFailedCode *)&local_28);
    std::__cxx11::string::operator=(asStack_70,psVar4);
    uVar5 = std::__cxx11::string::c_str(asStack_70);
    _mmi_vlog(6,"mmi_upgrade",0xa63,"Check upgrade condition result: %s",uVar5);
    unaff_w19 = 0;
    goto LAB_0023f944;
  }
  _mmi_vlog(6,"mmi_upgrade",0xa66,
            "Check upgrade condition: BMS info: BattSoC: %d, onlineBattPackNr:%d",local_48,local_46)
  ;
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::vehicle_controller::IVehicleControllerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::vehicle_controller::IVehicleControllerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x158));
  (**(code **)(*plVar6 + 0x10))(a_Stack_80,plVar6,3000);
  this_01 = (CFFuture<mmi::vehicle_controller::ControllerInfo> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<mmi::vehicle_controller::ControllerInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_80);
                    /* try { // try from 0023f318 to 0023f747 has its CatchHandler @ 0023f97c */
  iVar2 = utils::CFFuture<mmi::vehicle_controller::ControllerInfo>::get
                    (this_01,(ControllerInfo *)&local_a8);
  if (iVar2 == 0) {
    if (local_a2 == '\0') {
      pcVar7 = "false";
    }
    else {
      pcVar7 = "true";
    }
    _mmi_vlog(6,"mmi_upgrade",0xa71,
              "Check upgrade condition: controller info: gear: %d, isValidGear: %s",local_a8,pcVar7)
    ;
    if (*(int *)(this + 0x248) < 1) {
      _mmi_vlog(6,"mmi_upgrade",0xa7a,"Check upgrade condition: vehicle speed is met, continue");
      if ((local_a8 == 0) || (local_a8 == 1)) {
        _mmi_vlog(6,"mmi_upgrade",0xa7e,
                  "Check upgrade condition: vehicle is in park mode or init mode");
        if (*(int *)(this + 0x88) == 0) {
          local_4 = getPowerState(this);
          if (local_4 != 0) {
            *param_1 = 0xff21;
            local_18 = 0xff21;
            psVar4 = (string *)
                     std::
                     map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                     ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                           *)&DAT_0035db80,(UpgradeFailedCode *)&local_18);
            std::__cxx11::string::operator=(asStack_70,psVar4);
            uVar5 = std::__cxx11::string::c_str(asStack_70);
            _mmi_vlog(6,"mmi_upgrade",0xa8e,"Check upgrade condition result: %s",uVar5);
            unaff_w19 = 0;
            goto LAB_0023f93c;
          }
          _mmi_vlog(6,"mmi_upgrade",0xa8a,"Check upgrade condition: vehicle is in off mode");
        }
        local_8 = *(int *)(this + 0xe0);
        if ((local_8 == 0) || (local_8 == 1)) {
          _mmi_vlog(6,"mmi_upgrade",0xa98,
                    "Check upgrade condition: platform min battery is %d, skip battery check",
                    local_8);
        }
        else {
          if (((int)(uint)local_48 < local_8) || (100 < local_48)) {
            *param_1 = 0xff1b;
            local_14 = 0xff1b;
            psVar4 = (string *)
                     std::
                     map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                     ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                           *)&DAT_0035db80,(UpgradeFailedCode *)&local_14);
            std::__cxx11::string::operator=(asStack_70,psVar4);
            uVar5 = std::__cxx11::string::c_str(asStack_70);
            _mmi_vlog(6,"mmi_upgrade",0xa9e,
                      "Check upgrade condition result: %s, BattSoC=%d, platformMinBattery=%d",uVar5,
                      local_48,local_8);
            unaff_w19 = 0;
            goto LAB_0023f93c;
          }
          _mmi_vlog(6,"mmi_upgrade",0xa9a,
                    "Check upgrade condition: battery SoC(%d) >= platform min(%d), continue",
                    local_48,local_8);
        }
        plVar6 = (long *)std::
                         __shared_ptr_access<mmi::charge::IChargeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::charge::IChargeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x178));
        (**(code **)(*plVar6 + 0x10))(a_Stack_b8,plVar6,3000);
        local_bc = 0;
        this_02 = (CFFuture<int> *)
                  std::
                  __shared_ptr_access<mmi::utils::CFFuture<int>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(a_Stack_b8);
                    /* try { // try from 0023f764 to 0023f8c3 has its CatchHandler @ 0023f96c */
        iVar2 = utils::CFFuture<int>::get(this_02,&local_bc);
        if (iVar2 == 0) {
          _mmi_vlog(6,"mmi_upgrade",0xaad,"Check upgrade condition: chargeState:%d",local_bc);
          if ((local_bc == 0) || (local_bc == 4)) {
            _mmi_vlog(6,"mmi_upgrade",0xab1,"Check upgrade condition: chargeState(%d) is met",
                      local_bc);
            bVar1 = true;
          }
          else {
            *param_1 = 0xff20;
            local_c = 0xff20;
            psVar4 = (string *)
                     std::
                     map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                     ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                           *)&DAT_0035db80,(UpgradeFailedCode *)&local_c);
            std::__cxx11::string::operator=(asStack_70,psVar4);
            uVar5 = std::__cxx11::string::c_str(asStack_70);
            _mmi_vlog(6,"mmi_upgrade",0xab6,"Check upgrade condition result: %s",uVar5);
            unaff_w19 = 0;
            bVar1 = false;
          }
        }
        else {
          *param_1 = 0xff1f;
          local_10 = 0xff1f;
          psVar4 = (string *)
                   std::
                   map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                         *)&DAT_0035db80,(UpgradeFailedCode *)&local_10);
          std::__cxx11::string::operator=(asStack_70,psVar4);
          uVar5 = std::__cxx11::string::c_str(asStack_70);
          _mmi_vlog(6,"mmi_upgrade",0xaaa,"Check upgrade condition result: %s",uVar5);
          unaff_w19 = 0;
          bVar1 = false;
        }
        std::shared_ptr<mmi::utils::CFFuture<int>>::~shared_ptr
                  ((shared_ptr<mmi::utils::CFFuture<int>> *)a_Stack_b8);
        if (bVar1) {
          *param_1 = 0xff00;
                    /* try { // try from 0023f900 to 0023f937 has its CatchHandler @ 0023f97c */
          std::__cxx11::string::operator=(asStack_70,"Successful. All conditions are met");
          uVar5 = std::__cxx11::string::c_str(asStack_70);
          _mmi_vlog(6,"mmi_upgrade",0xabd,"Check upgrade condition result: %s",uVar5);
          unaff_w19 = 1;
        }
      }
      else {
        *param_1 = 0xff1d;
        local_1c = 0xff1d;
        psVar4 = (string *)
                 std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                       *)&DAT_0035db80,(UpgradeFailedCode *)&local_1c);
        std::__cxx11::string::operator=(asStack_70,psVar4);
        uVar5 = std::__cxx11::string::c_str(asStack_70);
        _mmi_vlog(6,"mmi_upgrade",0xa82,"Check upgrade condition result: %s",uVar5);
        unaff_w19 = 0;
      }
    }
    else {
      *param_1 = 0xff1c;
      local_20 = 0xff1c;
      psVar4 = (string *)
               std::
               map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                     *)&DAT_0035db80,(UpgradeFailedCode *)&local_20);
      std::__cxx11::string::operator=(asStack_70,psVar4);
      uVar5 = std::__cxx11::string::c_str(asStack_70);
      _mmi_vlog(6,"mmi_upgrade",0xa77,"Check upgrade condition result: false, %s",uVar5);
      unaff_w19 = 0;
    }
  }
  else {
    *param_1 = 0xff1a;
    local_24 = 0xff1a;
    psVar4 = (string *)
             std::
             map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
             ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                   *)&DAT_0035db80,(UpgradeFailedCode *)&local_24);
    std::__cxx11::string::operator=(asStack_70,psVar4);
    uVar5 = std::__cxx11::string::c_str(asStack_70);
    _mmi_vlog(6,"mmi_upgrade",0xa6e,"Check upgrade condition result: %s",uVar5);
    unaff_w19 = 0;
  }
LAB_0023f93c:
  std::shared_ptr<mmi::utils::CFFuture<mmi::vehicle_controller::ControllerInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::vehicle_controller::ControllerInfo>> *)a_Stack_80
            );
LAB_0023f944:
  std::__cxx11::string::~string(asStack_70);
  std::shared_ptr<mmi::utils::CFFuture<mmi::vehicle::VehicleInfoBms>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFFuture<mmi::vehicle::VehicleInfoBms>> *)a_Stack_40);
  return unaff_w19;
}

