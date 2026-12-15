// 功能：功能未能确认。
// rea decompile_all
// name: std::_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>::operator+=
// address: 0x117860
// body: available
// range: 0x117860-0x1178bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::_Deque_iterator<Json::OurReader::ErrorInfo, Json::OurReader::ErrorInfo&,
   Json::OurReader::ErrorInfo*>::TEMPNAMEPLACEHOLDERVALUE(long) */

void __thiscall
std::
_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
::operator+=(_Deque_iterator<Json::OurReader::ErrorInfo,Json::OurReader::ErrorInfo&,Json::OurReader::ErrorInfo*>
             *this,long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar1 = param_1 + (*(long *)this - *(long *)(this + 8) >> 6);
  if ((long)uVar1 < 0) {
    uVar2 = ~(~uVar1 >> 3);
  }
  else {
    if ((long)uVar1 < 8) {
      *(long *)this = *(long *)this + param_1 * 0x40;
      return;
    }
    uVar2 = (long)uVar1 >> 3;
  }
  lVar3 = *(long *)(*(long *)(this + 0x18) + uVar2 * 8);
  *(ulong *)(this + 0x18) = *(long *)(this + 0x18) + uVar2 * 8;
  *(long *)(this + 0x10) = lVar3 + 0x200;
  *(ulong *)this = lVar3 + (uVar1 + uVar2 * -8) * 0x40;
  *(long *)(this + 8) = lVar3;
  return;
}

