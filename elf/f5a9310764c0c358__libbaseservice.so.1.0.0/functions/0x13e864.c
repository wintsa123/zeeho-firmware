// 功能：BaseServiceInputEventListener：处理 InputEvent 事件。
// rea decompile_all
// name: mmi::utils::BaseServiceInputEventListener::onInputEvent
// address: 0x13e864
// body: available
// range: 0x13e864-0x13e983 inclusive
// range: 0x13e9e8-0x13e9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseServiceInputEventListener::onInputEvent(mmi::input::KeyCode,
   mmi::input::KeyPressType) */

void mmi::utils::BaseServiceInputEventListener::onInputEvent(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 0013e894 to 0013e8a7 has its CatchHandler @ 0013e9d4 */
  mmi::utils::Message::setPriority(uVar2,1);
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  mmi::utils::Message::setWhat(uVar1);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 0013e8cc to 0013e8cf has its CatchHandler @ 0013e994 */
  std::__cxx11::string::string(asStack_60,"button",aaStack_40);
                    /* try { // try from 0013e8e4 to 0013e8e7 has its CatchHandler @ 0013e984 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 0013e91c to 0013e91f has its CatchHandler @ 0013e9b4 */
  std::__cxx11::string::string(asStack_38,"type",aaStack_18);
                    /* try { // try from 0013e934 to 0013e937 has its CatchHandler @ 0013e9a4 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar2 = *(undefined8 *)(param_1 + 8);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,a_Stack_70);
                    /* try { // try from 0013e96c to 0013e96f has its CatchHandler @ 0013e9c4 */
  BaseService::postMsg(uVar2,asStack_10,0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_70);
  return;
}

