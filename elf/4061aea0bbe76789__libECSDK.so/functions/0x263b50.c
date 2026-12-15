// 功能：析构 OTAManager 对象。
// rea decompile_all
// name: CarbitECSDK::OTAManager::~OTAManager
// address: 0x263b50
// body: available
// range: 0x263b50-0x263c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x263c1c to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::~OTAManager() */

void __thiscall CarbitECSDK::OTAManager::~OTAManager(OTAManager *this)

{
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x388));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x358));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x310));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x2e0));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x298));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x268));
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear((_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
              *)(this + 0x220));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x1f0));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTACheckItem>>>
              *)(this + 0x1a8));
  std::__cxx11::
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  ::_M_clear((_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
              *)(this + 0x160));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0xd8));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0xc0));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0xa8));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x90));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x78));
  std::__cxx11::
  _List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>::
  _M_clear((_List_base<CarbitECSDK::OTAManager::OTAFile,std::allocator<CarbitECSDK::OTAManager::OTAFile>>
            *)(this + 0x60));
  if (*(OTAManager **)(this + 0x40) != this + 0x50) {
    operator_delete(*(OTAManager **)(this + 0x40));
  }
  if (*(OTAManager **)(this + 0x20) != this + 0x30) {
    operator_delete(*(OTAManager **)(this + 0x20));
  }
  if (*(OTAManager **)this == this + 0x10) {
    return;
  }
  operator_delete(*(OTAManager **)this);
  return;
}

