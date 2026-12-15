// 功能：功能未能确认；可见对 mpg123_init、mpg123SupportedRate 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::init
// address: 0x1e2880
// body: available
// range: 0x1e2880-0x1e29ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::init() */

void __thiscall mmi::audio::Mp3Player::init(Mp3Player *this)

{
  char cVar1;
  SimpleMixer *this_00;
  shared_ptr<mmi::audio::Mp3PlayerHandler> asStack_28 [16];
  Mp3Player *local_18;
  shared_ptr<mmi::audio::SimpleMixer> asStack_10 [16];
  
  mpg123_init();
  mpg123SupportedRate();
  local_18 = this;
  std::make_shared<mmi::audio::Mp3PlayerHandler,mmi::audio::Mp3Player*>(&local_18);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x70),asStack_28);
  std::shared_ptr<mmi::audio::Mp3PlayerHandler>::~shared_ptr(asStack_28);
  *(undefined4 *)(this + 0x80) = 0;
  std::make_shared<mmi::audio::SimpleMixer>();
  std::shared_ptr<mmi::audio::SimpleMixer>::operator=
            ((shared_ptr<mmi::audio::SimpleMixer> *)(this + 0xb8),asStack_10);
  std::shared_ptr<mmi::audio::SimpleMixer>::~shared_ptr(asStack_10);
  this_00 = (SimpleMixer *)
            std::__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<mmi::audio::SimpleMixer,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0xb8));
  cVar1 = SimpleMixer::openMixer(this_00,"hw:0");
  if (cVar1 != '\x01') {
    _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0xf4,"Failed to open mixer in mp3 player");
  }
  cVar1 = initAlsa(this,2,0xac44);
  if (cVar1 != '\x01') {
    _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0xf8,"Failed to initialize ALSA, channel: %d, rate: %d.",2,
              0xac44);
  }
  return;
}

