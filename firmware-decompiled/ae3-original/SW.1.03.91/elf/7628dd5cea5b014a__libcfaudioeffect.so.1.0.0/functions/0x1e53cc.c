// 功能：Mp3PlayerHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::audio::Mp3PlayerHandler::onMessageReceived
// address: 0x1e53cc
// body: available
// range: 0x1e53cc-0x1e5657 inclusive
// range: 0x1e56e4-0x1e56ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3PlayerHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::audio::Mp3PlayerHandler::onMessageReceived
          (Mp3PlayerHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  string *psVar4;
  undefined8 uVar5;
  string asStack_e0 [32];
  AutoPlayStatus aAStack_c0 [48];
  AutoPlayResult aAStack_90 [16];
  int local_80;
  uint local_7c;
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  puVar1 = PTR_s_Mp3Player_0023ec50;
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar2 = mmi::utils::Message::what();
  _mmi_vlog(6,puVar1,0x4b,"onMessageReceived: %d",uVar2);
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar3 = mmi::utils::Message::what();
  if (iVar3 == 7) {
    std::__cxx11::string::string(asStack_e0);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001e545c to 001e545f has its CatchHandler @ 001e5668 */
    std::__cxx11::string::string(asStack_78,"mp3Path",aaStack_58);
                    /* try { // try from 001e5474 to 001e5477 has its CatchHandler @ 001e5658 */
    mmi::utils::Message::findString(psVar4,asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001e54ac to 001e54af has its CatchHandler @ 001e5688 */
    std::__cxx11::string::string(asStack_50,"id",aaStack_30);
                    /* try { // try from 001e54c4 to 001e54c7 has its CatchHandler @ 001e5678 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    puVar1 = PTR_s_Mp3Player_0023ec50;
    uVar5 = std::__cxx11::string::c_str(asStack_e0);
                    /* try { // try from 001e5514 to 001e5517 has its CatchHandler @ 001e56d0 */
    _mmi_vlog(7,puVar1,0x53,"Decode and play mp3: %s, id: %u.",uVar5,local_7c);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001e553c to 001e553f has its CatchHandler @ 001e56a8 */
    std::__cxx11::string::string(asStack_28,"dura",aaStack_8);
                    /* try { // try from 001e5554 to 001e5557 has its CatchHandler @ 001e5698 */
    mmi::utils::Message::findInt32(psVar4,(int *)asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    AutoPlayStatus::AutoPlayStatus(aAStack_c0,*(long *)(this + 0x20) + 0xb0,2,0);
    AutoPlayResult::AutoPlayResult(aAStack_90,(atomic *)(*(long *)(this + 0x20) + 0xb4),false);
                    /* try { // try from 001e55b0 to 001e55ff has its CatchHandler @ 001e56b8 */
    iVar3 = Mp3Player::decodeAndPlay(*(Mp3Player **)(this + 0x20),asStack_e0,local_7c,local_80);
    puVar1 = PTR_s_Mp3Player_0023ec50;
    if (iVar3 == 1) {
      uVar5 = std::__cxx11::string::c_str(asStack_e0);
      _mmi_vlog(3,puVar1,0x5c,"Failed to decode and play mp3 path: %s.",uVar5);
    }
    AutoPlayResult::~AutoPlayResult(aAStack_90);
    AutoPlayStatus::~AutoPlayStatus(aAStack_c0);
    std::__cxx11::string::~string(asStack_e0);
  }
  return;
}

