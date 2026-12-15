// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FillReadBuffer
// address: 0x102a90
// body: available
// range: 0x102a90-0x102b23 inclusive
// range: 0x102b28-0x102b57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FillReadBuffer(long param_1,void *param_2,void *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  size_t __n;
  
  __n = (size_t)param_5;
  if (param_2 != param_3 && param_5 != 0) {
    memcpy(param_2,param_3,__n);
    *(int *)(param_1 + 0x106c) = param_5;
  }
  if (param_6 != 0) {
    (**(code **)(*(long *)(param_1 + 0x810) + 0x68))(param_6,*(long *)(param_1 + 0x810));
  }
  param_4 = param_4 - param_5;
  iVar1 = (**(code **)(*(long *)(param_1 + 0x810) + 0x60))
                    ((long)param_2 + __n,param_4,*(long *)(param_1 + 0x810));
  if (iVar1 < param_4) {
    memset((void *)((long)param_2 + __n + (long)iVar1),0,(long)(param_4 - iVar1));
  }
  return iVar1;
}

