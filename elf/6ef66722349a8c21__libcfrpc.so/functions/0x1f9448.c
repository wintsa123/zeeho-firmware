// 功能：构造 AsioRpcClient 对象。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::AsioRpcClient
// address: 0x1f9448
// body: available
// range: 0x1f9448-0x1f981f inclusive
// range: 0x1f9944-0x1f994f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f9680 to 0x1ee350 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1f975c to 0x1ee350 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::AsioRpcClient(std::__cxx11::string const&, bool) */

void __thiscall
mmi::utils::AsioRpcClient::AsioRpcClient(AsioRpcClient *this,string *param_1,bool param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined8 uVar4;
  ulong uVar5;
  invalid_argument *piVar6;
  string *psVar7;
  string asStack_70 [32];
  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_50 [16];
  string asStack_40 [32];
  string asStack_20 [32];
  
  ICFRpcClient::ICFRpcClient((ICFRpcClient *)this);
  std::enable_shared_from_this<mmi::utils::AsioRpcClient>::enable_shared_from_this
            ((enable_shared_from_this<mmi::utils::AsioRpcClient> *)(this + 8));
  *(undefined ***)this = &PTR_start_00290a20;
                    /* try { // try from 001f9494 to 001f9497 has its CatchHandler @ 001f992c */
  std::__cxx11::string::string((string *)(this + 0x18),param_1);
  std::__cxx11::string::string((string *)(this + 0x38));
  FrameParser::FrameParser((FrameParser *)(this + 0x58));
                    /* try { // try from 001f94bc to 001f94bf has its CatchHandler @ 001f9900 */
  std::make_shared<asio::io_context>();
  uVar4 = std::__shared_ptr_access<asio::io_context,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<asio::io_context,(__gnu_cxx::_Lock_policy)2,false,false> *)
                    (this + 0xa8));
  asio::make_work_guard<asio::io_context>(this + 0xb8,uVar4,0);
  std::thread::thread((thread *)(this + 200));
  std::mutex::mutex((mutex *)(this + 0xd0));
  uVar4 = std::__shared_ptr_access<asio::io_context,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<asio::io_context,(__gnu_cxx::_Lock_policy)2,false,false> *)
                    (this + 0xa8));
                    /* try { // try from 001f9520 to 001f9523 has its CatchHandler @ 001f98d4 */
  asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>::
  basic_stream_socket<asio::io_context>(this + 0x100,uVar4,0);
  std::atomic<mmi::utils::AsioConnectionState>::atomic
            ((atomic<mmi::utils::AsioConnectionState> *)(this + 0x158),0);
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x15c),false);
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x160));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x170));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x188));
  std::
  unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
  ::unordered_map((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                   *)(this + 0x1c0));
  std::mutex::mutex((mutex *)(this + 0x1f8));
  std::
  unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
  ::unordered_map((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                   *)(this + 0x228));
  std::atomic<unsigned_int>::atomic((atomic<unsigned_int> *)(this + 0x260),0);
  this[0x264] = (AsioRpcClient)0x0;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x268));
  std::
  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
  ::vector((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
            *)(this + 0x2a0));
  std::mutex::mutex((mutex *)(this + 0x2b8));
  std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::list
            ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)(this + 0x2e8)
            );
  uVar5 = std::__cxx11::string::size(param_1);
  if ((uVar5 < 0x81) && (cVar3 = std::__cxx11::string::empty(param_1), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  if (bVar1) {
    uVar4 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 001f9640 to 001f9643 has its CatchHandler @ 001f9878 */
    _mmi_vlog(3,puVar2,0x51,"Server name invalid %s",uVar4);
    piVar6 = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001f9660 to 001f9663 has its CatchHandler @ 001f9820 */
    std::invalid_argument::invalid_argument(piVar6,"Invalid server name");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001f9680 to 001f96a7 has its CatchHandler @ 001f9878 */
    __cxa_throw(piVar6,&std::invalid_argument::typeinfo,std::invalid_argument::~invalid_argument);
  }
  psVar7 = (string *)rpcGetMyAppName_abi_cxx11_();
  std::operator+(psVar7,".c.");
                    /* try { // try from 001f96b8 to 001f96bb has its CatchHandler @ 001f9834 */
  std::operator+(asStack_20,param_1);
  std::__cxx11::string::operator=((string *)(this + 0x38),asStack_40);
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::~string(asStack_20);
  uVar5 = std::__cxx11::string::size((string *)(this + 0x38));
  puVar2 = PTR_s_AsioRpcClient_00299d48;
  if (0x80 < uVar5) {
                    /* try { // try from 001f971c to 001f971f has its CatchHandler @ 001f9878 */
    _mmi_vlog(3,PTR_s_AsioRpcClient_00299d48,0x57,"Client name is too long");
    piVar6 = (invalid_argument *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001f973c to 001f973f has its CatchHandler @ 001f9844 */
    std::invalid_argument::invalid_argument(piVar6,"Invalid client name");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001f975c to 001f97c3 has its CatchHandler @ 001f9878 */
    __cxa_throw(piVar6,&std::invalid_argument::typeinfo,std::invalid_argument::~invalid_argument);
  }
  uVar4 = std::__cxx11::string::c_str((string *)(this + 0x38));
  _mmi_vlog(6,puVar2,0x5b,"AsioRpcClient() name: %s, shareCallbackThread=%d",uVar4,param_2);
  std::make_shared<mmi::utils::Looper>();
                    /* try { // try from 001f97dc to 001f97df has its CatchHandler @ 001f9868 */
  std::operator+("asioch.",(string *)(this + 0x18));
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_50);
                    /* try { // try from 001f97f8 to 001f97fb has its CatchHandler @ 001f9858 */
  mmi::utils::Looper::setName(psVar7);
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x160),(shared_ptr *)a_Stack_50);
  std::__cxx11::string::~string(asStack_70);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)a_Stack_50);
  return;
}

