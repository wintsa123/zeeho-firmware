// 功能：AudioEffectService：发送 RequestPkg。
// rea decompile_all
// name: mmi::audio::AudioEffectService::sendRequestPkg
// address: 0x1ca218
// body: available
// range: 0x1ca218-0x1ca4b7 inclusive
// range: 0x1ca4f4-0x1ca4ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::sendRequestPkg(unsigned char, unsigned long) */

undefined8 __thiscall
mmi::audio::AudioEffectService::sendRequestPkg(AudioEffectService *this,uchar param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  void *__dest;
  long *plVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_01;
  code *pcVar4;
  undefined8 uVar5;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_168 [22];
  ushort local_152;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_150 [24];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_138 [16];
  uchar local_128;
  undefined1 local_127;
  undefined2 local_126;
  undefined2 local_124;
  ulong local_122;
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  int local_8;
  int local_4;
  
  memset(&local_128,0,0x106);
  local_127 = 1;
  local_126 = 0;
  local_124 = 0x100;
  local_20 = 0x106;
  local_128 = param_1;
  local_122 = param_2;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_20);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_138);
  __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  memcpy(__dest,&local_128,0x106);
  local_4 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_150);
  do {
    if (9 < local_4) break;
                    /* try { // try from 001ca30c to 001ca30f has its CatchHandler @ 001ca4d8 */
    _mmi_vlog(6,"AudioEffect",0x4a9,"audioToMcu sendRequestPkg soc to mcu,index: %u, %u, %u, %d.",
              local_128,local_127,local_126,param_2);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x60));
    pcVar4 = *(code **)(*plVar3 + 0x60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,a_Stack_138);
                    /* try { // try from 001ca360 to 001ca363 has its CatchHandler @ 001ca4b8 */
    (*pcVar4)(a_Stack_168,plVar3,2,0x3000f01c,asStack_18,2000,1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    this_01 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_168);
                    /* try { // try from 001ca384 to 001ca3d3 has its CatchHandler @ 001ca4c8 */
    local_8 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                        (this_01,(vector *)avStack_150);
    bVar1 = local_8 != 0;
    if (bVar1) {
      _mmi_vlog(4,"AudioEffect",0x4af,"Try to send CustomerAudioEffect req to mcu,count: %d.",
                local_4);
      local_4 = local_4 + 1;
    }
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_168);
  } while (bVar1);
  if (local_4 == 10) {
                    /* try { // try from 001ca42c to 001ca49b has its CatchHandler @ 001ca4d8 */
    _mmi_vlog(3,"AudioEffect",0x4b4,"Fail to send CustomerAudioEffect req to mcu,err: %d.",local_8);
    uVar5 = 0xffffffea;
  }
  else {
    iVar2 = checkReply(this,(vector *)avStack_150,&local_152);
    if (iVar2 == 0) {
      _mmi_vlog(6,"AudioEffect",0x4bd,"CustomerAudioEffect res to soc,seq: %d.",local_152);
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffb6;
    }
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_150);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_138);
  return uVar5;
}

