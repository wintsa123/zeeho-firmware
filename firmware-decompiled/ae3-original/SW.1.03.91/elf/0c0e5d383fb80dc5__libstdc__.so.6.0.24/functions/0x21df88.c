// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: std::streambuf::xsputn
// address: 0x21df88
// body: available
// range: 0x21df88-0x21e063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::streambuf::xsputn(char const*, long) */

long __thiscall std::streambuf::xsputn(streambuf *this,char *param_1,long param_2)

{
  size_t __n;
  size_t sVar1;
  int iVar2;
  long lVar3;
  
  if (param_2 < 1) {
    return 0;
  }
  lVar3 = 0;
  while( true ) {
    sVar1 = *(long *)(this + 0x30) - (long)*(void **)(this + 0x28);
    if (sVar1 != 0) {
      __n = param_2 - lVar3;
      if ((long)sVar1 < param_2 - lVar3) {
        __n = sVar1;
      }
      lVar3 = lVar3 + __n;
      memcpy(*(void **)(this + 0x28),param_1,__n);
      *(size_t *)(this + 0x28) = *(long *)(this + 0x28) + __n;
      if (param_2 <= lVar3) {
        return lVar3;
      }
      param_1 = param_1 + __n;
    }
    if (*(code **)(*(long *)this + 0x68) == overflow) {
      return lVar3;
    }
    iVar2 = (**(code **)(*(long *)this + 0x68))(this,*param_1);
    if (iVar2 == -1) break;
    lVar3 = lVar3 + 1;
    param_1 = param_1 + 1;
    if (param_2 <= lVar3) {
      return lVar3;
    }
  }
  return lVar3;
}

