// 功能：析构 AsioRpcClient 对象。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::~AsioRpcClient
// address: 0x1f9950
// body: available
// range: 0x1f9950-0x1f9a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::~AsioRpcClient() */

void __thiscall mmi::utils::AsioRpcClient::~AsioRpcClient(AsioRpcClient *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  *(undefined ***)this = &PTR_start_00290a20;
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar2 = std::__cxx11::string::c_str((string *)(this + 0x38));
  _mmi_vlog(6,puVar1,99,"~AsioRpcClient() name: %s",uVar2);
  stop(this);
  std::__cxx11::list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>>::~list
            ((list<mmi::utils::PendingData,std::allocator<mmi::utils::PendingData>> *)(this + 0x2e8)
            );
  std::
  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
  ::~vector((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
             *)(this + 0x2a0));
  std::
  unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
  ::~unordered_map((unordered_map<unsigned_int,mmi::utils::AsioWaitData,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,mmi::utils::AsioWaitData>>>
                    *)(this + 0x228));
  std::
  unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
  ::~unordered_map((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientListener>>>>>>
                    *)(this + 0x1c0));
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x170));
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x160))
  ;
  asio::basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor>::
  ~basic_stream_socket
            ((basic_stream_socket<asio::local::stream_protocol,asio::any_io_executor> *)
             (this + 0x100));
  std::thread::~thread((thread *)(this + 200));
  asio::
  executor_work_guard<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,void,void>::
  ~executor_work_guard
            ((executor_work_guard<asio::io_context::basic_executor_type<std::allocator<void>,0ul>,void,void>
              *)(this + 0xb8));
  std::shared_ptr<asio::io_context>::~shared_ptr((shared_ptr<asio::io_context> *)(this + 0xa8));
  FrameParser::~FrameParser((FrameParser *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::enable_shared_from_this<mmi::utils::AsioRpcClient>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::utils::AsioRpcClient> *)(this + 8));
  return;
}

