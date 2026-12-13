// 功能：功能未能确认；记录 AbsCpChannelHandler 日志“No message handler registered”。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::doHandleCfcp
// address: 0x1e8f2c
// body: available
// range: 0x1e8f2c-0x1e9083 inclusive
// range: 0x1e90b0-0x1e90bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::doHandleCfcp(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, cfcp_adv_channel_t) */

void __thiscall
mmi::cp::AbsCpChannelHandler::doHandleCfcp
          (AbsCpChannelHandler *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3,undefined4 param_4)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  __shared_ptr a_Stack_30 [16];
  shared_lock<std::shared_mutex> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  cVar2 = printFilter(this,param_1);
  puVar1 = PTR_s_AbsCp_0027f308;
  if (cVar2 != '\x01') {
    bVar3 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
    if (bVar3) {
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_3);
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
    }
    else {
      uVar4 = 0;
    }
    _mmi_vlog(6,puVar1,0xcf,"recv ch:%d, pid:0x%x, size:%zu",param_4,param_1,uVar4);
  }
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_20,(shared_mutex *)(this + 0x58));
  std::weak_ptr<mmi::cp::ICpChannelMessageHandler>::lock();
  bVar3 = std::__shared_ptr::operator_cast_to_bool(a_Stack_30);
  if (bVar3) {
    puVar5 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::cp::ICpChannelMessageHandler,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<mmi::cp::ICpChannelMessageHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_30);
    pcVar6 = *(code **)*puVar5;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,param_3);
                    /* try { // try from 001e903c to 001e903f has its CatchHandler @ 001e9084 */
    (*pcVar6)(puVar5,param_1,asStack_10,param_4);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  else {
                    /* try { // try from 001e906c to 001e906f has its CatchHandler @ 001e9094 */
    _mmi_vlog(4,"AbsCpChannelHandler",0xd8,"No message handler registered");
  }
  std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::~shared_ptr
            ((shared_ptr<mmi::cp::ICpChannelMessageHandler> *)a_Stack_30);
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_20);
  return;
}

