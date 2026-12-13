// 功能：TimeManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::time::TimeManagerService::onRpcRequest
// address: 0x178cd4
// body: available
// range: 0x178cd4-0x178e23 inclusive
// range: 0x178e38-0x178e43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::onRpcRequest(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::time::TimeManagerService::onRpcRequest
          (TimeManagerService *this,int param_1,undefined8 param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4)

{
  int iVar1;
  long lVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  TimeInfo aTStack_28 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_18 [20];
  int local_4;
  
  _mmi_vlog(6,PTR_LAB_001b0cc0,0x178,"onRpcRequest: %d",param_1);
  if (param_1 == 2) {
    iVar1 = queryTimeFromCP(this,aTStack_28);
    if (iVar1 == 0) {
      processTimeInfo(this,aTStack_28,false);
    }
    else {
      _mmi_vlog(4,PTR_LAB_001b0cc0,0x18a,&DAT_00184f58);
    }
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar3,4);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *puVar4 = *(undefined4 *)(this + 0x80);
    uVar5 = 0;
  }
  else if (param_1 == 3) {
    std::__atomic_base<unsigned_char>::operator=((__atomic_base<unsigned_char> *)(this + 0x80),'\0')
    ;
    local_4 = 1;
    std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
              (&local_4,this + 0x28);
    lVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_18);
                    /* try { // try from 00178d74 to 00178d77 has its CatchHandler @ 00178e24 */
    mmi::utils::Message::post(lVar2);
    uVar5 = 0;
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_18)
    ;
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

