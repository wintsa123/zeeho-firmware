// 功能：功能未能确认；可见对 lock、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_001fba20
// address: 0x1fba20
// body: available
// range: 0x1fba20-0x1fbcaf inclusive
// range: 0x1fbcf4-0x1fbcff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fba20(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_68 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_58 [16];
  shared_ptr asStack_48 [16];
  error_code aeStack_38 [16];
  string asStack_28 [32];
  int local_8 [2];
  
  local_88 = param_2;
  uStack_80 = param_3;
  local_78 = param_1;
  std::weak_ptr<mmi::utils::AsioRpcClient>::lock();
  bVar2 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  if (bVar2) {
    uVar4 = std::__cxx11::string::c_str((string *)(local_78 + 0x10));
                    /* try { // try from 001fba98 to 001fbb4b has its CatchHandler @ 001fbce0 */
    _mmi_vlog(3,puVar1,0x1b0,"Client destroyed %s",uVar4);
  }
  else {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_38,0x7d);
    cVar3 = std::operator==((error_code *)&local_88,aeStack_38);
    puVar1 = PTR_s_AsioRpcClient_00299d48;
    if (cVar3 == '\0') {
      bVar2 = std::error_code::operator_cast_to_bool((error_code *)&local_88);
      puVar1 = PTR_s_AsioRpcClient_00299d48;
      if (bVar2) {
        uVar4 = std::__cxx11::string::c_str((string *)(local_78 + 0x10));
        std::error_code::message_abi_cxx11_();
        uVar5 = std::__cxx11::string::c_str(asStack_28);
                    /* try { // try from 001fbb7c to 001fbb7f has its CatchHandler @ 001fbcb0 */
        _mmi_vlog(3,puVar1,0x1ba,"Error writing frame to server %s: %s, bytesTransferred=%zu",uVar4,
                  uVar5,param_4);
        std::__cxx11::string::~string(asStack_28);
        local_8[0] = 10;
        lVar6 = std::
                __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)asStack_48);
                    /* try { // try from 001fbba8 to 001fbbab has its CatchHandler @ 001fbce0 */
        std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                  (local_8,(shared_ptr *)(lVar6 + 0x170));
        lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_58);
                    /* try { // try from 001fbbb8 to 001fbbbb has its CatchHandler @ 001fbcc0 */
        mmi::utils::Message::post(lVar6);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_58);
      }
      else {
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_78 + 0x30));
        lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
        puVar1 = PTR_s_AsioRpcClient_00299d48;
        if (param_4 != lVar6) {
          uVar4 = std::__cxx11::string::c_str((string *)(local_78 + 0x10));
          pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(local_78 + 0x30));
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
                    /* try { // try from 001fbc50 to 001fbc77 has its CatchHandler @ 001fbce0 */
          _mmi_vlog(3,puVar1,0x1c2,"Incomplete frame write to server %s: expected %zu, got %zu",
                    uVar4,uVar5,param_4);
          local_8[1] = 10;
          lVar6 = std::
                  __shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::utils::AsioRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)asStack_48);
          std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                    (local_8 + 1,(shared_ptr *)(lVar6 + 0x170));
          lVar6 = std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_68);
                    /* try { // try from 001fbc84 to 001fbc87 has its CatchHandler @ 001fbcd0 */
          mmi::utils::Message::post(lVar6);
          std::shared_ptr<mmi::utils::Message>::~shared_ptr
                    ((shared_ptr<mmi::utils::Message> *)a_Stack_68);
        }
      }
    }
    else {
      uVar4 = std::__cxx11::string::c_str((string *)(local_78 + 0x10));
      _mmi_vlog(3,puVar1,0x1b5,"Client aborted %s",uVar4);
    }
  }
  std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_48);
  return;
}

