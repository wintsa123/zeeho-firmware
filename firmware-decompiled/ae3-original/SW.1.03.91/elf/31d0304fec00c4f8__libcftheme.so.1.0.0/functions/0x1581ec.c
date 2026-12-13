// 功能：析构 ThemeManagerService 对象。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::~ThemeManagerService
// address: 0x1581ec
// body: available
// range: 0x1581ec-0x15828b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::~ThemeManagerService() */

void __thiscall mmi::theme::ThemeManagerService::~ThemeManagerService(ThemeManagerService *this)

{
  *(undefined ***)this = &PTR_start_001937b0;
  *(undefined ***)(this + 8) = &PTR_onMessageReceived_00193800;
  FileInfo::~FileInfo((FileInfo *)(this + 0x120));
  std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::~vector
            ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)(this + 0x108));
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::~shared_ptr
            ((shared_ptr<mmi::datalink::IDataLinkHandler> *)(this + 0xf8));
  std::shared_ptr<mmi::theme::OtaObserver>::~shared_ptr
            ((shared_ptr<mmi::theme::OtaObserver> *)(this + 0xe8));
  std::shared_ptr<mmi::datalink::IDataLinkManager>::~shared_ptr
            ((shared_ptr<mmi::datalink::IDataLinkManager> *)(this + 0xd8));
  std::shared_ptr<mmi::upgrade::IUpgradeManager>::~shared_ptr
            ((shared_ptr<mmi::upgrade::IUpgradeManager> *)(this + 200));
  std::enable_shared_from_this<mmi::theme::ThemeManagerService>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::theme::ThemeManagerService> *)(this + 0xb8));
  mmi::utils::BaseService::~BaseService((BaseService *)(this + 8));
  return;
}

