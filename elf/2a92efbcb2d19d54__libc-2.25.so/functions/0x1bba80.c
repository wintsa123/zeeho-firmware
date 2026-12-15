// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: posix_spawn_file_actions_addopen
// address: 0x1bba80
// body: available
// range: 0x1bba80-0x1bbb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int posix_spawn_file_actions_addopen
              (posix_spawn_file_actions_t *__file_actions,int __fd,char *__path,int __oflag,
              mode_t __mode)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *__ptr;
  ulong uVar4;
  __spawn_action *p_Var5;
  
  cVar2 = FUN_001bbc08(__fd);
  if (cVar2 == '\0') {
    return 9;
  }
  __ptr = strdup(__path);
  if (__ptr == (char *)0x0) {
    iVar3 = 0xc;
  }
  else {
    uVar1 = __file_actions->__used;
    if (uVar1 == __file_actions->__allocated) {
      iVar3 = FUN_001bb910(__file_actions);
      if (iVar3 != 0) {
        free(__ptr);
        return 0xc;
      }
      uVar1 = __file_actions->__used;
    }
    p_Var5 = __file_actions->__actions;
    uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
    iVar3 = 0;
    *(undefined4 *)(p_Var5 + uVar4) = 2;
    *(int *)(p_Var5 + uVar4 + 8) = __fd;
    *(char **)(p_Var5 + uVar4 + 0x10) = __ptr;
    *(int *)(p_Var5 + uVar4 + 0x18) = __oflag;
    *(mode_t *)(p_Var5 + uVar4 + 0x1c) = __mode;
    __file_actions->__used = uVar1 + 1;
  }
  return iVar3;
}

