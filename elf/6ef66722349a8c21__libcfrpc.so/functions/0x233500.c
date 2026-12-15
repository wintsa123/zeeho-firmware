// 功能：AsioRpcServer：发送 DataAsync。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::sendDataAsync
// address: 0x233500
// body: available
// range: 0x233500-0x23367b inclusive
// range: 0x2336a8-0x2336b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::sendDataAsync(std::__cxx11::string const&,
   std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol, asio::any_io_executor> >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::utils::AsioRpcServer::sendDataAsync
          (undefined8 param_1_00,string *param_1,shared_ptr *param_3,shared_ptr *param_4)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  basic_socket<asio::local::stream_protocol,asio::any_io_executor> *this;
  undefined8 uVar4;
  undefined8 uVar5;
  vector *pvVar6;
  weak_ptr<mmi::utils::AsioRpcServer> awStack_70 [16];
  shared_ptr asStack_60 [16];
  undefined1 local_50 [16];
  weak_ptr<mmi::utils::AsioRpcServer> awStack_40 [16];
  string asStack_30 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  bVar2 = std::operator==(param_3,(_func_decltype_nullptr *)0x0);
  if (!bVar2) {
    this = (basic_socket<asio::local::stream_protocol,asio::any_io_executor> *)
           std::
           __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_3);
    cVar3 = asio::basic_socket<asio::local::stream_protocol,asio::any_io_executor>::is_open(this);
    if ((cVar3 == '\x01') &&
       (bVar2 = std::operator==(param_4,(_func_decltype_nullptr *)0x0), !bVar2)) {
      bVar2 = false;
      goto LAB_00233578;
    }
  }
  bVar2 = true;
LAB_00233578:
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  if (bVar2) {
    uVar4 = std::__cxx11::string::c_str(param_1);
    uVar5 = std::
            __shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
            ::get((__shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2>
                   *)param_4);
    _mmi_vlog(3,puVar1,0x22d,"Invalid socket for client %s, data ptr %p",uVar4,uVar5);
    uVar4 = 0xffffffea;
  }
  else {
    std::enable_shared_from_this<mmi::utils::AsioRpcServer>::shared_from_this();
    std::weak_ptr<mmi::utils::AsioRpcServer>::weak_ptr<mmi::utils::AsioRpcServer,void>
              (awStack_70,asStack_60);
    uVar4 = std::
            __shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*((__shared_ptr_access<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_3);
    pvVar6 = (vector *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_4);
    local_50 = asio::buffer<unsigned_char,std::allocator<unsigned_char>>(pvVar6);
    std::weak_ptr<mmi::utils::AsioRpcServer>::weak_ptr(awStack_40,(weak_ptr *)awStack_70);
                    /* try { // try from 00233624 to 00233627 has its CatchHandler @ 0023368c */
    std::__cxx11::string::string(asStack_30,param_1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,param_4);
                    /* try { // try from 00233654 to 00233657 has its CatchHandler @ 0023367c */
    FUN_00233f5c(uVar4,local_50,awStack_40,0,0);
    FUN_002334c8(awStack_40);
    uVar4 = 0;
    std::weak_ptr<mmi::utils::AsioRpcServer>::~weak_ptr(awStack_70);
    std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioRpcServer> *)asStack_60);
  }
  return uVar4;
}

