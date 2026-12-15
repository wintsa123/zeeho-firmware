// 功能：功能未能确认；记录 AudioEffect 日志“getAudioPiecePath failed”。
// rea decompile_all
// name: mmi::audio::AudioEffectService::playAudioEffect
// address: 0x1c93d8
// body: available
// range: 0x1c93d8-0x1c957f inclusive
// range: 0x1c95a4-0x1c95b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::playAudioEffect(mmi::audio::AudioEffectType, unsigned int, bool,
   int, bool) */

int __thiscall
mmi::audio::AudioEffectService::playAudioEffect
          (AudioEffectService *this,undefined4 param_2,uint param_3,char param_4,int param_5,
          bool param_6)

{
  int iVar1;
  AudioPieceManager *pAVar2;
  Mp3Player *this_00;
  shared_ptr<mmi::audio::Mp3Player> asStack_38 [16];
  string asStack_28 [36];
  int local_4;
  
  _mmi_vlog(6,"AudioEffect",0x3d2,"play audio effect: %d, %d, %d, %d, %d.",param_2,param_3,param_4,
            param_5,param_6);
  std::__cxx11::string::string(asStack_28);
  if ((this[0xa8] == (AudioEffectService)0x1) || (param_4 == '\x01')) {
    pAVar2 = (AudioPieceManager *)
             std::
             __shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x78));
    local_4 = AudioPieceManager::getAudioPiecePathEx(pAVar2,param_2,asStack_28);
    if (local_4 == 0) {
      if (param_4 == '\0') {
        this = this + 0x88;
      }
      else {
        this = this + 0x98;
      }
      std::shared_ptr<mmi::audio::Mp3Player>::shared_ptr(asStack_38,this);
      this_00 = (Mp3Player *)
                std::
                __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)asStack_38);
                    /* try { // try from 001c955c to 001c955f has its CatchHandler @ 001c9580 */
      iVar1 = Mp3Player::playSync(this_00,asStack_28,param_3,param_5,param_6);
      local_4 = iVar1;
      std::shared_ptr<mmi::audio::Mp3Player>::~shared_ptr(asStack_38);
    }
    else {
      _mmi_vlog(3,"AudioEffect",0x3de,"getAudioPiecePath failed",param_2);
      iVar1 = local_4;
    }
  }
  else {
                    /* try { // try from 001c9494 to 001c94ff has its CatchHandler @ 001c9590 */
    _mmi_vlog(4,"AudioEffect",0x3d7,"disabled, return");
    iVar1 = -0x16;
  }
  std::__cxx11::string::~string(asStack_28);
  return iVar1;
}

