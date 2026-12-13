// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012d474
// address: 0x12d474
// body: available
// range: 0x12d474-0x12d57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012d474(char *param_1,undefined1 *param_2,char param_3)

{
  long lVar1;
  undefined2 *puVar2;
  size_t sVar3;
  ulong __n;
  
  *param_2 = 0;
  lVar1 = (*(code *)PTR_calloc_00161b38)(1,0x30);
  if (lVar1 != 0) {
    puVar2 = (undefined2 *)(*(code *)PTR_calloc_00161b38)(1,0x6e);
    *(undefined2 **)(lVar1 + 0x20) = puVar2;
    if (puVar2 == (undefined2 *)0x0) {
      (*(code *)PTR_free_00161b20)(lVar1);
    }
    else {
      *puVar2 = 1;
      sVar3 = strlen(param_1);
      __n = sVar3 + 1;
      if (__n < 0x6d) {
        *(undefined8 *)(lVar1 + 4) = 0x100000001;
        *(int *)(lVar1 + 0x10) = (int)__n + 2;
        if (param_3 == '\0') {
          puVar2 = puVar2 + 1;
        }
        else {
          puVar2 = (undefined2 *)((long)puVar2 + 3);
          __n = sVar3;
        }
        memcpy(puVar2,param_1,__n);
        return lVar1;
      }
      (*(code *)PTR_free_00161b20)(puVar2);
      (*(code *)PTR_free_00161b20)(lVar1);
      *param_2 = 1;
    }
  }
  return 0;
}

