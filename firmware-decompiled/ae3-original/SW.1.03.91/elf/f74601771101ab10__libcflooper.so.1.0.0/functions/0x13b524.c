// 功能：构造 Message 对象。
// rea decompile_all
// name: mmi::utils::Message::Message
// address: 0x13b524
// body: available
// range: 0x13b524-0x13b5bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Message::Message(unsigned int, std::shared_ptr<mmi::utils::Handler>) */

void __thiscall mmi::utils::Message::Message(Message *this,undefined4 param_1,shared_ptr *param_3)

{
  std::enable_shared_from_this<mmi::utils::Message>::enable_shared_from_this
            ((enable_shared_from_this<mmi::utils::Message> *)(this + 8));
  *(undefined ***)this = &PTR__Message_00169b40;
  *(undefined4 *)(this + 0x18) = param_1;
  std::shared_ptr<void>::shared_ptr((shared_ptr<void> *)(this + 0x20));
  std::weak_ptr<mmi::utils::Handler>::weak_ptr<mmi::utils::Handler,void>
            ((weak_ptr<mmi::utils::Handler> *)(this + 0x30),param_3);
  *(undefined4 *)(this + 0x40) = 2;
  std::
  unordered_map<std::__cxx11::string,mmi::utils::Message::Data,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>>
  ::unordered_map((unordered_map<std::__cxx11::string,mmi::utils::Message::Data,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::Message::Data>>>
                   *)(this + 0x48));
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map((unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)(this + 0x80));
  std::
  unordered_map<std::__cxx11::string,std::shared_ptr<void>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>>
  ::unordered_map((unordered_map<std::__cxx11::string,std::shared_ptr<void>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>>
                   *)(this + 0xb8));
  return;
}

