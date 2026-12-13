// 功能：功能未能确认；可见对 _dl_debug_printf、memcpy 的调用。
// rea decompile_all
// name: FUN_001063ac
// address: 0x1063ac
// body: available
// range: 0x1063ac-0x1063af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001064b4) */
/* WARNING: Removing unreachable block (ram,0x001064c0) */
/* WARNING: Removing unreachable block (ram,0x00106698) */
/* WARNING: Removing unreachable block (ram,0x00106508) */
/* WARNING: Removing unreachable block (ram,0x00106644) */
/* WARNING: Removing unreachable block (ram,0x00106658) */
/* WARNING: Removing unreachable block (ram,0x00106534) */
/* WARNING: Removing unreachable block (ram,0x00106660) */
/* WARNING: Removing unreachable block (ram,0x00106668) */
/* WARNING: Removing unreachable block (ram,0x001066ac) */
/* WARNING: Removing unreachable block (ram,0x001066d0) */
/* WARNING: Removing unreachable block (ram,0x001066e0) */
/* WARNING: Removing unreachable block (ram,0x00106888) */
/* WARNING: Removing unreachable block (ram,0x0010668c) */
/* WARNING: Removing unreachable block (ram,0x0010653c) */
/* WARNING: Removing unreachable block (ram,0x00106548) */
/* WARNING: Removing unreachable block (ram,0x00106550) */
/* WARNING: Removing unreachable block (ram,0x001065b0) */
/* WARNING: Removing unreachable block (ram,0x001065cc) */
/* WARNING: Removing unreachable block (ram,0x0010655c) */
/* WARNING: Removing unreachable block (ram,0x00106568) */
/* WARNING: Removing unreachable block (ram,0x00106914) */
/* WARNING: Removing unreachable block (ram,0x00106580) */
/* WARNING: Removing unreachable block (ram,0x001065d4) */
/* WARNING: Removing unreachable block (ram,0x001065f0) */
/* WARNING: Removing unreachable block (ram,0x00106798) */
/* WARNING: Removing unreachable block (ram,0x001067a0) */
/* WARNING: Removing unreachable block (ram,0x001067bc) */
/* WARNING: Removing unreachable block (ram,0x001067e4) */
/* WARNING: Removing unreachable block (ram,0x001068a0) */
/* WARNING: Removing unreachable block (ram,0x001068b0) */
/* WARNING: Removing unreachable block (ram,0x001067ec) */
/* WARNING: Removing unreachable block (ram,0x001067f0) */
/* WARNING: Removing unreachable block (ram,0x001067fc) */
/* WARNING: Removing unreachable block (ram,0x00106804) */
/* WARNING: Removing unreachable block (ram,0x00106608) */
/* WARNING: Removing unreachable block (ram,0x00106614) */
/* WARNING: Removing unreachable block (ram,0x00106618) */

undefined8 FUN_001063ac(undefined8 param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_1e0 [128];
  char *pcStack_d8;
  long *plStack_b8;
  
  plStack_b8 = (long *)*param_4;
  if (plStack_b8 != (long *)0x0) {
    lVar6 = *plStack_b8;
    pcStack_d8 = (char *)0x0;
    lVar2 = -(max_dirnamelen + param_2 + 0x1eU & 0xfffffffffffffff0);
    do {
      if ((_rtld_global_ro & 1) != 0) {
        lVar4 = *(long *)(lVar6 + 8);
        if ((char *)lVar4 != pcStack_d8) {
          pcStack_d8 = *(char **)(lVar6 + 0x10);
          uVar1 = max_dirnamelen + 0xf;
          _dl_debug_printf(" search path=");
          lVar3 = *plStack_b8;
          if ((lVar3 != 0) && (lVar4 == *(long *)(lVar3 + 8))) {
            plVar5 = plStack_b8;
            do {
              memcpy(auStack_1e0 + (lVar2 - (uVar1 & 0xfffffffffffffff0)) + 0x80,
                     *(void **)(lVar3 + 0x18),*(size_t *)(lVar3 + 0x20));
              plVar5 = plVar5 + 1;
              lVar3 = *plVar5;
              if (lVar3 == 0) break;
            } while (lVar4 == *(long *)(lVar3 + 8));
          }
          if (pcStack_d8 == (char *)0x0) {
            _dl_debug_printf_c("\t\t(%s)\n",lVar4);
          }
          else {
            if (*pcStack_d8 == '\0') {
              pcStack_d8 = "<main program>";
              if ((char *)*_dl_argv != (char *)0x0) {
                pcStack_d8 = (char *)*_dl_argv;
              }
            }
            _dl_debug_printf_c("\t\t(%s from file %s)\n",lVar4,pcStack_d8);
          }
          pcStack_d8 = (char *)lVar4;
        }
      }
      memcpy(auStack_1e0 + lVar2 + 0x80,*(void **)(lVar6 + 0x18),*(size_t *)(lVar6 + 0x20));
      plStack_b8 = plStack_b8 + 1;
      lVar6 = *plStack_b8;
    } while (lVar6 != 0);
    if (*(int *)(param_4 + 1) != 0) {
      free((void *)*param_4);
    }
    if (param_4 != &env_path_list && param_4 != &rtld_search_dirs) {
      *param_4 = 0xffffffffffffffff;
    }
  }
  return 0xffffffff;
}

