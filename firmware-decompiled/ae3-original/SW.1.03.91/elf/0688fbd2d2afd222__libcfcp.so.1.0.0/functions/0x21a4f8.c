// 功能：CpLooperHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::cp::CpLooperHandler::onMessageReceived
// address: 0x21a4f8
// body: available
// range: 0x21a4f8-0x21a5bb inclusive
// range: 0x21a5e0-0x21a5eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpLooperHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall mmi::cp::CpLooperHandler::onMessageReceived(undefined8 param_1,shared_ptr *param_2)

{
  bool bVar1;
  long lVar2;
  CpManager *pCVar3;
  __shared_ptr a_Stack_20 [16];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::weak_ptr<mmi::cp::CpManager>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
  if (bVar1) {
    lVar2 = std::__shared_ptr_access<mmi::cp::CpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::cp::CpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)a_Stack_20);
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)(lVar2 + 0x100));
    if (!bVar1) {
      pCVar3 = (CpManager *)
               std::__shared_ptr_access<mmi::cp::CpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::cp::CpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_20);
      std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,param_2);
                    /* try { // try from 0021a57c to 0021a57f has its CatchHandler @ 0021a5bc */
      CpManager::onMessageReceived(pCVar3,asStack_10);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    }
  }
  else {
                    /* try { // try from 0021a5ac to 0021a5af has its CatchHandler @ 0021a5cc */
    _mmi_vlog(4,PTR_s_CpManager_0027f3c8,0x38,"onMessageReceived: CpManager has been destroyed");
  }
  std::shared_ptr<mmi::cp::CpManager>::~shared_ptr((shared_ptr<mmi::cp::CpManager> *)a_Stack_20);
  return;
}

