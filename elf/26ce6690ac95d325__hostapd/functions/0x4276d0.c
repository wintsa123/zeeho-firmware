// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004276d0
// address: 0x4276d0
// body: available
// range: 0x4276d0-0x4277d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004276d0(long *param_1)

{
  char *param3;
  uint param5;
  uint param4;
  int iVar1;
  char *__ptr;
  ulong __size;
  uint uVar2;
  ulong uVar3;
  char *param0;
  char *param1;
  
  if ((int)param_1[1] != 0) {
    __size = (ulong)(uint)((int)param_1[1] * 0x1e);
    __ptr = malloc(__size);
    if (__ptr != (char *)0x0) {
      uVar3 = 0;
      param0 = __ptr;
      while( true ) {
        uVar2 = (uint)uVar3;
        if (*(uint *)(param_1 + 1) <= uVar2) {
          return __ptr;
        }
        param1 = __ptr + (__size - (long)param0);
        param3 = ",";
        if (uVar2 == 0) {
          param3 = "";
        }
        param4 = *(uint *)(*param_1 + uVar3 * 8);
        param5 = *(uint *)(*param_1 + uVar3 * 8 + 4);
        if (param4 == param5) {
          iVar1 = snprintf(param0,(size_t)param1,"%s%u",param3);
        }
        else {
          iVar1 = snprintf(param0,(size_t)param1,"%s%u-%u",param3,param4,param5);
        }
        if (param1 <= (char *)(long)iVar1) break;
        param0 = param0 + iVar1;
        uVar3 = (ulong)(uVar2 + 1);
      }
      free(__ptr);
    }
  }
  return (char *)0x0;
}

