// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、shared_ptr 的调用。
// rea decompile_all
// name: FUN_00409b18
// address: 0x409b18
// body: available
// range: 0x409b18-0x409bcf inclusive
// range: 0x409bfc-0x409c0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8e7d557b5e923f842997e1da4aba1191e02096241d457f26c276896a49c466ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409b18(void)

{
  bool bVar1;
  undefined8 uVar2;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_38 [20];
  undefined4 local_24;
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&DAT_00424178);
  if (bVar1) {
    local_24 = 1;
    FUN_0040a82c(a_Stack_38,&local_24);
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_38);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,(shared_ptr *)&DAT_00424188);
                    /* try { // try from 00409b80 to 00409b83 has its CatchHandler @ 00409bd0 */
    mmi::utils::Message::setTarget(uVar2,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)&DAT_00424178);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,(shared_ptr *)a_Stack_38);
                    /* try { // try from 00409bb8 to 00409bbb has its CatchHandler @ 00409be0 */
    mmi::utils::Looper::post(uVar2,asStack_10,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_38)
    ;
  }
  return;
}

