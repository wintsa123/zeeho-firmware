// 功能：功能未能确认；可见对 rl_read_key、mbrtowc 的调用。
// rea decompile_all
// name: _rl_read_mbchar
// address: 0x12ef80
// body: available
// range: 0x12ef80-0x12f047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _rl_read_mbchar(char *param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  size_t __n;
  ulong uVar3;
  wchar_t wStack_14;
  mbstate_t local_10;
  mbstate_t local_8;
  
  __n = 0;
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  do {
    if (param_2 <= (int)__n) {
      return __n & 0xffffffff;
    }
    rl_readline_state = rl_readline_state | 0x40;
    local_10 = local_8;
    iVar1 = rl_read_key();
    rl_readline_state = rl_readline_state & 0xffffffffffffffbf;
    if (iVar1 < 0) {
      return __n & 0xffffffff;
    }
    param_1[__n] = (char)iVar1;
    uVar3 = (ulong)((int)__n + 1);
    __n = __n + 1;
    sVar2 = mbrtowc(&wStack_14,param_1,__n,&local_10);
    if (sVar2 == 0xffffffffffffffff) {
      return uVar3;
    }
  } while (sVar2 == 0xfffffffffffffffe);
  if (sVar2 == 0) {
    *param_1 = '\0';
    uVar3 = 1;
  }
  return uVar3;
}

