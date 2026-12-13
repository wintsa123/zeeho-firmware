// 功能：功能未能确认；可见对 fd、ioctl 的调用。
// rea decompile_all
// name: std::__basic_file<char>::showmanyc
// address: 0x353de8
// body: available
// range: 0x353de8-0x353eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__basic_file<char>::showmanyc() */

long __thiscall std::__basic_file<char>::showmanyc(__basic_file<char> *this)

{
  int iVar1;
  __off64_t _Var2;
  int local_8c;
  pollfd local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  local_8c = 0;
  iVar1 = fd(this);
  iVar1 = ioctl(iVar1,0x541b,&local_8c);
  if ((iVar1 == 0) && (-1 < local_8c)) {
    return (long)local_8c;
  }
  local_88.fd = fd(this);
  local_88.events = 1;
  iVar1 = poll(&local_88,1,0);
  if (0 < iVar1) {
    iVar1 = fd(this);
    iVar1 = __fxstat64(0,iVar1,(stat64 *)auStack_80);
    if ((iVar1 == 0) && ((local_70 & 0xf000) == 0x8000)) {
      iVar1 = fd(this);
      _Var2 = lseek64(iVar1,0,1);
      return local_50 - _Var2;
    }
  }
  return 0;
}

