// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011d648
// address: 0x11d648
// body: available
// range: 0x11d648-0x11d70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011d648(void *param_1,size_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *__dest;
  size_t sVar3;
  long lVar4;
  char *__s;
  
  lVar4 = 0;
  while( true ) {
    __s = (&PTR_DAT_001a4d40)[lVar4 * 2];
    if (__s == (char *)0x0) {
      __dest = (void *)FUN_0010ef94(param_2 + 1);
      if (__dest == (void *)0x0) {
        uVar2 = 0;
      }
      else {
        memcpy(__dest,param_1,param_2);
        *(undefined1 *)((long)__dest + param_2) = 0;
        uVar2 = FUN_0011f0f4(__dest);
        FUN_0010f0e4(__dest);
      }
      return uVar2;
    }
    sVar3 = strlen(__s);
    if ((sVar3 == param_2) && (iVar1 = memcmp(__s,param_1,param_2), iVar1 == 0)) break;
    lVar4 = lVar4 + 1;
  }
  return *(undefined4 *)(&DAT_001a4d48 + (long)(int)lVar4 * 0x10);
}

