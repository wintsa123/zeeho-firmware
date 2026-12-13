// 功能：构造 Mp3Player 对象。
// rea decompile_all
// name: mmi::audio::Mp3Player::Mp3Player
// address: 0x1e2684
// body: available
// range: 0x1e2684-0x1e27ab inclusive
// range: 0x1e2810-0x1e281b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::Mp3Player(mmi::audio::AudioStreamType) */

void __thiscall mmi::audio::Mp3Player::Mp3Player(Mp3Player *this,undefined4 param_2)

{
  undefined *puVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  allocator aaStack_8 [8];
  
  std::enable_shared_from_this<mmi::audio::Mp3Player>::enable_shared_from_this
            ((enable_shared_from_this<mmi::audio::Mp3Player> *)this);
  std::mutex::mutex((mutex *)(this + 0x10));
                    /* try { // try from 001e26b4 to 001e26b7 has its CatchHandler @ 001e27fc */
  mmi::utils::Condition::Condition((Condition *)(this + 0x40));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x70))
  ;
                    /* try { // try from 001e26d0 to 001e26d3 has its CatchHandler @ 001e27dc */
  pcVar3 = (char *)mmi::audio::mmi_sound_device(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001e26f0 to 001e26f3 has its CatchHandler @ 001e27ac */
  std::__cxx11::string::string((string *)(this + 0x88),pcVar3,aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  *(undefined8 *)(this + 0xa8) = 0;
  std::atomic<mmi::audio::PlayState>::atomic((atomic<mmi::audio::PlayState> *)(this + 0xb0),0);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xb4),false);
  std::shared_ptr<mmi::audio::SimpleMixer>::shared_ptr
            ((shared_ptr<mmi::audio::SimpleMixer> *)(this + 0xb8));
  cVar2 = std::__cxx11::string::empty((string *)(this + 0x88));
  if (cVar2 != '\0') {
                    /* try { // try from 001e2760 to 001e27a7 has its CatchHandler @ 001e27bc */
    std::__cxx11::string::operator=((string *)(this + 0x88),"hw:0,0");
    puVar1 = PTR_s_Mp3Player_0023ec50;
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x88));
    _mmi_vlog(4,puVar1,0xde,"Software device is disable,use hardware device: %s.",uVar4);
  }
  init(this);
  return;
}

