// 功能：功能未能确认；记录 AudioEffect 日志“service stop.”。
// rea decompile_all
// name: mmi::audio::AudioEffectService::stop
// address: 0x1c745c
// body: available
// range: 0x1c745c-0x1c75ff inclusive
// range: 0x1c7650-0x1c765b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::stop() */

void __thiscall mmi::audio::AudioEffectService::stop(AudioEffectService *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  Mp3Player *pMVar4;
  code *pcVar5;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_40 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_30 [16];
  shared_ptr<mmi::utils::Looper> asStack_20 [16];
  shared_ptr<mmi::utils::Looper> asStack_10 [16];
  
  _mmi_vlog(6,"AudioEffect",0x238,"service stop.");
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x60));
  pcVar5 = *(code **)(*plVar3 + 8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_40,this + 0x50);
                    /* try { // try from 001c74d4 to 001c74d7 has its CatchHandler @ 001c7600 */
  (*pcVar5)(plVar3,asStack_40,&DAT_0023ecd8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_40);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar5 = *(code **)(*plVar3 + 0x10);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr((_func_decltype_nullptr *)asStack_30);
                    /* try { // try from 001c7514 to 001c7517 has its CatchHandler @ 001c7614 */
  (*pcVar5)(plVar3,asStack_30);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_30);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  (**(code **)(*plVar3 + 8))(plVar3);
  pMVar4 = (Mp3Player *)
           std::__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x88));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr(asStack_20,this + 0x18);
                    /* try { // try from 001c7570 to 001c7573 has its CatchHandler @ 001c7628 */
  Mp3Player::stop(pMVar4,asStack_20);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_20);
  pMVar4 = (Mp3Player *)
           std::__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x98));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr(asStack_10,this + 0x18);
                    /* try { // try from 001c75a8 to 001c75ab has its CatchHandler @ 001c763c */
  Mp3Player::stop(pMVar4,asStack_10);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_10);
  if (*(int *)(this + 0x38) != 0) {
    iVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x18));
    mmi::utils::Looper::unregisterHandler(iVar2);
  }
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::stop(bVar1);
  return;
}

