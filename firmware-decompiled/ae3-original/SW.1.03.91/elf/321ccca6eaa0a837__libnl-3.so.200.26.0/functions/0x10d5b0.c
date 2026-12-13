// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: nl_cache_mngr_alloc
// address: 0x10d5b0
// body: available
// range: 0x10d5b0-0x10d763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d618 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl_cache_mngr_alloc(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *param5;
  void *pvVar4;
  long lVar5;
  int *piVar6;
  
  if ((param_3 >> 1 & 1) != 0) {
    fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngr.c",0x96,"nl_cache_mngr_alloc")
    ;
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache_mngr.c",0x96,"nl_cache_mngr_alloc");
  }
  uVar1 = param_3 & 2;
  param5 = calloc(1,0x28);
  if (param5 == (int *)0x0) {
    return 0xfffffffb;
  }
  if (param_1 == 0) {
    param_1 = nl_socket_alloc();
    if (param_1 != 0) {
      param_3 = param_3 | 2;
      goto LAB_0010d668;
    }
  }
  else {
LAB_0010d668:
    *param5 = param_2;
    param5[1] = param_3;
    param5[2] = 0x10;
    *(long *)(param5 + 4) = param_1;
    pvVar4 = calloc(0x10,0x20);
    *(void **)(param5 + 8) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      nl_socket_disable_seq_check(param_1);
      uVar3 = nl_connect(*(undefined8 *)(param5 + 4),param_2);
      if (((int)uVar3 < 0) ||
         (uVar3 = nl_socket_set_nonblocking(*(undefined8 *)(param5 + 4)), (int)uVar3 < 0))
      goto LAB_0010d654;
      lVar5 = nl_socket_alloc();
      *(long *)(param5 + 6) = lVar5;
      if (lVar5 != 0) {
        uVar3 = nl_connect(lVar5,param_2);
        if (-1 < (int)uVar3) {
          if (0 < nl_debug) {
            piVar6 = __errno_location();
            iVar2 = *piVar6;
            fprintf(_stderr,
                    "DBG<1>%20s:%-4u %s: Allocated cache manager %p, protocol %d, %d caches\n",
                    "lib/cache_mngr.c",0xbf,"nl_cache_mngr_alloc",param5,param_2,param5[2]);
            *piVar6 = iVar2;
          }
          *param_4 = param5;
          return uVar1;
        }
        nl_socket_free(*(undefined8 *)(param5 + 6));
        goto LAB_0010d654;
      }
    }
  }
  uVar3 = 0xfffffffb;
LAB_0010d654:
  nl_cache_mngr_free(param5);
  return uVar3;
}

