// 功能：功能未能确认；可见对 realloc、getpid 的调用。
// rea decompile_all
// name: FUN_0010d2a4
// address: 0x10d2a4
// body: available
// range: 0x10d2a4-0x10d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d2d8 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010d2a4(long *param_1,long param_2,long param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  FILE *param0;
  __pid_t param2;
  char *pcVar3;
  void *pvVar4;
  long lVar5;
  uint uVar6;
  
  if (param_1 == (long *)0x0) {
    pcVar3 = "cache";
    uVar6 = 0xb4;
  }
  else if (param_3 == 0) {
    pcVar3 = "value";
    uVar6 = 0xb5;
  }
  else {
    if (param_2 != 0) {
      if (param_1[1] == param_1[2]) {
        lVar1 = param_1[1] + 0x80;
        pvVar4 = realloc((void *)*param_1,lVar1 * 0x18);
        if (pvVar4 == (void *)0x0) {
          return 0xfffffff4;
        }
        *param_1 = (long)pvVar4;
        param_1[2] = lVar1;
      }
      lVar2 = param_1[1];
      lVar5 = lVar2 * 0x18;
      lVar1 = *param_1 + lVar5;
      *(long *)(*param_1 + lVar5) = param_2;
      *(long *)(lVar1 + 8) = param_3;
      *(uint *)(lVar1 + 0x10) = param_4;
      param_1[1] = lVar2 + 1;
      param0 = _stderr;
      uVar6 = DAT_00154eac & 4;
      if ((DAT_00154eac >> 2 & 1) != 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
        pcVar3 = "tag";
        if ((param_4 & 4) != 0) {
          pcVar3 = "path";
        }
        FUN_0010d118(param_1,"add entry [%2zd] (%s): %s: %s",param_1[1],pcVar3,param_3,param_2);
        uVar6 = 0;
      }
      return uVar6;
    }
    pcVar3 = "key";
    uVar6 = 0xb6;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"libmount/src/cache.c",uVar6,"cache_add_entry");
}

