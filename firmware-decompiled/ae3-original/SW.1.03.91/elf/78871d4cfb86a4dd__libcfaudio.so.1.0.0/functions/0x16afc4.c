// 功能：功能未能确认；可见对 setVolumePrivate 的调用。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::simpleMute
// address: 0x16afc4
// body: available
// range: 0x16afc4-0x16b10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::simpleMute(int, bool) */

undefined8 __thiscall
mmi::audio::AlsaVolumeController::simpleMute(AlsaVolumeController *this,int param_1,bool param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  long lVar4;
  int local_c;
  AlsaVolumeController *local_8;
  
  local_c = param_1;
  local_8 = this;
  if (param_2) {
    puVar3 = (undefined1 *)
             std::
             unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
             ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                           *)(this + 0x68),&local_c);
    iVar2 = local_c;
    *puVar3 = 1;
    lVar4 = std::
            unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
            ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                          *)(local_8 + 0x68),&local_c);
    _mmi_vlog(6,"AlsaVolumeController",0x128,"toggle mute suc: %d, %d.",iVar2,
              *(undefined4 *)(lVar4 + 4));
    setVolumePrivate(local_8,local_c,0);
  }
  else {
    puVar3 = (undefined1 *)
             std::
             unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
             ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                           *)(this + 0x68),&local_c);
    iVar2 = local_c;
    *puVar3 = 0;
    lVar4 = std::
            unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
            ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                          *)(local_8 + 0x68),&local_c);
    setVolumePrivate(local_8,iVar2,*(int *)(lVar4 + 4));
    iVar2 = local_c;
    puVar3 = (undefined1 *)
             std::
             unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
             ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                           *)(local_8 + 0x68),&local_c);
    uVar1 = *puVar3;
    lVar4 = std::
            unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
            ::operator[]((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                          *)(local_8 + 0x68),&local_c);
    _mmi_vlog(6,"AlsaVolumeController",0x12f,"recover volume: %d, %d, %d.",iVar2,uVar1,
              *(undefined4 *)(lVar4 + 4));
  }
  return 1;
}

