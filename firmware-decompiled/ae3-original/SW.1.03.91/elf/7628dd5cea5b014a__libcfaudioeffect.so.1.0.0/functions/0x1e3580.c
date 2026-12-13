// 功能：功能未能确认；可见对 snd_pcm_state、snd_pcm_drop 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::safeStopAlsa
// address: 0x1e3580
// body: available
// range: 0x1e3580-0x1e3793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::safeStopAlsa() */

void __thiscall mmi::audio::Mp3Player::safeStopAlsa(Mp3Player *this)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  iVar2 = snd_pcm_state(*(undefined8 *)(this + 0xa8));
  if (iVar2 != 1) {
    _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x1e9,"Dropping ALSA buffer");
    snd_pcm_drop(*(undefined8 *)(this + 0xa8));
    iVar2 = snd_pcm_state(*(undefined8 *)(this + 0xa8));
    _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x1ed,"ALSA state: %d.",iVar2);
    puVar1 = PTR_s_Mp3Player_0023ec50;
    if (iVar2 != 1) {
      uVar3 = snd_pcm_state_name(iVar2);
      _mmi_vlog(4,puVar1,0x1f1,"Try to stop alsa play,state: %d,state name: %s.",iVar2,uVar3);
      puVar1 = PTR_s_Mp3Player_0023ec50;
      if (iVar2 == 8) {
        snd_pcm_close(*(undefined8 *)(this + 0xa8));
        *(undefined8 *)(this + 0xa8) = 0;
        uVar3 = std::__cxx11::string::c_str((string *)(this + 0x88));
        uVar4 = snd_pcm_open(this + 0xa8,uVar3,0,0);
        puVar1 = PTR_s_Mp3Player_0023ec50;
        if ((uVar4 >> 0x1f & 1) == 0) {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 0x88));
          _mmi_vlog(6,puVar1,0x1fd,"Initialize ALSA, state: %d, reopen pcmDevice: %s.",8,uVar3);
        }
        else {
          uVar3 = std::__cxx11::string::c_str((string *)(this + 0x88));
          _mmi_vlog(3,puVar1,0x1f9,"Failed to initialize ALSA, pcmDevice: %s.",uVar3);
        }
      }
      else {
        uVar3 = snd_pcm_state_name(iVar2);
        _mmi_vlog(3,puVar1,0x201,"Failed to stop alsa play,state: %d,state name: %s.",iVar2,uVar3);
      }
    }
  }
  return;
}

