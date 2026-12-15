// 功能：UpgradeService：处理 RequestUpgradeFirmInfo。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleRequestUpgradeFirmInfo
// address: 0x23a964
// body: available
// range: 0x23a964-0x23aa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleRequestUpgradeFirmInfo() */

void __thiscall mmi::upgrade::UpgradeService::handleRequestUpgradeFirmInfo(UpgradeService *this)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  char local_9;
  undefined8 local_8;
  
  _mmi_vlog(3,"mmi_upgrade",0x70e,"request upgrade and firms info");
  local_20 = std::chrono::_V2::steady_clock::now();
  local_18 = std::chrono::operator-((time_point *)&local_20,(time_point *)(this + 0x260));
  local_28 = std::chrono::
             duration_cast<std::chrono::duration<long,std::ratio<1l,1l>>,long,std::ratio<1l,1000000000l>>
                       ((duration *)&local_18);
  local_8 = 0x3c;
  lVar1 = std::chrono::duration<long,std::ratio<1l,1l>>::count
                    ((duration<long,std::ratio<1l,1l>> *)&local_28);
  if (lVar1 < 0x3c) {
    uVar2 = std::chrono::duration<long,std::ratio<1l,1l>>::count
                      ((duration<long,std::ratio<1l,1l>> *)&local_28);
    _mmi_vlog(4,"mmi_upgrade",0x717,
              "query firms info too frequent, skip. last interval:%lld sec, min limit:%d sec",uVar2,
              0x3c);
  }
  else {
    *(undefined8 *)(this + 0x260) = local_20;
    local_9 = (**(code **)(*(long *)this + 0x250))(this);
    if (local_9 != '\x01') {
      (**(code **)(*(long *)this + 0x260))(this);
    }
  }
  return;
}

