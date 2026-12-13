// 功能：功能未能确认；记录 mmi_upgrade 日志“downloading and auto upgrade, ignore it”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::delayHandleVehiclePowerStatusChanged
// address: 0x23fb74
// body: available
// range: 0x23fb74-0x23fd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::delayHandleVehiclePowerStatusChanged() */

void __thiscall
mmi::upgrade::UpgradeService::delayHandleVehiclePowerStatusChanged(UpgradeService *this)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  
  if ((((*(int *)(this + 0x478) != 4) &&
       (_mmi_vlog(6,"mmi_upgrade",0xaed,"delayHandleVehiclePowerStatusChanged state:%d",
                  *(undefined4 *)(this + 0x200)), *(int *)(this + 0x478) != 4)) &&
      (this[0x431] == (UpgradeService)0x0)) &&
     (bVar1 = std::operator==(this + 0x168,(_func_decltype_nullptr *)0x0), !bVar1)) {
    if (((*(int *)(this + 0x478) == 1) &&
        (cVar2 = std::__cxx11::string::empty((string *)(this + 0xc0)), cVar2 != '\x01')) &&
       (*(int *)(this + 0x88) == 5)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      _mmi_vlog(6,"mmi_upgrade",0xafb,"downloading and auto upgrade, ignore it");
    }
    else {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x168));
      (**(code **)(*plVar3 + 0x30))(plVar3,0xc);
      cVar2 = (**(code **)(*(long *)this + 0x250))(this);
      if (cVar2 != '\x01') {
        (**(code **)(*(long *)this + 0x260))(this);
      }
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x168));
      (**(code **)(*plVar3 + 0x38))(plVar3,0xc);
    }
  }
  return;
}

