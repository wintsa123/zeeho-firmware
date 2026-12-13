// 功能：功能未能确认；可见对 getStorageMuteKey_abi_cxx11_、std::__cxx11::string::empty 的调用。
// rea decompile_all
// name: mmi::audio::AudioManagerService::recoveryMuteStatus
// address: 0x15f31c
// body: available
// range: 0x15f31c-0x15f49b inclusive
// range: 0x15f4b0-0x15f4bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManagerService::recoveryMuteStatus() */

void __thiscall mmi::audio::AudioManagerService::recoveryMuteStatus(AudioManagerService *this)

{
  char cVar1;
  int iVar2;
  AlsaVolumeController *pAVar3;
  string asStack_28 [35];
  bool local_5;
  int local_4;
  
  for (local_4 = 0; local_4 < 6; local_4 = local_4 + 1) {
    getStorageMuteKey_abi_cxx11_(asStack_28,this,local_4);
                    /* try { // try from 0015f378 to 0015f477 has its CatchHandler @ 0015f49c */
    _mmi_vlog(6,"AudioManagerService",0x231,"recovery mute status,type: %d",local_4);
    cVar1 = std::__cxx11::string::empty(asStack_28);
    if (cVar1 == '\0') {
      iVar2 = mmi::utils::MmiStorage::getBool(asStack_28,&local_5);
      if (iVar2 == 0) {
        _mmi_vlog(6,"AudioManagerService",0x239,"loading saved mute status %d",local_5);
        pAVar3 = (AlsaVolumeController *)
                 std::
                 unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                 ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                               *)(this + 0xa8));
        AlsaVolumeController::toggleMute(pAVar3,local_4,local_5);
      }
      else {
        _mmi_vlog(4,"AudioManagerService",0x23c,"loading saved mute status fail,type: %d.",local_4);
        pAVar3 = (AlsaVolumeController *)
                 std::
                 unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                 ::operator->((unique_ptr<mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean>
                               *)(this + 0xa8));
        AlsaVolumeController::toggleMute(pAVar3,local_4,false);
      }
    }
    else {
      _mmi_vlog(4,"AudioManagerService",0x233,"recovery mute status,key is empty,type: %d.",local_4)
      ;
    }
    std::__cxx11::string::~string(asStack_28);
  }
  return;
}

