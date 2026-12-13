// 功能：功能未能确认；记录 AudioEffect 日志“Success to send CustomerAudioEffect message.”。
// rea decompile_all
// name: mmi::audio::AudioEffectService::replyToFourG
// address: 0x1c99a0
// body: available
// range: 0x1c99a0-0x1c9ad7 inclusive
// range: 0x1c9afc-0x1c9b07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::replyToFourG(bool) */

void __thiscall mmi::audio::AudioEffectService::replyToFourG(AudioEffectService *this,bool param_1)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar2;
  long *plVar3;
  code *pcVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  undefined4 local_20;
  undefined1 uStack_1c;
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if (param_1) {
    local_20 = 0;
    uStack_1c = 0;
  }
  else {
    local_20 = 0xffffff01;
    uStack_1c = 0xff;
  }
  local_18 = 5;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
  puVar2 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar2 = local_20;
  *(uint *)((long)puVar2 + 1) = CONCAT13(uStack_1c,local_20._1_3_);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x60));
  pcVar4 = *(code **)(*plVar3 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_30);
                    /* try { // try from 001c9a60 to 001c9a63 has its CatchHandler @ 001c9ad8 */
  iVar1 = (*pcVar4)(plVar3,3,0xa4000121,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar1 == 0) {
    _mmi_vlog(6,"AudioEffect",0x419,"Success to send CustomerAudioEffect message.");
  }
  else {
                    /* try { // try from 001c9aa0 to 001c9acb has its CatchHandler @ 001c9ae8 */
    _mmi_vlog(3,"AudioEffect",0x417,"Failed to send CustomerAudioEffect message.");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return;
}

