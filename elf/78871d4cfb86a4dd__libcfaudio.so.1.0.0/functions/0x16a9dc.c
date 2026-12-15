// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、find_scontrol 的调用。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::toggleMute
// address: 0x16a9dc
// body: available
// range: 0x16a9dc-0x16ab6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::toggleMute(bool) */

void __thiscall
mmi::audio::AlsaVolumeController::toggleMute(AlsaVolumeController *this,bool param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  int local_c;
  long local_8;
  
  pcVar4 = (char *)std::__cxx11::string::c_str((string *)(this + 0x48));
  local_8 = find_scontrol(this,pcVar4);
  if ((local_8 == 0) || (iVar3 = snd_mixer_selem_has_playback_switch(local_8), iVar3 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    snd_mixer_selem_set_playback_switch_all(local_8,!param_1);
  }
  else {
    uVar5 = std::__cxx11::string::c_str((string *)(this + 0x48));
    _mmi_vlog(6,"AlsaVolumeController",0xca,"lineout switch is not supported: %s, %d.",uVar5,param_1
             );
    for (local_c = 0; local_c < 6; local_c = local_c + 1) {
      pcVar4 = (char *)std::
                       unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                       ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                                     *)(this + 0x68),&local_c);
      iVar3 = local_c;
      if (param_1 == (bool)*pcVar4) {
        puVar6 = (undefined1 *)
                 std::
                 unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                 ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                               *)(this + 0x68),&local_c);
        uVar1 = *puVar6;
        lVar7 = std::
                unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                              *)(this + 0x68),&local_c);
        _mmi_vlog(6,"AlsaVolumeController",0xce,"record mute: %d, %d, %d.",iVar3,uVar1,
                  *(undefined4 *)(lVar7 + 4));
      }
      else {
        simpleMute(this,local_c,param_1);
      }
    }
  }
  return;
}

