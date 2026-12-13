// 功能：Message：查找 Object。
// rea decompile_all
// name: mmi::utils::Message::findObject<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
// address: 0x1c7bb0
// body: available
// range: 0x1c7bb0-0x1c7c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool mmi::utils::Message::findObject<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > >(std::__cxx11::string const&,
   std::shared_ptr<std::vector<mmi::notification::NotificationInfo,
   std::allocator<mmi::notification::NotificationInfo> > >*) const */

bool __thiscall
mmi::utils::Message::
findObject<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
          (Message *this,string *param_1,shared_ptr *param_2)

{
  bool bVar1;
  long lVar2;
  __shared_ptr a_Stack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = std::
             unordered_map<std::__cxx11::string,std::shared_ptr<void>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>>
             ::find((unordered_map<std::__cxx11::string,std::shared_ptr<void>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>>
                     *)(this + 0xb8),param_1);
  local_8 = std::
            unordered_map<std::__cxx11::string,std::shared_ptr<void>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>>
            ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_10,(_Node_iterator_base *)&local_8);
  if (bVar1) {
    lVar2 = std::__detail::
            _Node_const_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,false,true>
            ::operator->((_Node_const_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,false,true>
                          *)&local_10);
    std::
    static_pointer_cast<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>,void>
              ((shared_ptr *)(lVar2 + 0x20));
    bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_20);
    if (bVar1) {
      std::
      shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
      ::operator=((shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   *)param_2,a_Stack_20);
    }
    std::
    shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
    ::~shared_ptr((shared_ptr<std::vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>>
                   *)a_Stack_20);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

