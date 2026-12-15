// 功能：构造 CFSharedState 对象。
// rea decompile_all
// name: mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::CFSharedState
// address: 0x27342c
// body: available
// range: 0x27342c-0x2734fb inclusive
// range: 0x273534-0x27353f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord, std::allocator<mmi::bt::CallRecord> >
   >::CFSharedState(std::shared_ptr<mmi::utils::CFTaskRunner>) */

void __thiscall
mmi::utils::CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::
CFSharedState(CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>
              *this,__shared_ptr *param_2)

{
  bool bVar1;
  type *ptVar2;
  shared_ptr<mmi::utils::CFDefaultTaskRunner> asStack_10 [16];
  
  std::mutex::mutex((mutex *)this);
  mmi::utils::Condition::Condition((Condition *)(this + 0x30));
  this[0x60] = (CFSharedState<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>)
               0x0;
  std::optional<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>>::optional
            ((optional<std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>> *)
             (this + 0x68));
  *(undefined4 *)(this + 0x88) = 0;
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    ptVar2 = std::move<std::shared_ptr<mmi::utils::CFTaskRunner>&>(param_2);
    std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr
              ((shared_ptr<mmi::utils::CFTaskRunner> *)(this + 0x90),ptVar2);
  }
  else {
                    /* try { // try from 002734b8 to 002734bb has its CatchHandler @ 002734fc */
    std::make_shared<mmi::utils::CFDefaultTaskRunner>();
    std::shared_ptr<mmi::utils::CFTaskRunner>::shared_ptr<mmi::utils::CFDefaultTaskRunner,void>
              ((shared_ptr<mmi::utils::CFTaskRunner> *)(this + 0x90),asStack_10);
    std::shared_ptr<mmi::utils::CFDefaultTaskRunner>::~shared_ptr(asStack_10);
  }
  std::
  vector<std::function<void(std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>const&)>>>
  ::vector((vector<std::function<void(std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>const&)>,std::allocator<std::function<void(std::vector<mmi::bt::CallRecord,std::allocator<mmi::bt::CallRecord>>const&)>>>
            *)(this + 0xa0));
  std::
  vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
  ::vector((vector<std::function<void(mmi::mmi_error_t)>,std::allocator<std::function<void(mmi::mmi_error_t)>>>
            *)(this + 0xb8));
  return;
}

