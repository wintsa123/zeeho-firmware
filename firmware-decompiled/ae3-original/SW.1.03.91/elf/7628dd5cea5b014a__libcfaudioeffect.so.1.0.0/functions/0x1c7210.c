// 功能：功能未能确认；记录 AudioEffect 日志“service start.”。
// rea decompile_all
// name: mmi::audio::AudioEffectService::start
// address: 0x1c7210
// body: available
// range: 0x1c7210-0x1c73e3 inclusive
// range: 0x1c7450-0x1c745b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::start() */

undefined8 __thiscall mmi::audio::AudioEffectService::start(AudioEffectService *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  Mp3Player *pMVar4;
  long *plVar5;
  undefined8 *puVar6;
  code *pcVar7;
  shared_ptr<mmi::utils::Handler> asStack_68 [16];
  shared_ptr<mmi::utils::Looper> asStack_58 [16];
  shared_ptr<mmi::utils::Looper> asStack_48 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_38 [16];
  shared_ptr<mmi::audio::AudioEffectRpcRequestHandler> asStack_28 [16];
  AudioEffectService *local_18;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_10 [16];
  
  _mmi_vlog(6,"AudioEffect",0x229,"service start.");
  uVar3 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_68,this + 0x28);
                    /* try { // try from 001c7270 to 001c7273 has its CatchHandler @ 001c73e4 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar3,asStack_68);
  *(undefined4 *)(this + 0x38) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_68);
  pMVar4 = (Mp3Player *)
           std::__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x88));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr(asStack_58,this + 0x18);
                    /* try { // try from 001c72b4 to 001c72b7 has its CatchHandler @ 001c73f8 */
  Mp3Player::start(pMVar4,asStack_58);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_58);
  pMVar4 = (Mp3Player *)
           std::__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x98));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr(asStack_48,this + 0x18);
                    /* try { // try from 001c72ec to 001c72ef has its CatchHandler @ 001c740c */
  Mp3Player::start(pMVar4,asStack_48);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_48);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::start(bVar1,0);
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar7 = *(code **)(*plVar5 + 0x10);
  local_18 = this;
  std::make_shared<mmi::audio::AudioEffectRpcRequestHandler,mmi::audio::AudioEffectService*>
            (&local_18);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::audio::AudioEffectRpcRequestHandler,void>(asStack_38,asStack_28);
                    /* try { // try from 001c735c to 001c735f has its CatchHandler @ 001c7420 */
  (*pcVar7)(plVar5,asStack_38);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_38);
  std::shared_ptr<mmi::audio::AudioEffectRpcRequestHandler>::~shared_ptr(asStack_28);
  puVar6 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 8));
  (**(code **)*puVar6)(puVar6);
  puVar6 = (undefined8 *)
           std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x60));
  pcVar7 = *(code **)*puVar6;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_10,this + 0x50);
                    /* try { // try from 001c73d0 to 001c73d3 has its CatchHandler @ 001c743c */
  (*pcVar7)(puVar6,asStack_10,&DAT_0023ecd8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_10);
  return 0;
}

