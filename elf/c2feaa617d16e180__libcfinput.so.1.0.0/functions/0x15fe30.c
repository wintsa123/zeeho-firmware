// 功能：析构 InputManagerService 对象。
// rea decompile_all
// name: mmi::input::InputManagerService::~InputManagerService
// address: 0x15fe30
// body: available
// range: 0x15fe30-0x15ff13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerService::~InputManagerService() */

void __thiscall mmi::input::InputManagerService::~InputManagerService(InputManagerService *this)

{
  *(undefined ***)this = &PTR_start_001a4500;
  _mmi_vlog(6,PTR_s_Input_001a8b00,0x68,"InputManagerService::~InputManagerService");
  stop(this);
  if (*(int *)(this + 0xe8) != -1) {
    close(*(int *)(this + 0xe8));
  }
  if (*(int *)(this + 0xec) != -1) {
    close(*(int *)(this + 0xec));
  }
  std::shared_ptr<mmi::audio::IAudioEffectManager>::~shared_ptr
            ((shared_ptr<mmi::audio::IAudioEffectManager> *)(this + 0xf8));
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  ~unique_ptr((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
              (this + 0x70));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x60));
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50));
  std::unique_ptr<std::thread,std::default_delete<std::thread>>::~unique_ptr
            ((unique_ptr<std::thread,std::default_delete<std::thread>> *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::enable_shared_from_this<mmi::input::InputManagerService>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::input::InputManagerService> *)(this + 8));
  return;
}

