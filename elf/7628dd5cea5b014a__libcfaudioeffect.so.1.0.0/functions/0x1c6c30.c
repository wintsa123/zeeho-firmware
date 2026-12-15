// 功能：构造 AudioEffectService 对象。
// rea decompile_all
// name: mmi::audio::AudioEffectService::AudioEffectService
// address: 0x1c6c30
// body: available
// range: 0x1c6c30-0x1c6feb inclusive
// range: 0x1c70f0-0x1c70fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::AudioEffectService() */

void __thiscall mmi::audio::AudioEffectService::AudioEffectService(AudioEffectService *this)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  string *psVar4;
  AudioEffectService local_139;
  shared_ptr<mmi::cp::ICpManager> asStack_138 [16];
  vector avStack_128 [24];
  allocator<cfcp_adv_channel_t> aaStack_110 [8];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_108 [16];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  shared_ptr<mmi::utils::Looper> asStack_d0 [16];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  shared_ptr<mmi::audio::AudioEffectHandler> asStack_98 [16];
  AudioEffectService *local_88;
  string asStack_80 [32];
  allocator aaStack_60 [8];
  shared_ptr<mmi::audio::Mp3Player> asStack_58 [20];
  undefined4 local_44;
  shared_ptr<mmi::audio::Mp3Player> asStack_40 [20];
  undefined4 local_2c;
  shared_ptr<mmi::audio::AudioEffectCPListener> asStack_28 [16];
  AudioEffectService *local_18;
  shared_ptr<mmi::audio::AudioPieceManager> asStack_10 [16];
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_002374a8;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x28))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x40));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x50));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x60))
  ;
  std::shared_ptr<mmi::audio::AudioPieceManager>::shared_ptr
            ((shared_ptr<mmi::audio::AudioPieceManager> *)(this + 0x78));
  std::shared_ptr<mmi::audio::Mp3Player>::shared_ptr
            ((shared_ptr<mmi::audio::Mp3Player> *)(this + 0x88));
  std::shared_ptr<mmi::audio::Mp3Player>::shared_ptr
            ((shared_ptr<mmi::audio::Mp3Player> *)(this + 0x98));
  std::mutex::mutex((mutex *)(this + 0xb0));
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0xe0));
  std::atomic<mmi::audio::OperateID>::atomic((atomic<mmi::audio::OperateID> *)(this + 0xfa),0);
  std::allocator<cfcp_adv_channel_t>::allocator();
                    /* try { // try from 001c6d18 to 001c6d1b has its CatchHandler @ 001c6ffc */
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
            (avStack_128,&DAT_001fa2a8,2,aaStack_110);
                    /* try { // try from 001c6d28 to 001c6d2b has its CatchHandler @ 001c6fec */
  mmi::cp::defaultCpManager(avStack_128);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x60),asStack_138);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_138);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)avStack_128);
  std::allocator<cfcp_adv_channel_t>::~allocator(aaStack_110);
                    /* try { // try from 001c6d58 to 001c6d5b has its CatchHandler @ 001c706c */
  pcVar3 = (char *)mmi::mmi_module_name((mmi *)0xf);
  std::allocator<char>::allocator();
                    /* try { // try from 001c6d78 to 001c6d7b has its CatchHandler @ 001c701c */
  std::__cxx11::string::string(asStack_f8,pcVar3,aaStack_d8);
                    /* try { // try from 001c6d88 to 001c6d8b has its CatchHandler @ 001c700c */
  mmi::utils::createRpcServer(asStack_f8);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8),asStack_108);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_108);
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
                    /* try { // try from 001c6dc4 to 001c6dc7 has its CatchHandler @ 001c706c */
  std::make_shared<mmi::utils::Looper,int_const&>((int *)&DAT_001f88c4);
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x18),asStack_d0);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_d0);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x18));
  std::allocator<char>::allocator();
                    /* try { // try from 001c6e08 to 001c6e0b has its CatchHandler @ 001c703c */
  std::__cxx11::string::string(asStack_c0,"Audio",aaStack_a0);
                    /* try { // try from 001c6e18 to 001c6e1b has its CatchHandler @ 001c702c */
  mmi::utils::Looper::setName(psVar4);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  local_88 = this;
                    /* try { // try from 001c6e40 to 001c6e43 has its CatchHandler @ 001c706c */
  std::make_shared<mmi::audio::AudioEffectHandler,mmi::audio::AudioEffectService*>(&local_88);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28),asStack_98);
  std::shared_ptr<mmi::audio::AudioEffectHandler>::~shared_ptr(asStack_98);
  *(undefined4 *)(this + 0x38) = 0;
  local_139 = (AudioEffectService)0x0;
  std::__atomic_base<unsigned_int>::operator=((__atomic_base<unsigned_int> *)(this + 0x70),0);
  std::atomic<bool>::operator=((atomic<bool> *)(this + 0xa9),true);
  puVar1 = STORAGE_AUDIO_EFFECT_SWITCH_BOOL;
  std::allocator<char>::allocator();
                    /* try { // try from 001c6eac to 001c6eaf has its CatchHandler @ 001c705c */
  std::__cxx11::string::string(asStack_80,puVar1,aaStack_60);
                    /* try { // try from 001c6eb8 to 001c6ebb has its CatchHandler @ 001c704c */
  iVar2 = mmi::utils::MmiStorage::getBool(asStack_80,(bool *)&local_139);
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  if (iVar2 == 0) {
                    /* try { // try from 001c6f0c to 001c6fcf has its CatchHandler @ 001c706c */
    _mmi_vlog(6,"AudioEffect",0x205,"Loading saved audioEffectEnabled=%d",local_139);
    this[0xa8] = local_139;
  }
  else {
    this[0xa8] = (AudioEffectService)0x1;
  }
  local_44 = 4;
  std::make_shared<mmi::audio::Mp3Player,mmi::audio::AudioStreamType>((AudioStreamType *)&local_44);
  std::shared_ptr<mmi::audio::Mp3Player>::operator=
            ((shared_ptr<mmi::audio::Mp3Player> *)(this + 0x88),asStack_58);
  std::shared_ptr<mmi::audio::Mp3Player>::~shared_ptr(asStack_58);
  local_2c = 5;
  std::make_shared<mmi::audio::Mp3Player,mmi::audio::AudioStreamType>((AudioStreamType *)&local_2c);
  std::shared_ptr<mmi::audio::Mp3Player>::operator=
            ((shared_ptr<mmi::audio::Mp3Player> *)(this + 0x98),asStack_40);
  std::shared_ptr<mmi::audio::Mp3Player>::~shared_ptr(asStack_40);
  local_18 = this;
  std::make_shared<mmi::audio::AudioEffectCPListener,mmi::audio::AudioEffectService*>(&local_18);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x50),asStack_28);
  std::shared_ptr<mmi::audio::AudioEffectCPListener>::~shared_ptr(asStack_28);
  std::make_shared<mmi::audio::AudioPieceManager,char_const(&)[18]>("/etc/audioeffects");
  std::shared_ptr<mmi::audio::AudioPieceManager>::operator=
            ((shared_ptr<mmi::audio::AudioPieceManager> *)(this + 0x78),asStack_10);
  std::shared_ptr<mmi::audio::AudioPieceManager>::~shared_ptr(asStack_10);
  return;
}

