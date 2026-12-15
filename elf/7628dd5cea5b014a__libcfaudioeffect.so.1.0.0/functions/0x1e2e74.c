// 功能：Mp3Player：初始化 Alsa。
// rea decompile_all
// name: mmi::audio::Mp3Player::initAlsa
// address: 0x1e2e74
// body: available
// range: 0x1e2e74-0x1e315b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::initAlsa(int, int) */

undefined8 __thiscall mmi::audio::Mp3Player::initAlsa(Mp3Player *this,int param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  int local_40;
  int local_3c;
  Mp3Player *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_14;
  undefined8 local_10;
  int local_4;
  
  local_40 = param_2;
  local_3c = param_1;
  local_38 = this;
  uVar2 = std::__cxx11::string::c_str((string *)(this + 0x88));
  uVar3 = snd_pcm_open(this + 0xa8,uVar2,0,0);
  puVar1 = PTR_s_Mp3Player_0023ec50;
  if ((uVar3 >> 0x1f & 1) == 0) {
    snd_pcm_hw_params_malloc(&local_10);
    snd_pcm_hw_params_any(*(undefined8 *)(local_38 + 0xa8),local_10);
    snd_pcm_hw_params_set_access(*(undefined8 *)(local_38 + 0xa8),local_10,3);
    snd_pcm_hw_params_set_format(*(undefined8 *)(local_38 + 0xa8),local_10,2);
    snd_pcm_hw_params_set_channels(*(undefined8 *)(local_38 + 0xa8),local_10,local_3c);
    testAlsaRate((_snd_pcm *)local_38,*(_snd_pcm_hw_params **)(local_38 + 0xa8));
    local_14 = 0;
    local_4 = snd_pcm_hw_params_set_rate_near
                        (*(undefined8 *)(local_38 + 0xa8),local_10,&local_40,&local_14);
    puVar1 = PTR_s_Mp3Player_0023ec50;
    if (local_4 < 0) {
      uVar2 = snd_strerror(local_4);
      _mmi_vlog(3,puVar1,0x18a,"Failed to set ALSA rate: %s,dir: %d.",uVar2,local_14);
      uVar2 = 0;
    }
    else {
      local_20 = 0x1000;
      local_28 = 0x400;
      snd_pcm_hw_params_set_buffer_size_near(*(undefined8 *)(local_38 + 0xa8),local_10,&local_20);
      snd_pcm_hw_params_set_period_size_near(*(undefined8 *)(local_38 + 0xa8),local_10,&local_28,0);
      uVar3 = snd_pcm_hw_params(*(undefined8 *)(local_38 + 0xa8),local_10);
      if ((uVar3 >> 0x1f & 1) == 0) {
        local_2c = 0;
        snd_pcm_hw_params_get_rate(local_10,&local_2c,0);
        local_30 = 0;
        snd_pcm_hw_params_get_channels(local_10,&local_30);
        _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x1a2,
                  "Pcm parameters, actual rate: %u, actual channel: %u.",local_2c,local_30);
        snd_pcm_hw_params_free(local_10);
        uVar3 = snd_pcm_prepare(*(undefined8 *)(local_38 + 0xa8));
        if ((uVar3 >> 0x1f & 1) == 0) {
          uVar2 = 1;
        }
        else {
          snd_pcm_close(*(undefined8 *)(local_38 + 0xa8));
          *(undefined8 *)(local_38 + 0xa8) = 0;
          _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x1ab,"Failed to prepare PCM device");
          uVar2 = 0;
        }
      }
      else {
        snd_pcm_hw_params_free(local_10);
        snd_pcm_close(*(undefined8 *)(local_38 + 0xa8));
        *(undefined8 *)(local_38 + 0xa8) = 0;
        _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x198,"Failed to set PCM hardware parameters");
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = std::__cxx11::string::c_str((string *)(local_38 + 0x88));
    _mmi_vlog(3,puVar1,0x179,"Failed to initialize ALSA, pcmDevice: %s.",uVar2);
    uVar2 = 0;
  }
  return uVar2;
}

