// 功能：AudioPieceManager：读取 AudioPiecePathEx。
// rea decompile_all
// name: mmi::audio::AudioPieceManager::getAudioPiecePathEx
// address: 0x1deb14
// body: available
// range: 0x1deb14-0x1dec77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioPieceManager::getAudioPiecePathEx(mmi::audio::AudioEffectType,
   std::__cxx11::string&) */

undefined8 __thiscall
mmi::audio::AudioPieceManager::getAudioPiecePathEx
          (AudioPieceManager *this,undefined4 param_2,string *param_3)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_a0 [16];
  uint local_90;
  long local_70;
  AudioPieceManager aAStack_20 [32];
  
  getCustomizeSavePath_abi_cxx11_(aAStack_20,param_2);
  std::__cxx11::string::operator=(param_3,(string *)aAStack_20);
  std::__cxx11::string::~string((string *)aAStack_20);
  uVar4 = std::__cxx11::string::c_str(param_3);
  iVar3 = FUN_001f81c0(uVar4,auStack_a0);
  puVar2 = PTR_s_AudioPieceManager_0023ec40;
  if ((iVar3 == 0) && ((local_90 & 0xf000) == 0x8000)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if (0 < local_70) {
      uVar4 = std::__cxx11::string::c_str(param_3);
      _mmi_vlog(6,puVar2,0x75,"Use customize audio effect,type: %d,path: %s.",param_2,uVar4);
      return 0;
    }
    uVar4 = std::__cxx11::string::c_str(param_3);
    _mmi_vlog(4,puVar2,0x78,"Customize audio effect file is empty,type: %d,path: %s.",param_2,uVar4)
    ;
  }
  _mmi_vlog(6,PTR_s_AudioPieceManager_0023ec40,0x7b,"Use default audio effect,type: %d.",param_2);
  uVar4 = getAudioPiecePath(this,param_2,param_3);
  return uVar4;
}

