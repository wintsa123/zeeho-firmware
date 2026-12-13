// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtUtilSdpCombineMemoryAndFree
// address: 0x4fc788
// body: available
// range: 0x4fc788-0x4fc863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtUtilSdpCombineMemoryAndFree
          (undefined8 *param_1,ushort param_2,undefined8 *param_3,ushort param_4,long *param_5,
          undefined2 *param_6)

{
  int iVar1;
  undefined2 uVar2;
  void *__dest;
  void *__src;
  void *__src_00;
  
  iVar1 = (uint)param_2 + (uint)param_4;
  __src_00 = (void *)*param_1;
  __src = (void *)*param_3;
  if (iVar1 == 0) {
    *param_6 = 0;
    *param_5 = 0;
    return 0;
  }
  uVar2 = (undefined2)iVar1;
  *param_6 = uVar2;
  __dest = (void *)CsrPmemAlloc(uVar2);
  *param_5 = (long)__dest;
  if (param_2 == 0) {
    if (param_4 == 0) goto LAB_004fc7e0;
  }
  else {
    memcpy(__dest,__src_00,(ulong)param_2);
    if (param_4 == 0) goto LAB_004fc7e0;
  }
  memcpy((void *)(*param_5 + (ulong)param_2),__src,(ulong)param_4);
LAB_004fc7e0:
  CsrPmemFree(*param_1);
  CsrPmemFree(*param_3);
  *param_1 = 0;
  *param_3 = 0;
  return 1;
}

