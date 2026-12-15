// 功能：功能未能确认；可见对 target、shared_ptr 的调用。
// rea decompile_all
// name: mmi::utils::Message::dup
// address: 0x13bdc4
// body: available
// range: 0x13bdc4-0x13be3f inclusive
// range: 0x13be68-0x13be77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Message::dup() const */

void mmi::utils::Message::dup(void)

{
  undefined4 uVar1;
  Message *in_x0;
  long lVar2;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *in_x8;
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  target(in_x0);
                    /* try { // try from 0013be00 to 0013be03 has its CatchHandler @ 0013be40 */
  std::make_shared<mmi::utils::Message,unsigned_int_const&,std::shared_ptr<mmi::utils::Handler>>
            ((uint *)(in_x0 + 0x18),asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  uVar1 = *(undefined4 *)(in_x0 + 0x40);
  lVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(in_x8);
  *(undefined4 *)(lVar2 + 0x40) = uVar1;
  lVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(in_x8);
                    /* try { // try from 0013be38 to 0013be3b has its CatchHandler @ 0013be54 */
  std::
  unordered_map<std::__cxx11::string,mmi::utils::Message::Data,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>>
  ::operator=((unordered_map<std::__cxx11::string,mmi::utils::Message::Data,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>>
               *)(lVar2 + 0x48),(unordered_map *)(in_x0 + 0x48));
  return;
}

