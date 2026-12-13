// 功能：功能未能确认；可见对 nettle_sexp_iterator_enter_list、strlen 的调用。
// rea decompile_all
// name: nettle_sexp_iterator_assoc
// address: 0x10896c
// body: available
// range: 0x10896c-0x108ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1089e0 to 0x107c70 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nettle_sexp_iterator_assoc(void *param_1,uint param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  size_t __n;
  char *__s;
  ulong uVar4;
  uint uVar5;
  int aiStack_270 [128];
  
  lVar1 = -((ulong)param_2 * 4 + 0x1e & 0x7fffffff0);
  for (lVar3 = 0; (uint)lVar3 < param_2; lVar3 = lVar3 + 1) {
    *(undefined4 *)((long)aiStack_270 + lVar3 * 4 + lVar1 + 0x200) = 0;
  }
  uVar5 = 0;
  do {
    iVar2 = *(int *)((long)param_1 + 0x24);
    if (iVar2 == 1) {
      iVar2 = nettle_sexp_iterator_enter_list(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(int *)((long)param_1 + 0x24) == 0) && (*(long *)((long)param_1 + 0x30) == 0)) {
        for (uVar4 = 0; param_2 != uVar4; uVar4 = uVar4 + 1) {
          __s = *(char **)(param_3 + uVar4 * 8);
          __n = strlen(__s);
          if ((__n == *(size_t *)((long)param_1 + 0x38)) &&
             (iVar2 = memcmp(__s,*(void **)((long)param_1 + 0x40),__n), iVar2 == 0)) {
            if (*(int *)((long)aiStack_270 + uVar4 * 4 + lVar1 + 0x200) != 0) {
              return 0;
            }
            iVar2 = nettle_sexp_iterator_next(param_1);
            if (iVar2 == 0) {
              return 0;
            }
            uVar5 = uVar5 + 1;
            *(undefined4 *)((long)aiStack_270 + uVar4 * 4 + lVar1 + 0x200) = 1;
            memcpy((void *)(param_4 + uVar4 * 0x48),param_1,0x48);
            break;
          }
        }
      }
      iVar2 = nettle_sexp_iterator_exit_list(param_1);
    }
    else {
      if (iVar2 != 0) {
        if (iVar2 != 2) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar2 = nettle_sexp_iterator_exit_list(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        if (uVar5 == param_2) {
          return 1;
        }
        return 0;
      }
      iVar2 = nettle_sexp_iterator_next(param_1);
    }
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}

