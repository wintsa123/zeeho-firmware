// 功能：功能未能确认；可见对 mmi::utils::Message::what、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0042d4e0
// address: 0x42d4e0
// body: available
// range: 0x42d4e0-0x42d667 inclusive
// range: 0x42d694-0x42d69f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a94d6383ad23de3affe1838ec6c3ad4aee4d35fb332ab4b0a0c68b8a4885d7ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d4e0(undefined8 param_1,
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_38 [20];
  undefined4 local_24;
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  iVar3 = mmi::utils::Message::what();
  puVar1 = PTR_LAB_00462238;
  if (iVar3 == 1) {
    _mmi_vlog(6,PTR_LAB_00462238,0x4b,"Exiting...");
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&DAT_00465e60);
    if (bVar2) {
      bVar2 = (bool)std::
                    __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                    operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)&DAT_00465e60);
      mmi::utils::Looper::stop(bVar2);
    }
  }
  else if (iVar3 == 2) {
    _mmi_vlog(6,PTR_LAB_00462238,0x55,"Periodic task executed");
    local_24 = 2;
    FUN_0042e218(a_Stack_38,&local_24);
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_38);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,(shared_ptr *)&DAT_00465e70);
                    /* try { // try from 0042d5cc to 0042d5cf has its CatchHandler @ 0042d668 */
    mmi::utils::Message::setTarget(uVar5,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    uVar5 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_00465e60);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,(shared_ptr *)a_Stack_38);
                    /* try { // try from 0042d608 to 0042d60b has its CatchHandler @ 0042d678 */
    mmi::utils::Looper::post(uVar5,asStack_10,1000000);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_38)
    ;
  }
  else {
    std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_2);
    uVar4 = mmi::utils::Message::what();
    _mmi_vlog(6,puVar1,0x5f,"Unknown message %d received",uVar4);
  }
  return;
}

