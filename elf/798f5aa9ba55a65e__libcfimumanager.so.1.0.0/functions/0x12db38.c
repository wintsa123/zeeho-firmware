// 功能：IMUManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::imu::IMUManagerService::onRpcRequest
// address: 0x12db38
// body: available
// range: 0x12db38-0x12de2b inclusive
// range: 0x12de78-0x12de83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int, unsigned
   int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::imu::IMUManagerService::onRpcRequest
          (IMUManagerService *this,undefined8 param_1,int param_2,undefined4 param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5,shared_ptr *param_6)

{
  bool bVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined1 *puVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_78 [16];
  undefined1 local_68;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  undefined1 local_50;
  ulong local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  local_4 = 0xffffffea;
  _mmi_vlog(7,"IMUManager",0x126,"onRpcRequest: 0x%x",param_2);
  if (param_2 != 100) {
    if (param_2 != 0x65) {
      _mmi_vlog(4,"IMUManager",0x143,"Unknown command: %d",param_2);
      goto LAB_0012ddf0;
    }
    bVar1 = std::operator!=(param_5,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar3);
      if (cVar2 == '\x01') goto LAB_0012dcf4;
      bVar1 = true;
    }
    else {
LAB_0012dcf4:
      bVar1 = false;
    }
    if (bVar1) {
      local_68 = 0;
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      puVar4 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
      local_68 = *puVar4;
      _mmi_vlog(7,"IMUManager",0x139,"req_imu_cal: %d",local_68);
      local_30 = 1;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_30);
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_78);
      puVar4 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      *puVar4 = local_68;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,a_Stack_78);
                    /* try { // try from 0012dda8 to 0012ddab has its CatchHandler @ 0012de48 */
      mmi::utils::BaseService::setProperty(this,2,0x3000f063,0,asStack_28,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_78)
      ;
    }
    local_4 = 0;
    goto LAB_0012ddf0;
  }
  bVar1 = std::operator!=(param_5,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar3);
    if (cVar2 == '\x01') goto LAB_0012dbe4;
    bVar1 = true;
  }
  else {
LAB_0012dbe4:
    bVar1 = false;
  }
  if (bVar1) {
    local_50 = 0;
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    puVar4 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
    local_50 = *puVar4;
    _mmi_vlog(7,"IMUManager",0x12d,"req_imu_data: %d",local_50);
    local_48 = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_48);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_60);
    puVar4 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *puVar4 = local_50;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_40,a_Stack_60);
                    /* try { // try from 0012dc98 to 0012dc9b has its CatchHandler @ 0012de2c */
    mmi::utils::BaseService::setProperty(this,2,0x3000f061,0,asStack_40,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_60);
  }
  local_4 = 0;
LAB_0012ddf0:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,param_6);
                    /* try { // try from 0012de18 to 0012de1b has its CatchHandler @ 0012de64 */
  mmi::utils::BaseService::replyClientExt(this,param_1,param_3,local_4,asStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  return local_4;
}

