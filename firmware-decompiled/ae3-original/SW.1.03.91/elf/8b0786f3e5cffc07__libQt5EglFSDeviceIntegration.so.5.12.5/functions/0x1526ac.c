// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001526ac
// address: 0x1526ac
// body: available
// range: 0x1526ac-0x15276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001526ac(void *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  char *pcVar1;
  size_t __n;
  void *__dest;
  long lVar2;
  uint uVar3;
  int local_4;
  
  local_4 = 0;
  if (*param_4 != 0) {
    FUN_001418d0(param_3);
    *param_4 = 0;
  }
  if (param_2 != 0) {
    lVar2 = 0;
    __n = (ulong)param_2;
    if (*(char *)((long)param_1 + (ulong)(param_2 - 1)) == '\0') {
      __n = (ulong)(param_2 - 1);
    }
    do {
      uVar3 = (uint)__n;
      if (uVar3 <= (uint)lVar2) {
        if (uVar3 != 0) {
          __dest = (void *)FUN_00141510(param_3,uVar3 + 1,&local_4);
          if (local_4 == 0) {
            memcpy(__dest,param_1,__n);
            *(undefined1 *)((long)__dest + __n) = 0;
          }
          goto LAB_00152734;
        }
        break;
      }
      pcVar1 = (char *)((long)param_1 + lVar2);
      lVar2 = lVar2 + 1;
    } while ((byte)(*pcVar1 - 0x20U) < 0x60);
  }
  __dest = (void *)0x0;
LAB_00152734:
  *param_4 = (long)__dest;
  return local_4;
}

