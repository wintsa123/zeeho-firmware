// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_001acf28
// address: 0x1acf28
// body: available
// range: 0x1acf28-0x1ad007 inclusive
// range: 0x1ad050-0x1ad05b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001acf28(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_40 [16];
  __shared_ptr a_Stack_30 [16];
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::Handler>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_30);
  if (bVar1) {
                    /* try { // try from 001acf6c to 001acf6f has its CatchHandler @ 001ad028 */
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_40);
                    /* try { // try from 001acf7c to 001acf7f has its CatchHandler @ 001ad018 */
    mmi::utils::Message::setWhat(uVar2);
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_40);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,a_Stack_30);
                    /* try { // try from 001acfa4 to 001acfa7 has its CatchHandler @ 001ad008 */
    mmi::utils::Message::setTarget(uVar4,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_40);
                    /* try { // try from 001acfbc to 001acfbf has its CatchHandler @ 001ad018 */
    mmi::utils::Message::post(lVar5);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_40)
    ;
  }
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)a_Stack_30);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 001acff8 to 001acffb has its CatchHandler @ 001ad03c */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

