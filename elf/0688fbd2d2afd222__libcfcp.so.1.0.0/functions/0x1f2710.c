// 功能：析构 CpManagerService 对象。
// rea decompile_all
// name: mmi::cp::CpManagerService::~CpManagerService
// address: 0x1f2710
// body: available
// range: 0x1f2710-0x1f2827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::~CpManagerService() */

void __thiscall mmi::cp::CpManagerService::~CpManagerService(CpManagerService *this)

{
  *(undefined ***)this = &PTR_start_00276188;
  _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x132,"CpManagerService destructor begin");
  stop(this);
  _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x134,"CpManagerService destructor end");
  std::
  unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
  ::~unordered_map((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                    *)(this + 0x200));
  std::
  unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
  ::~unordered_map((unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                    *)(this + 0x1c0));
  std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
  std::
  unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
  ::~unordered_map((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                    *)(this + 0x160));
  std::
  unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
  ::~unordered_map((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                    *)(this + 0x128));
  std::
  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
  ::~unordered_map((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                    *)(this + 0xf0));
  std::
  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
  ::~unordered_map((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                    *)(this + 0x88));
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x70));
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x58));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x48));
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x30));
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x20));
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x10));
  return;
}

