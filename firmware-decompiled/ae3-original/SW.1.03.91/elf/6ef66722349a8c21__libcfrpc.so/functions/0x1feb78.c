// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、mmi::utils::Message::setWhat 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::triggerReconnect
// address: 0x1feb78
// body: available
// range: 0x1feb78-0x1feca3 inclusive
// range: 0x1fece8-0x1fecf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::triggerReconnect(int) */

void __thiscall mmi::utils::AsioRpcClient::triggerReconnect(AsioRpcClient *this,int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  string *psVar4;
  long lVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
  _mmi_vlog(4,puVar1,0x3b0,"reconn server %s %d ms",uVar3,param_1);
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_48);
                    /* try { // try from 001febe4 to 001febe7 has its CatchHandler @ 001fecd4 */
  mmi::utils::Message::setWhat(uVar2);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_48);
  std::allocator<char>::allocator();
                    /* try { // try from 001fec0c to 001fec0f has its CatchHandler @ 001fecb4 */
  std::__cxx11::string::string(asStack_38,"clear",aaStack_18);
                    /* try { // try from 001fec20 to 001fec23 has its CatchHandler @ 001feca4 */
  mmi::utils::Message::setInt32(psVar4,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_48);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(this + 0x170));
                    /* try { // try from 001fec5c to 001fec5f has its CatchHandler @ 001fecc4 */
  mmi::utils::Message::setTarget(uVar3,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_48);
                    /* try { // try from 001fec94 to 001fec97 has its CatchHandler @ 001fecd4 */
  mmi::utils::Message::post(lVar5);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_48);
  return;
}

