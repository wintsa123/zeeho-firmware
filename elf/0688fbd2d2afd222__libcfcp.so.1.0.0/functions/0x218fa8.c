// 功能：CpManager：处理 RpcServiceUpdate 事件。
// rea decompile_all
// name: mmi::cp::CpManager::onRpcServiceUpdate
// address: 0x218fa8
// body: available
// range: 0x218fa8-0x219033 inclusive
// range: 0x219058-0x219067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::onRpcServiceUpdate(bool) */

void __thiscall mmi::cp::CpManager::onRpcServiceUpdate(CpManager *this,bool param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  if (param_1) {
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
                    /* try { // try from 00218fe0 to 00218fe3 has its CatchHandler @ 00219044 */
    mmi::utils::Message::setWhat(uVar1);
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,this + 0x58);
                    /* try { // try from 0021900c to 0021900f has its CatchHandler @ 00219034 */
    mmi::utils::Message::setTarget(uVar2,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
                    /* try { // try from 00219024 to 00219027 has its CatchHandler @ 00219044 */
    mmi::utils::Message::post(lVar3);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_20)
    ;
  }
  return;
}

