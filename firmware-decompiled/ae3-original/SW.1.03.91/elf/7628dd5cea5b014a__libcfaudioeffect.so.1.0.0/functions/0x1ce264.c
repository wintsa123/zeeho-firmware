// 功能：功能未能确认；记录 AudioEffect 日志“Invalid play request data size”。
// rea decompile_all
// name: mmi::audio::AudioEffectRpcRequestHandler::seriousRequest
// address: 0x1ce264
// body: available
// range: 0x1ce264-0x1ce3bb inclusive
// range: 0x1ce3d0-0x1ce3db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectRpcRequestHandler::seriousRequest(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::audio::AudioEffectRpcRequestHandler::seriousRequest
          (AudioEffectRpcRequestHandler *this,__shared_ptr *param_2)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (0xb < uVar3) {
      bVar1 = false;
      goto LAB_001ce2b4;
    }
  }
  bVar1 = true;
LAB_001ce2b4:
  if (bVar1) {
    _mmi_vlog(4,"AudioEffect",0x113,"Invalid play request data size");
  }
  else {
    local_10 = (local_10 >> 0x10 & 0xffff) << 0x10;
    local_8 = 0;
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    puVar4 = (ulong *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    local_10 = *puVar4;
    local_8 = (undefined4)puVar4[1];
    uVar5 = StrategyFactory::getInstance();
    StrategyFactory::create(a_Stack_20,uVar5,local_10 & 0xffff);
    puVar6 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_20);
                    /* try { // try from 001ce34c to 001ce3af has its CatchHandler @ 001ce3bc */
    (**(code **)*puVar6)(puVar6);
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_20);
    (**(code **)(*plVar7 + 0x38))(plVar7,local_10._4_4_);
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_20);
    (**(code **)(*plVar7 + 0x40))(plVar7,local_8);
    AudioEffectService::filterRequest(*(AudioEffectService **)(this + 8),local_10 & 0xffff);
    std::shared_ptr<mmi::audio::EffectStrategy>::~shared_ptr
              ((shared_ptr<mmi::audio::EffectStrategy> *)a_Stack_20);
  }
  return;
}

