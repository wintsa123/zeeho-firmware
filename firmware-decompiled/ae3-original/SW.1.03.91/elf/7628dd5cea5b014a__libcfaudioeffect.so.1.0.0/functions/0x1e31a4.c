// 功能：功能未能确认；可见对 AutoPlayStatus::AutoPlayStatus、AutoPlayResult::AutoPlayResult 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::playAsync
// address: 0x1e31a4
// body: available
// range: 0x1e31a4-0x1e34e3 inclusive
// range: 0x1e3570-0x1e357f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::playAsync(std::__cxx11::string const&, unsigned int, int) */

undefined8 mmi::audio::Mp3Player::playAsync(string *param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  SimpleMixer *pSVar6;
  ulong uVar7;
  string *psVar8;
  long lVar9;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d0 [16];
  AutoPlayResult aAStack_c0 [16];
  AutoPlayStatus aAStack_b0 [52];
  int local_7c;
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  AutoPlayStatus::AutoPlayStatus(aAStack_b0,param_1 + 0xb0,1,2);
  AutoPlayResult::AutoPlayResult(aAStack_c0,(atomic *)(param_1 + 0xb4),false);
  puVar1 = PTR_s_Mp3Player_0023ec50;
  uVar5 = std::__cxx11::string::c_str((string *)(ulong)param_2);
  uVar4 = std::atomic::operator_cast_to_PlayState((atomic *)(param_1 + 0xb0));
  uVar2 = std::atomic<bool>::load((atomic<bool> *)(param_1 + 0xb4),5);
                    /* try { // try from 001e3258 to 001e33bb has its CatchHandler @ 001e3554 */
  _mmi_vlog(7,puVar1,0x1c0,"Play async, path: %s, id: %u, playState: %d, mIsStopped: %d.",uVar5,
            param_3,uVar4,uVar2);
  cVar3 = std::__cxx11::string::empty((string *)(ulong)param_2);
  if (cVar3 == '\0') {
    pSVar6 = (SimpleMixer *)
             std::
             __shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(param_1 + 0xb8));
    cVar3 = SimpleMixer::isOpened(pSVar6);
    if (cVar3 == '\x01') {
      pSVar6 = (SimpleMixer *)
               std::
               __shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(param_1 + 0xb8));
      cVar3 = SimpleMixer::isMuted(pSVar6);
      if (cVar3 != '\0') {
        pSVar6 = (SimpleMixer *)
                 std::
                 __shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(param_1 + 0xb8));
        SimpleMixer::unmute(pSVar6);
        _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x1cf,"unmute mixer.");
      }
      uVar7 = snd_pcm_prepare(*(undefined8 *)(param_1 + 0xa8));
      if ((uVar7 >> 0x1f & 1) == 0) {
        local_7c = 7;
        std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                  (&local_7c,param_1 + 0x70);
        psVar8 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_d0);
        std::allocator<char>::allocator();
                    /* try { // try from 001e33e0 to 001e33e3 has its CatchHandler @ 001e34f4 */
        std::__cxx11::string::string(asStack_78,"mp3Path",aaStack_58);
                    /* try { // try from 001e33f4 to 001e33f7 has its CatchHandler @ 001e34e4 */
        mmi::utils::Message::setString(psVar8,asStack_78);
        std::__cxx11::string::~string(asStack_78);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
        psVar8 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_d0);
        std::allocator<char>::allocator();
                    /* try { // try from 001e342c to 001e342f has its CatchHandler @ 001e3514 */
        std::__cxx11::string::string(asStack_50,"id",aaStack_30);
                    /* try { // try from 001e3444 to 001e3447 has its CatchHandler @ 001e3504 */
        mmi::utils::Message::setInt32(psVar8,(int)asStack_50);
        std::__cxx11::string::~string(asStack_50);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
        psVar8 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_d0);
        std::allocator<char>::allocator();
                    /* try { // try from 001e347c to 001e347f has its CatchHandler @ 001e3534 */
        std::__cxx11::string::string(asStack_28,"dura",aaStack_8);
                    /* try { // try from 001e3490 to 001e3493 has its CatchHandler @ 001e3524 */
        mmi::utils::Message::setInt32(psVar8,(int)asStack_28);
        std::__cxx11::string::~string(asStack_28);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
        lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_d0);
                    /* try { // try from 001e34b0 to 001e34b3 has its CatchHandler @ 001e3544 */
        mmi::utils::Message::post(lVar9);
        AutoPlayResult::resetNextPt(aAStack_c0,true);
        uVar5 = 0;
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
      }
      else {
        _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x1d4,"Failed to prepare PCM device");
        AutoPlayStatus::resetNextSt(aAStack_b0,0);
        uVar5 = 0xfffffffb;
      }
    }
    else {
      _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x1c9,"simple mixer is not opened.");
      uVar5 = 0xfffffff2;
    }
  }
  else {
    _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x1c3,"Play async, empty mp3 path.");
    AutoPlayStatus::resetNextSt(aAStack_b0,0);
    uVar5 = 0xfffffffe;
  }
  AutoPlayResult::~AutoPlayResult(aAStack_c0);
  AutoPlayStatus::~AutoPlayStatus(aAStack_b0);
  return uVar5;
}

