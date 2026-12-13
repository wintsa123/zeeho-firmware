// 功能：AudioEffectService：发送 ContentPkg。
// rea decompile_all
// name: mmi::audio::AudioEffectService::sendContentPkg
// address: 0x1ca5d0
// body: available
// range: 0x1ca5d0-0x1ca913 inclusive
// range: 0x1ca950-0x1ca95b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::sendContentPkg(unsigned char, unsigned char const*, unsigned
   long, unsigned short) */

undefined8 __thiscall
mmi::audio::AudioEffectService::sendContentPkg
          (AudioEffectService *this,uchar param_1,uchar *param_2,ulong param_3,ushort param_4)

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
  ushort local_126;
  ushort local_124;
  undefined1 auStack_122 [258];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  int local_8;
  int local_4;
  
  memset(&local_128,0,0x106);
  local_127 = 2;
  local_124 = (ushort)param_3;
  local_128 = param_1;
  local_126 = param_4;
  if (local_124 < 0x100) {
    memset(auStack_122,0,0x100);
    local_124 = 0x100;
  }
  memcpy(auStack_122,param_2,param_3);
  local_20 = 0x106;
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
                    /* try { // try from 001ca70c to 001ca70f has its CatchHandler @ 001ca934 */
    _mmi_vlog(6,"AudioEffect",0x4eb,"audioToMcu sendContentPkg soc to mcu,index: %u, %u, %u, %d.",
              local_128,local_127,local_126,local_124);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x60));
    pcVar4 = *(code **)(*plVar3 + 0x60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,a_Stack_138);
                    /* try { // try from 001ca760 to 001ca763 has its CatchHandler @ 001ca914 */
    (*pcVar4)(a_Stack_168,plVar3,2,0x3000f01c,asStack_18,2000,1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    this_01 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_168);
                    /* try { // try from 001ca784 to 001ca7d3 has its CatchHandler @ 001ca924 */
    local_8 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                        (this_01,(vector *)avStack_150);
    bVar1 = local_8 != 0;
    if (bVar1) {
      _mmi_vlog(4,"AudioEffect",0x4f1,"Try to send CustomerAudioEffect req to mcu,count: %d.",
                local_4);
      local_4 = local_4 + 1;
    }
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_168);
  } while (bVar1);
  if (local_4 == 10) {
                    /* try { // try from 001ca82c to 001ca8f7 has its CatchHandler @ 001ca934 */
    _mmi_vlog(3,"AudioEffect",0x4f6,"Fail to send CustomerAudioEffect req to mcu,err: %d.",local_8);
    uVar5 = 0xffffffea;
  }
  else {
    iVar2 = checkReply(this,(vector *)avStack_150,&local_152);
    if (iVar2 == 0) {
      if ((uint)local_152 == param_4 + 1) {
        _mmi_vlog(6,"AudioEffect",0x504,"CustomerAudioEffect content res to soc,seq: %d.",local_152)
        ;
        uVar5 = 0;
      }
      else {
        _mmi_vlog(3,"AudioEffect",0x500,"Check reply res,reply seq: %d,next req seq(+1): %d.",
                  local_152,param_4 + 1);
        uVar5 = 0xffffffb6;
      }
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

