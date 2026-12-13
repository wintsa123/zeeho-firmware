// 功能：析构 TimeManagerService 对象。
// rea decompile_all
// name: mmi::time::TimeManagerService::~TimeManagerService
// address: 0x177c9c
// body: available
// range: 0x177c9c-0x177d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::~TimeManagerService() */

void __thiscall mmi::time::TimeManagerService::~TimeManagerService(TimeManagerService *this)

{
  *(undefined ***)this = &PTR_start_001ac788;
  _mmi_vlog(6,PTR_LAB_001b0cc0,0xba,"destructor");
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x98));
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x88));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x70));
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x60));
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x50));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x40));
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28));
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::enable_shared_from_this<mmi::time::TimeManagerService>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::time::TimeManagerService> *)(this + 8));
  return;
}

