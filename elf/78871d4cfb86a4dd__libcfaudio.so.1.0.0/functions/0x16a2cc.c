// 功能：AlsaVolumeController：打开 Mixer。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::openMixer
// address: 0x16a2cc
// body: available
// range: 0x16a2cc-0x16a483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::openMixer(char const*) */

void __thiscall
mmi::audio::AlsaVolumeController::openMixer(AlsaVolumeController *this,char *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = snd_mixer_open(this,0);
  if (iVar1 < 0) {
    uVar2 = snd_strerror(iVar1);
    _mmi_vlog(3,"AlsaVolumeController",0x50,"mixer open failed: %s",uVar2);
  }
  else {
    iVar1 = snd_mixer_attach(*(undefined8 *)this,param_1);
    if (iVar1 < 0) {
      snd_mixer_close(*(undefined8 *)this);
      uVar2 = snd_strerror(iVar1);
      _mmi_vlog(3,"AlsaVolumeController",0x57,"mixer attach failed: %s",uVar2);
    }
    else {
      iVar1 = snd_mixer_selem_register(*(undefined8 *)this,0,0);
      if (iVar1 < 0) {
        snd_mixer_close(*(undefined8 *)this);
        uVar2 = snd_strerror(iVar1);
        _mmi_vlog(3,"AlsaVolumeController",0x5e,"mixer register failed: %s",uVar2);
      }
      else {
        iVar1 = snd_mixer_load(*(undefined8 *)this);
        if (iVar1 < 0) {
          snd_mixer_close(*(undefined8 *)this);
          uVar2 = snd_strerror(iVar1);
          _mmi_vlog(3,"AlsaVolumeController",0x65,"mixer load failed: %s",uVar2);
        }
      }
    }
  }
  return;
}

