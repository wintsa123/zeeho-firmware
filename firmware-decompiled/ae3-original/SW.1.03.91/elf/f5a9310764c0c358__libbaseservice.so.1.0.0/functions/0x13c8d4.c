// 功能：功能未能确认；可见对 mmi::utils::Message::setWhat、shared_ptr 的调用。
// rea decompile_all
// name: mmi::utils::BaseService::postMsg
// address: 0x13c8d4
// body: available
// range: 0x13c8d4-0x13c973 inclusive
// range: 0x13c998-0x13c9a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseService::postMsg(unsigned int, long) */

void mmi::utils::BaseService::postMsg(uint param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  bVar1 = std::operator==((shared_ptr *)((ulong)param_1 + 0x18),(_func_decltype_nullptr *)0x0);
  if (!bVar1) {
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
                    /* try { // try from 0013c920 to 0013c923 has its CatchHandler @ 0013c984 */
    mmi::utils::Message::setWhat(uVar2);
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr
              (asStack_10,(shared_ptr *)((ulong)param_1 + 0x18));
                    /* try { // try from 0013c94c to 0013c94f has its CatchHandler @ 0013c974 */
    mmi::utils::Message::setTarget(uVar3,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_20);
                    /* try { // try from 0013c964 to 0013c967 has its CatchHandler @ 0013c984 */
    mmi::utils::Message::post(lVar4);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_20)
    ;
  }
  return;
}

