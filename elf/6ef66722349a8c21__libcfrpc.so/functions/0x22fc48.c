// 功能：构造 AsioRpcServer 对象。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::AsioRpcServer
// address: 0x22fc48
// body: available
// range: 0x22fc48-0x22ffdf inclusive
// range: 0x23016c-0x230177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22fe50 to 0x1ee350 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::AsioRpcServer(std::__cxx11::string const&) */

void __thiscall mmi::utils::AsioRpcServer::AsioRpcServer(AsioRpcServer *this,string *param_1)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  ulong uVar5;
  invalid_argument *this_00;
  string *psVar6;
  char *__name;
  string asStack_110 [32];
  basic_endpoint<asio::local::stream_protocol> abStack_f0 [120];
  shared_ptr asStack_78 [16];
  thread atStack_68 [8];
  AsioRpcServer *local_60;
  string asStack_58 [32];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  stream_protocol asStack_10 [16];
  
  ICFRpcServer::ICFRpcServer((ICFRpcServer *)this);
  std::enable_shared_from_this<mmi::utils::AsioRpcServer>::enable_shared_from_this
            ((enable_shared_from_this<mmi::utils::AsioRpcServer> *)(this + 8));
  *(undefined ***)this = &PTR_start_002915e8;
                    /* try { // try from 0022fc90 to 0022fc93 has its CatchHandler @ 00230154 */
  std::__cxx11::string::string((string *)(this + 0x18),param_1);
                    /* try { // try from 0022fc9c to 0022fc9f has its CatchHandler @ 00230140 */
  asio::io_context::io_context((io_context *)(this + 0x38));
  asio::make_work_guard<asio::io_context>(this + 0x50,this + 0x38,0);
  std::thread::thread((thread *)(this + 0x60));
                    /* try { // try from 0022fce8 to 0022fceb has its CatchHandler @ 00230114 */
  asio::basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor>::
  basic_socket_acceptor<asio::io_context>(this + 0x68,this + 0x38,0);
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0xc0));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0xd0))
  ;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0xe0));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x118));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x128));
  std::shared_ptr<mmi::utils::IRpcListenHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcListenHandler> *)(this + 0x160));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x170));
  std::
  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
  ::unordered_map((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                   *)(this + 0x1a8));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x1e0),false);
  std::mutex::mutex((mutex *)(this + 0x1e8));
  std::
  unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
  ::unordered_map((unordered_map<std::__cxx11::string,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>>>>>
                   *)(this + 0x218));
  std::
  unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
  ::unordered_map((unordered_map<std::__cxx11::string,std::shared_ptr<mmi::utils::FrameParser>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<mmi::utils::FrameParser>>>>
                   *)(this + 0x250));
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar4 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 0022fdb4 to 0022fe13 has its CatchHandler @ 002300ac */
  _mmi_vlog(6,puVar1,0x42,"Initializing server %s...",uVar4);
  uVar5 = std::__cxx11::string::size(param_1);
  if ((uVar5 < 0x81) && (cVar2 = std::__cxx11::string::empty(param_1), cVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    _mmi_vlog(3,PTR_s_AsioRpcServer_00299d60,0x45,"Server name is too long or empty");
    this_00 = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0022fe30 to 0022fe33 has its CatchHandler @ 0022ffe0 */
    std::invalid_argument::invalid_argument(this_00,"Invalid server name");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0022fe50 to 0022fec7 has its CatchHandler @ 002300ac */
    __cxa_throw(this_00,&std::invalid_argument::typeinfo,std::invalid_argument::~invalid_argument);
  }
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0xc0),asStack_78);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)asStack_78);
  psVar6 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0xc0));
  mmi::utils::Looper::setName(psVar6);
  bVar3 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0xc0));
  mmi::utils::Looper::start(bVar3,0);
  local_60 = this;
  FUN_00233e28(atStack_68,&local_60);
  std::thread::operator=((thread *)(this + 0x60),atStack_68);
  std::thread::~thread(atStack_68);
  std::allocator<char>::allocator();
                    /* try { // try from 0022fef8 to 0022fefb has its CatchHandler @ 00230014 */
  std::__cxx11::string::string(asStack_38,"/tmp/",aaStack_18);
                    /* try { // try from 0022ff10 to 0022ff13 has its CatchHandler @ 00230004 */
  std::operator+(asStack_38,(string *)(this + 0x18));
                    /* try { // try from 0022ff28 to 0022ff2b has its CatchHandler @ 0022fff4 */
  std::operator+(asStack_58,".sock");
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  __name = (char *)std::__cxx11::string::c_str(asStack_110);
  unlink(__name);
                    /* try { // try from 0022ff58 to 0022ffd3 has its CatchHandler @ 00230024 */
  asio::local::basic_endpoint<asio::local::stream_protocol>::basic_endpoint(abStack_f0,asStack_110);
  asio::local::basic_endpoint<asio::local::stream_protocol>::protocol();
  asio::basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor>::open
            ((basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor> *)
             (this + 0x68),asStack_10);
  asio::basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor>::bind
            ((basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor> *)
             (this + 0x68),(basic_endpoint *)abStack_f0);
  asio::basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor>::listen
            ((basic_socket_acceptor<asio::local::stream_protocol,asio::any_io_executor> *)
             (this + 0x68),0x80);
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar4 = std::__cxx11::string::c_str(asStack_110);
  _mmi_vlog(6,puVar1,0x60,"Server initialized socket: %s",uVar4);
  std::__cxx11::string::~string(asStack_110);
  return;
}

