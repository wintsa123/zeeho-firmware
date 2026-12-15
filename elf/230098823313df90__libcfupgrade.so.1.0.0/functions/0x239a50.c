// 功能：UpgradeService：处理 RpcClientRequestUpgradeInfo。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleRpcClientRequestUpgradeInfo
// address: 0x239a50
// body: available
// range: 0x239a50-0x239b0f inclusive
// range: 0x239b34-0x239b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleRpcClientRequestUpgradeInfo() */

undefined8 __thiscall
mmi::upgrade::UpgradeService::handleRpcClientRequestUpgradeInfo(UpgradeService *this)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  _mmi_vlog(3,"mmi_upgrade",0x61d,"handle client request upgrade info.");
  if (*(int *)(this + 0x2a0) != 0) {
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
                    /* try { // try from 00239ab4 to 00239ab7 has its CatchHandler @ 00239b20 */
    mmi::utils::Message::setWhat(uVar1);
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,this + 0x290);
                    /* try { // try from 00239ae0 to 00239ae3 has its CatchHandler @ 00239b10 */
    mmi::utils::Message::setTarget(uVar2,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
                    /* try { // try from 00239af8 to 00239afb has its CatchHandler @ 00239b20 */
    mmi::utils::Message::post(lVar3);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_20)
    ;
  }
  return 0;
}

