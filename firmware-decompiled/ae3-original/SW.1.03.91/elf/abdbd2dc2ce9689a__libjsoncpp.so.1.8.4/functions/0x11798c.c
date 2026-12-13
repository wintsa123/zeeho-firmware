// 功能：功能未能确认；可见对 std::__throw_length_error、_M_reserve_map_at_back 的调用。
// rea decompile_all
// name: std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_new_elements_at_back
// address: 0x11798c
// body: available
// range: 0x11798c-0x117a0b inclusive
// range: 0x117a44-0x117a57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_new_elements_at_back(unsigned long) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_new_elements_at_back
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ulong param_1)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  
  lVar1 = operator-((_Deque_iterator *)(this + 0x30),(_Deque_iterator *)(this + 0x10));
  if (0x3ffffffffffffffU - lVar1 < param_1) {
    std::__throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar3 = param_1 + 7 >> 3;
  _M_reserve_map_at_back(this,uVar3);
  for (uVar4 = 1; uVar4 <= uVar3; uVar4 = uVar4 + 1) {
    lVar1 = *(long *)(this + 0x48);
                    /* try { // try from 001179fc to 001179ff has its CatchHandler @ 00117a0c */
    pvVar2 = operator_new(0x200);
    *(void **)(lVar1 + uVar4 * 8) = pvVar2;
  }
  return;
}

