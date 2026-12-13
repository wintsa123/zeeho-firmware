// 功能：功能未能确认；可见对 shared_lock、find 的调用。
// rea decompile_all
// name: mmi::input::InputManagerClient::unRegisterLongEvent
// address: 0x168460
// body: available
// range: 0x168460-0x1684e3 inclusive
// range: 0x1684f8-0x168503 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::unRegisterLongEvent(mmi::input::KeyCode) */

undefined8 __thiscall
mmi::input::InputManagerClient::unRegisterLongEvent(InputManagerClient *this,undefined1 param_2)

{
  char cVar1;
  undefined1 local_29;
  InputManagerClient *local_28;
  undefined8 local_20;
  shared_lock<std::shared_mutex> asStack_18 [16];
  undefined8 local_8;
  
  local_29 = param_2;
  local_28 = this;
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_18,(shared_mutex *)(this + 0x178));
                    /* try { // try from 00168490 to 001684cf has its CatchHandler @ 001684e4 */
  local_20 = std::
             map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
             ::find((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                     *)(local_28 + 0x78),&local_29);
  local_8 = std::
            map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
            ::end((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                   *)(local_28 + 0x78));
  cVar1 = std::_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,unsigned_int>>::operator!=
                    ((_Rb_tree_iterator<std::pair<mmi::input::KeyCode_const,unsigned_int>> *)
                     &local_20,(_Rb_tree_iterator *)&local_8);
  if (cVar1 != '\0') {
    std::
    map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
    ::erase_abi_cxx11_((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
                        *)(local_28 + 0x78),local_20);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_18);
  return 0;
}

