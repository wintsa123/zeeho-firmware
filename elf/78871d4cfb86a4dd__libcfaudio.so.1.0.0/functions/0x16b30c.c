// 功能：功能未能确认；记录 AlsaVolumeController 日志“fail to find LINEOUT Switch.”。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::prepareDevices
// address: 0x16b30c
// body: available
// range: 0x16b30c-0x16b403 inclusive
// range: 0x16b474-0x16b483 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::prepareDevices(char const*) */

void __thiscall
mmi::audio::AlsaVolumeController::prepareDevices(AlsaVolumeController *this,char *param_1)

{
  SoftSoundDeviceInit aSStack_28 [16];
  char *local_18;
  long local_10;
  int local_4;
  
  openMixer(this,param_1);
  local_10 = find_scontrol(this,"LINEOUT");
  if (local_10 == 0) {
    _mmi_vlog(3,"AlsaVolumeController",0x169,"fail to find LINEOUT Switch.");
  }
  else {
    snd_mixer_selem_set_playback_switch_all(local_10,0);
  }
  snd_mixer_close(*(undefined8 *)this);
  *(undefined8 *)this = 0;
  for (local_4 = 0; local_4 < 6; local_4 = local_4 + 1) {
    local_18 = (char *)mmi::audio::mmi_sound_device(local_4);
                    /* try { // try from 0016b3bc to 0016b3bf has its CatchHandler @ 0016b404 */
    SoftSoundDeviceInit::SoftSoundDeviceInit(aSStack_28,local_18);
    SoftSoundDeviceInit::~SoftSoundDeviceInit(aSStack_28);
    _mmi_vlog(6,"AlsaVolumeController",0x178,"Success to prepare soft sound devices: %d, %s.",
              local_4,local_18);
  }
  return;
}

