// 功能：功能未能确认；可见对 __getdents64 的调用。
// rea decompile_all
// name: readdir64
// address: 0x115c98
// body: available
// range: 0x115c98-0x115d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


dirent64 * readdir64(DIR *__dirp)

{
  dirent64 *pdVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  __off64_t _Var5;
  
  iVar2 = rtld_errno;
  uVar4 = *(ulong *)(__dirp + 0x48);
  while( true ) {
    while (uVar4 < *(ulong *)(__dirp + 0x40)) {
      pdVar1 = (dirent64 *)(__dirp + uVar4 + 0x60);
      lVar3 = *(long *)(__dirp + uVar4 + 0x60);
      _Var5 = pdVar1->d_off;
      uVar4 = uVar4 + pdVar1->d_reclen;
      *(ulong *)(__dirp + 0x48) = uVar4;
      *(__off64_t *)(__dirp + 0x50) = _Var5;
      if (lVar3 != 0) {
        return pdVar1;
      }
    }
    lVar3 = __getdents64(*(undefined4 *)__dirp,__dirp + 0x60,*(undefined8 *)(__dirp + 0x38));
    if (lVar3 < 1) break;
    *(long *)(__dirp + 0x40) = lVar3;
    uVar4 = (ulong)*(ushort *)(__dirp + 0x70);
    *(ulong *)(__dirp + 0x48) = uVar4;
    *(undefined8 *)(__dirp + 0x50) = *(undefined8 *)(__dirp + 0x68);
    if (*(long *)(__dirp + 0x60) != 0) {
      return (dirent64 *)(__dirp + 0x60);
    }
  }
  if ((lVar3 == 0) || (rtld_errno == 2)) {
    rtld_errno = iVar2;
    return (dirent64 *)0x0;
  }
  return (dirent64 *)0x0;
}

