// 功能：AlsaVolumeController：设置 音量。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::setVolume
// address: 0x16a63c
// body: available
// range: 0x16a63c-0x16a7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::setVolume(int) */

void __thiscall mmi::audio::AlsaVolumeController::setVolume(AlsaVolumeController *this,int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  int local_1dc;
  TableEqua aTStack_1d0 [424];
  int local_28 [2];
  int local_20 [2];
  undefined8 local_18;
  long local_10;
  int local_4;
  
  pcVar3 = (char *)std::__cxx11::string::c_str((string *)(this + 0x28));
  local_10 = find_scontrol(this,pcVar3);
  if (local_10 == 0) {
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x28));
    _mmi_vlog(3,"AlsaVolumeController",0x7e,"find control fail: %s.",uVar4);
  }
  else {
    local_1dc = param_1;
    if (param_1 < 0) {
      local_1dc = 0;
    }
    if (100 < local_1dc) {
      local_1dc = 100;
    }
    snd_mixer_selem_get_playback_volume_range(local_10,local_20,local_28);
    TableEqua::TableEqua(aTStack_1d0,local_20[0],local_28[0]);
    cVar1 = TableEqua::isValid(aTStack_1d0);
    if (cVar1 == '\x01') {
      local_18 = TableEqua::map(aTStack_1d0,local_1dc);
      for (local_4 = 0; local_4 < 0x20; local_4 = local_4 + 1) {
        iVar2 = snd_mixer_selem_has_playback_channel(local_10,local_4);
        if (iVar2 != 0) {
          snd_mixer_selem_set_playback_volume(local_10,local_4,local_18);
        }
      }
      _mmi_vlog(6,"AlsaVolumeController",0x98,"set volume: %d, %d.",local_1dc,local_18);
      snd_mixer_selem_set_playback_volume_all(local_10,local_18);
    }
    else {
      _mmi_vlog(3,"AlsaVolumeController",0x8b,"equa is invalid.");
    }
  }
  return;
}

