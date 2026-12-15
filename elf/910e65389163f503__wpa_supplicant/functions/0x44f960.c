// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044f960
// address: 0x44f960
// body: available
// range: 0x44f960-0x44fa57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0044f960(undefined8 param_1,void *param_2,int param_3)

{
  int iVar1;
  void *__s1;
  undefined2 local_300;
  undefined2 uStack_2fe;
  undefined2 uStack_2fc;
  undefined1 auStack_2f8 [8];
  long local_2f0;
  undefined1 *local_278;
  char *local_1e8;
  void *local_158;
  ushort local_12e;
  
  local_300 = 0xffff;
  uStack_2fe = 0xffff;
  uStack_2fc = 0xffff;
  iVar1 = FUN_00450e50(param_1,auStack_2f8);
  if (-1 < iVar1) {
    if ((local_2f0 == 0) && (param_3 != 0)) {
      if ((local_1e8 != (char *)0x0) && (*local_1e8 != '\0')) {
        if (local_278 == (undefined1 *)0x0) {
          return true;
        }
        return CONCAT11(*local_278,local_278[1]) != 4;
      }
    }
    else if (local_158 != (void *)0x0) {
      for (__s1 = local_158; __s1 != (void *)((long)local_158 + (ulong)(local_12e / 6) * 6);
          __s1 = (void *)((long)__s1 + 6)) {
        iVar1 = memcmp(__s1,param_2,6);
        if (iVar1 == 0) {
          return (bool)2;
        }
        iVar1 = memcmp(__s1,&local_300,6);
        if (iVar1 == 0) {
          return true;
        }
      }
    }
  }
  return false;
}

