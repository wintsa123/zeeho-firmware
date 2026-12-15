// 功能：功能未能确认；可见对 _M_terminate_output、seekoff 的调用。
// rea decompile_all
// name: std::wfilebuf::_M_seek
// address: 0x210c28
// body: available
// range: 0x210c28-0x210cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::_M_seek(long, std::_Ios_Seekdir, __mbstate_t) */

undefined1  [16] __thiscall
std::wfilebuf::_M_seek(wfilebuf *this,undefined8 param_1,undefined4 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  long local_8;
  
  FUN_001bd9b4(&local_28,0xffffffffffffffff);
  cVar2 = _M_terminate_output(this);
  if (cVar2 != '\0') {
    local_8 = __basic_file<char>::seekoff((__basic_file<char> *)(this + 0x70),param_1,param_3);
    if (local_8 != -1) {
      this[0xb1] = (wfilebuf)0x0;
      this[0xb2] = (wfilebuf)0x0;
      *(undefined8 *)(this + 0xf0) = *(undefined8 *)(this + 0xd8);
      *(undefined8 *)(this + 0xe8) = *(undefined8 *)(this + 0xf0);
      _M_set_buffer(this,-1);
      *(undefined8 *)(this + 0x8c) = param_4;
      FUN_001bd9b4(&local_18,local_8);
      local_28 = local_18;
      uStack_20 = uStack_10;
      FUN_00214628(&local_28,*(undefined8 *)(this + 0x8c));
    }
  }
  auVar1._8_8_ = uStack_20;
  auVar1._0_8_ = local_28;
  return auVar1;
}

