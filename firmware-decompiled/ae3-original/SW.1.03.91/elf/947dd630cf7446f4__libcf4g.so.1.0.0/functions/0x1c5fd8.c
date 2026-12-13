// 功能：构造 CFSharedState 对象。
// rea decompile_all
// name: mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::CFSharedState
// address: 0x1c5fd8
// body: available
// range: 0x1c5fd8-0x1c60a7 inclusive
// range: 0x1c60e0-0x1c60eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::CFSharedState(std::shared_ptr<mmi::utils::CFTaskRunner>)
    */

void __thiscall
mmi::utils::CFSharedState<mmi::four_g::BasicSimDateInfo>::CFSharedState
          (CFSharedState<mmi::four_g::BasicSimDateInfo> *this,__shared_ptr *param_2)

{
  bool bVar1;
  type *ptVar2;
  shared_ptr<mmi::utils::CFDefaultTaskRunner> asStack_10 [16];
  
  std::mutex::mutex((mutex *)this);
  mmi::utils::Condition::Condition((Condition *)(this + 0x30));
  this[0x60] = (CFSharedState<mmi::four_g::BasicSimDateInfo>)0x0;
  std::optional<mmi::four_g::BasicSimDateInfo>::optional
            ((optional<mmi::four_g::BasicSimDateInfo> *)(this + 0x68));
  *(undefined4 *)(this + 0xc0) = 0;
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    ptVar2 = std::move<std::shared_ptr<mmi::utils::CFTaskRunner>&>(param_2);
    std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr
              ((shared_ptr<mmi::utils::CFTaskRunner> *)(this + 200),ptVar2);
  }
  else {
                    /* try { // try from 001c6064 to 001c6067 has its CatchHandler @ 001c60a8 */
    std::make_shared<mmi::utils::CFDefaultTaskRunner>();
    std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr<mmi::utils::CFDefaultTaskRunner,void>
              ((shared_ptr<mmi::utils::CFTaskRunner> *)(this + 200),asStack_10);
    std::shared_ptr<mmi::utils::CFDefaultTaskRunner>::~shared_ptr(asStack_10);
  }
  std::
  vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
  ::vector((vector<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>,std::allocator<std::function<void(mmi::four_g::BasicSimDateInfo_const&)>>>
            *)(this + 0xd8));
  std::
  vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
  ::vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
            *)(this + 0xf0));
  return;
}

