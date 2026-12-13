// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// rea decompile_all
// name: FUN_0011f7fc
// address: 0x11f7fc
// body: available
// range: 0x11f7fc-0x11f973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f830 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0011f7fc(long param_1,int param_2)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0xdf,"context_init_paths");
  }
  if (*(long *)(param_1 + 0xb8) == 0) {
    uVar4 = FUN_0011cb4c();
    *(undefined8 *)(param_1 + 0xb8) = uVar4;
    pFVar1 = _stderr;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_0011d59c(param_1,"utab path initialized to: %s",*(undefined8 *)(param_1 + 0xb8));
    }
  }
  if (((param_2 == 0) || (iVar3 = mnt_context_is_nomtab(param_1), pFVar1 = _stderr, iVar3 != 0)) ||
     (uVar6 = *(uint *)(param_1 + 0xc4), (uVar6 >> 0x1c & 1) != 0)) {
    uVar6 = 0;
  }
  else {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libmount","CXT");
      FUN_0011d59c(param_1,"checking for writable tab files");
    }
    *(undefined4 *)(param_1 + 0xb0) = 0;
    lVar5 = mnt_context_switch_target_ns(param_1);
    if (lVar5 != 0) {
      FUN_0011cb94(param_1 + 0xb8,param_1 + 0xc0);
      lVar5 = mnt_context_switch_ns(param_1,lVar5);
      if (lVar5 != 0) {
        *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | 0x10000000;
        return uVar6 & 0x10000000;
      }
    }
    uVar6 = 0xffffec6f;
  }
  return uVar6;
}

