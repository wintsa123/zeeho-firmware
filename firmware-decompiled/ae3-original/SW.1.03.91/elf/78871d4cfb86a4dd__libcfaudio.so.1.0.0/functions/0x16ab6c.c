// 功能：功能未能确认；记录 AlsaVolumeController 日志“toggle mute is not supported.”。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::toggleMute
// address: 0x16ab6c
// body: available
// range: 0x16ab6c-0x16ad3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::toggleMute(int, bool) */

undefined1 __thiscall
mmi::audio::AlsaVolumeController::toggleMute(AlsaVolumeController *this,int param_1,bool param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  int local_1c;
  AlsaVolumeController *local_18;
  long local_8;
  
  local_1c = param_1;
  local_18 = this;
  _mmi_vlog(6,"AlsaVolumeController",0xd9,"toggle mute: %d, %d.",param_1,param_2);
  local_8 = find_scontrol(local_18,local_1c);
  if (local_8 == 0) {
    _mmi_vlog(3,"AlsaVolumeController",0xdd,"find control fail: %d.",local_1c);
    uVar1 = 0;
  }
  else {
    iVar2 = snd_mixer_selem_has_playback_switch(local_8);
    if (iVar2 == 0) {
      _mmi_vlog(4,"AlsaVolumeController",0xe2,"toggle mute is not supported.");
      pcVar3 = (char *)std::
                       unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                       ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                                     *)(local_18 + 0x68),&local_1c);
      iVar2 = local_1c;
      if (param_2 == (bool)*pcVar3) {
        puVar4 = (undefined1 *)
                 std::
                 unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                 ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                               *)(local_18 + 0x68),&local_1c);
        uVar1 = *puVar4;
        lVar5 = std::
                unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                              *)(local_18 + 0x68),&local_1c);
        _mmi_vlog(6,"AlsaVolumeController",0xe4,"record mute: %d, %d, %d.",iVar2,uVar1,
                  *(undefined4 *)(lVar5 + 4));
        uVar1 = 1;
      }
      else {
        uVar1 = simpleMute(local_18,local_1c,param_2);
      }
    }
    else {
      snd_mixer_selem_set_playback_switch_all(local_8,!param_2);
      uVar6 = std::
              unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
              ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                            *)(local_18 + 0x68),&local_1c);
      *(bool *)uVar6 = param_2;
      uVar1 = 1;
    }
  }
  return uVar1;
}

