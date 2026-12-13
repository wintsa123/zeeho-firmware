// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_00233068
// address: 0x233068
// body: available
// range: 0x233068-0x233423 inclusive
// range: 0x2334b8-0x2334c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00233068(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  string *psVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8;
  string asStack_c8 [32];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a8 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_98 [16];
  __shared_ptr a_Stack_88 [16];
  string asStack_78 [36];
  int local_54;
  string asStack_50 [32];
  allocator aaStack_30 [4];
  int local_2c;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  local_e8 = param_2;
  uStack_e0 = param_3;
  local_d8 = param_1;
  std::weak_ptr<mmi::utils::AsioRpcServer>::lock();
  bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_88);
  if (bVar2) {
    bVar2 = std::error_code::operator_cast_to_bool((error_code *)&local_e8);
    puVar1 = PTR_s_AsioRpcServer_00299d60;
    if (bVar2) {
      uVar3 = std::__cxx11::string::c_str((string *)(local_d8 + 0x10));
      std::error_code::message_abi_cxx11_();
      uVar4 = std::__cxx11::string::c_str(asStack_78);
                    /* try { // try from 0023314c to 0023314f has its CatchHandler @ 00233424 */
      _mmi_vlog(3,puVar1,0x23c,"Error writing %s: %s, bytesTransferred=%zu",uVar3,uVar4,param_4);
      std::__cxx11::string::~string(asStack_78);
      local_54 = 4;
      lVar5 = std::
              __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)a_Stack_88);
                    /* try { // try from 00233178 to 0023317b has its CatchHandler @ 002334a4 */
      std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                (&local_54,(shared_ptr *)(lVar5 + 0xd0));
      psVar6 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_98);
      std::allocator<char>::allocator();
                    /* try { // try from 002331a0 to 002331a3 has its CatchHandler @ 00233444 */
      std::__cxx11::string::string(asStack_50,"client",aaStack_30);
                    /* try { // try from 002331bc to 002331bf has its CatchHandler @ 00233434 */
      mmi::utils::Message::setString(psVar6,asStack_50);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_98);
                    /* try { // try from 002331dc to 002331df has its CatchHandler @ 00233454 */
      mmi::utils::Message::post(lVar5);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_98);
    }
    else {
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(local_d8 + 0x30));
      lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
      puVar1 = PTR_s_AsioRpcServer_00299d60;
      if (param_4 == lVar5) {
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_d8 + 0x30));
        uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_d8 + 0x30));
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
                    /* try { // try from 00233348 to 0023334b has its CatchHandler @ 002334a4 */
        FUN_0022fad8(asStack_c8,uVar3,uVar4);
        puVar1 = PTR_s_AsioRpcServer_00299d60;
        uVar3 = std::__cxx11::string::c_str((string *)(local_d8 + 0x10));
        uVar4 = std::__cxx11::string::c_str(asStack_c8);
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_d8 + 0x30));
        lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
                    /* try { // try from 002333c4 to 002333c7 has its CatchHandler @ 00233494 */
        _mmi_vlog(7,puVar1,0x24f,"sendDataAsync client %s size: %s, expected ok ? %d",uVar3,uVar4,
                  param_4 == lVar5);
        std::__cxx11::string::~string(asStack_c8);
        puVar1 = PTR_s_AsioRpcServer_00299d60;
        uVar3 = std::__cxx11::string::c_str((string *)(local_d8 + 0x10));
                    /* try { // try from 0023340c to 0023340f has its CatchHandler @ 002334a4 */
        _mmi_vlog(7,puVar1,0x253,"Frame sent successfully to client %s (%zu bytes)",uVar3,param_4);
      }
      else {
        uVar3 = std::__cxx11::string::c_str((string *)(local_d8 + 0x10));
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_d8 + 0x30));
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
                    /* try { // try from 00233274 to 0023329b has its CatchHandler @ 002334a4 */
        _mmi_vlog(3,puVar1,0x245,"Incomplete frame write to client %s: expected %zu, got %zu",uVar3,
                  uVar4,param_4);
        local_2c = 4;
        lVar5 = std::
                __shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::AsioRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)a_Stack_88);
        std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
                  (&local_2c,(shared_ptr *)(lVar5 + 0xd0));
        psVar6 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(a_Stack_a8);
        std::allocator<char>::allocator();
                    /* try { // try from 002332c0 to 002332c3 has its CatchHandler @ 00233474 */
        std::__cxx11::string::string(asStack_28,"client",aaStack_8);
                    /* try { // try from 002332dc to 002332df has its CatchHandler @ 00233464 */
        mmi::utils::Message::setString(psVar6,asStack_28);
        std::__cxx11::string::~string(asStack_28);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
        lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_a8);
                    /* try { // try from 002332fc to 002332ff has its CatchHandler @ 00233484 */
        mmi::utils::Message::post(lVar5);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_a8);
      }
    }
  }
  else {
                    /* try { // try from 002330d0 to 0023311b has its CatchHandler @ 002334a4 */
    _mmi_vlog(3,PTR_s_AsioRpcServer_00299d60,0x237,"self is null");
  }
  std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcServer> *)a_Stack_88);
  return;
}

