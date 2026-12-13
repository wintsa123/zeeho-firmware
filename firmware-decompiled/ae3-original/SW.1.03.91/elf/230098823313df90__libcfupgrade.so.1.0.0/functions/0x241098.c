// 功能：UpgradeService：处理 VersionRequest。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleVersionRequest
// address: 0x241098
// body: available
// range: 0x241098-0x2413cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleVersionRequest(std::__cxx11::string, unsigned int&,
   std::__cxx11::string&) */

bool __thiscall
mmi::upgrade::UpgradeService::handleVersionRequest
          (UpgradeService *this,string *param_2,undefined4 *param_3,string *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_4;
  
  local_4 = 0;
  bVar2 = std::operator==(param_2,"BMS");
  if (bVar2) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x118));
    local_4 = (**(code **)(*plVar3 + 0x38))(plVar3,param_4);
  }
  else {
    bVar2 = std::operator==(param_2,"VCU_MCU");
    if (bVar2) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x118));
      local_4 = (**(code **)(*plVar3 + 0x40))(plVar3,param_4);
    }
    else {
      bVar2 = std::operator==(param_2,"MCU");
      if (bVar2) {
        plVar3 = (long *)std::
                         __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x118));
        local_4 = (**(code **)(*plVar3 + 0x58))(plVar3,4,param_4,param_3);
      }
      else {
        bVar2 = std::operator==(param_2,"BLE");
        if (bVar2) {
          plVar3 = (long *)std::
                           __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(this + 0x118));
          local_4 = (**(code **)(*plVar3 + 0x58))(plVar3,6,param_4,param_3);
        }
        else {
          bVar2 = std::operator==(param_2,"BLE2");
          if (bVar2) {
            plVar3 = (long *)std::
                             __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)(this + 0x118));
            local_4 = (**(code **)(*plVar3 + 0x58))(plVar3,7,param_4,param_3);
          }
          else {
            bVar2 = std::operator==(param_2,"4G");
            if (bVar2) {
              plVar3 = (long *)std::
                               __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)(this + 0x118));
              local_4 = (**(code **)(*plVar3 + 0x58))(plVar3,5,param_4,param_3);
            }
            else {
              bVar2 = std::operator==(param_2,"SOC");
              if (bVar2) {
                plVar3 = (long *)std::
                                 __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                               *)(this + 0x118));
                local_4 = (**(code **)(*plVar3 + 0x58))(plVar3,3,param_4,param_3);
              }
            }
          }
        }
      }
    }
  }
  if (local_4 != 0) {
    uVar4 = std::__cxx11::string::c_str(param_2);
    uVar1 = *param_3;
    uVar5 = std::__cxx11::string::c_str(param_4);
    _mmi_vlog(6,"mmi_upgrade",0xbfd,
              "Upgraded get  version failed!!!:  (module:%s  buildTime %x, version:%s) ",uVar4,uVar1
              ,uVar5);
  }
  else {
    uVar4 = std::__cxx11::string::c_str(param_2);
    uVar1 = *param_3;
    uVar5 = std::__cxx11::string::c_str(param_4);
    _mmi_vlog(6,"mmi_upgrade",0xbfa,
              "Upgraded get  version successful: (module:%s  buildTime %x, version:%s) ",uVar4,uVar1
              ,uVar5);
  }
  return local_4 == 0;
}

