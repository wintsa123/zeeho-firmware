// 功能：功能未能确认；可见对 AutoPlayStatus::AutoPlayStatus、AutoPlayResult::AutoPlayResult 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::playSync
// address: 0x1e4954
// body: available
// range: 0x1e4954-0x1e4bfb inclusive
// range: 0x1e4c18-0x1e4c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::playSync(std::__cxx11::string const&, unsigned int, int, bool) */

undefined8 __thiscall
mmi::audio::Mp3Player::playSync
          (Mp3Player *this,string *param_1,uint param_2,int param_3,bool param_4)

{
  undefined *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  SimpleMixer *pSVar6;
  ulong uVar7;
  AutoPlayResult aAStack_48 [16];
  AutoPlayStatus aAStack_38 [52];
  int local_4;
  
  AutoPlayStatus::AutoPlayStatus(aAStack_38,this + 0xb0,1,0);
  AutoPlayResult::AutoPlayResult(aAStack_48,(atomic *)(this + 0xb4),false);
  puVar1 = PTR_s_Mp3Player_0023ec50;
  uVar5 = std::__cxx11::string::c_str(param_1);
  uVar4 = std::atomic::operator_cast_to_PlayState((atomic *)(this + 0xb0));
  uVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0xb4),5);
                    /* try { // try from 001e4a18 to 001e4bd7 has its CatchHandler @ 001e4bfc */
  _mmi_vlog(6,puVar1,0x343,"Play sync, path: %s, id: %u, playState: %d, loop: %d, mIsStopped: %d.",
            uVar5,param_2,uVar4,param_4,uVar2);
  cVar3 = std::__cxx11::string::empty(param_1);
  if (cVar3 == '\0') {
    pSVar6 = (SimpleMixer *)
             std::
             __shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xb8));
    cVar3 = SimpleMixer::isOpened(pSVar6);
    if (cVar3 == '\x01') {
      pSVar6 = (SimpleMixer *)
               std::
               __shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0xb8));
      cVar3 = SimpleMixer::isMuted(pSVar6);
      if (cVar3 != '\0') {
        pSVar6 = (SimpleMixer *)
                 std::
                 __shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0xb8));
        SimpleMixer::unmute(pSVar6);
        _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x351,"unmute mixer.");
      }
      uVar7 = snd_pcm_prepare(*(undefined8 *)(this + 0xa8));
      if ((uVar7 >> 0x1f & 1) == 0) {
        AutoPlayStatus::resetCurSt(aAStack_38,2);
        if (param_4) {
          local_4 = loopPlayAndPlay(this,param_1,param_2,param_3);
        }
        else {
          local_4 = decodeAndPlay(this,param_1,param_2,param_3);
        }
        puVar1 = PTR_s_Mp3Player_0023ec50;
        if (local_4 == 1) {
          uVar5 = std::__cxx11::string::c_str(param_1);
          _mmi_vlog(3,puVar1,0x364,"Play sync fail,id: %d, mp3Path: %s.",param_2,uVar5);
          uVar5 = 0xfffffff2;
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x356,"Failed to prepare PCM device");
        uVar5 = 0xfffffffb;
      }
    }
    else {
      _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x34b,"simple mixer is not opened.");
      uVar5 = 0xfffffff2;
    }
  }
  else {
    _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x346,"Play sync, empty mp3 path.");
    uVar5 = 0xfffffffe;
  }
  AutoPlayResult::~AutoPlayResult(aAStack_48);
  AutoPlayStatus::~AutoPlayStatus(aAStack_38);
  return uVar5;
}

