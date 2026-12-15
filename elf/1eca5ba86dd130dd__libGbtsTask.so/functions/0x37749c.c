// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtObexUtilAddApplicationParametersHeaderField
// address: 0x37749c
// body: available
// range: 0x37749c-0x377583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint CsrBtObexUtilAddApplicationParametersHeaderField
               (long *param_1,ushort param_2,undefined1 param_3,byte param_4,void *param_5)

{
  ushort uVar1;
  void *__dest;
  undefined1 *puVar2;
  long lVar3;
  ulong __n;
  uint uVar4;
  void *__src;
  
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    uVar4 = param_4 + 5;
    __n = 3;
    puVar2 = (undefined1 *)CsrPmemAlloc(uVar4);
    *param_1 = (long)puVar2;
    lVar3 = 4;
    *puVar2 = 0x4c;
  }
  else {
    __n = (ulong)param_2;
    uVar1 = param_2 + 2 + (ushort)param_4;
    uVar4 = (uint)uVar1;
    __dest = (void *)CsrPmemAlloc(uVar1);
    *param_1 = (long)__dest;
    memcpy(__dest,__src,__n);
    CsrPmemFree(__src);
    lVar3 = __n + 1;
  }
  *(char *)(*param_1 + 1) = (char)(uVar4 >> 8);
  *(char *)(*param_1 + 2) = (char)uVar4;
  *(undefined1 *)(*param_1 + __n) = param_3;
  *(byte *)(*param_1 + lVar3) = param_4;
  if (param_4 != 0) {
    memcpy((void *)(*param_1 + __n + 2),param_5,(ulong)param_4);
  }
  return uVar4;
}

