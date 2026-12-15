// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_001ae1e4
// address: 0x1ae1e4
// body: available
// range: 0x1ae1e4-0x1ae33b inclusive
// range: 0x1ae3bc-0x1ae3c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae1e4(undefined8 param_1,BasicSimDateInfo *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  Message *pMVar4;
  undefined8 uVar5;
  long lVar6;
  shared_ptr<mmi::four_g::BasicSimDateInfo> asStack_88 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_78 [16];
  __shared_ptr a_Stack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  shared_ptr<mmi::four_g::BasicSimDateInfo> asStack_30 [16];
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::weak_ptr<mmi::utils::Handler>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_68);
  if (bVar1) {
                    /* try { // try from 001ae224 to 001ae227 has its CatchHandler @ 001ae394 */
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_78);
                    /* try { // try from 001ae234 to 001ae247 has its CatchHandler @ 001ae384 */
    mmi::utils::Message::setWhat(uVar2);
    std::make_shared<mmi::four_g::BasicSimDateInfo,mmi::four_g::BasicSimDateInfo_const&>(param_2);
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_78);
    std::allocator<char>::allocator();
                    /* try { // try from 001ae26c to 001ae26f has its CatchHandler @ 001ae354 */
    std::__cxx11::string::string(asStack_58,"basicinfo",aaStack_38);
    std::shared_ptr<mmi::four_g::BasicSimDateInfo>::shared_ptr(asStack_30,asStack_88);
                    /* try { // try from 001ae290 to 001ae293 has its CatchHandler @ 001ae33c */
    mmi::utils::Message::setObject<mmi::four_g::BasicSimDateInfo>(pMVar4,asStack_58,asStack_30);
    std::shared_ptr<mmi::four_g::BasicSimDateInfo>::~shared_ptr(asStack_30);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_78);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,a_Stack_68);
                    /* try { // try from 001ae2d0 to 001ae2d3 has its CatchHandler @ 001ae364 */
    mmi::utils::Message::setTarget(uVar5,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_78);
                    /* try { // try from 001ae2e8 to 001ae2eb has its CatchHandler @ 001ae374 */
    mmi::utils::Message::post(lVar6);
    std::shared_ptr<mmi::four_g::BasicSimDateInfo>::~shared_ptr(asStack_88);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_78)
    ;
  }
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)a_Stack_68);
  mmi::utils::defaultFutureHolder();
  iVar3 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 001ae32c to 001ae32f has its CatchHandler @ 001ae3a8 */
  mmi::utils::FutureHolder::removeFuture(iVar3);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  return;
}

