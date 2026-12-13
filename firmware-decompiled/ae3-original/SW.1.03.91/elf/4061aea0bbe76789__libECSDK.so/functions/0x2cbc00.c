// 功能：加载 file。
// rea decompile_all
// name: load_file
// address: 0x2cbc00
// body: available
// range: 0x2cbc00-0x2cbd43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * load_file(char *param_1,int *param_2)

{
  int __fd;
  int iVar1;
  __off_t _Var2;
  size_t sVar3;
  void *__buf;
  
  __fd = open(param_1,0);
  if (__fd < 0) {
    return (void *)0x0;
  }
  _Var2 = lseek(__fd,0,2);
  iVar1 = (int)_Var2;
  if ((iVar1 < 0) || (_Var2 = lseek(__fd,0,0), _Var2 != 0)) {
    close(__fd);
    __buf = (void *)0x0;
  }
  else {
    __buf = malloc((long)(iVar1 + 1));
    if (__buf == (void *)0x0) {
      close(__fd);
    }
    else {
      sVar3 = read(__fd,__buf,(long)iVar1);
      if (sVar3 != (long)iVar1) {
        close(__fd);
        free(__buf);
        return (void *)0x0;
      }
      close(__fd);
      *(undefined1 *)((long)__buf + sVar3) = 0;
      if (param_2 != (int *)0x0) {
        *param_2 = iVar1;
      }
    }
  }
  return __buf;
}

