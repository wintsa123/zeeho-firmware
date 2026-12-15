// 功能：功能未能确认；可见对 __assert_fail、strndup 的调用。
// rea decompile_all
// name: FUN_001318bc
// address: 0x1318bc
// body: available
// range: 0x1318bc-0x1319cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1318f0 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001318bc(long param_1,undefined8 param_2)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  ulong uVar4;
  long local_10;
  size_t local_8;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s","lib/strv.c",0xc1,"strv_split");
  }
  uVar4 = 0;
  local_10 = param_1;
  lVar1 = FUN_00130668(&local_10,&local_8,param_2,0);
  while (uVar4 = (ulong)((int)uVar4 + 1), lVar1 != 0) {
    lVar1 = FUN_00130668(&local_10,&local_8,param_2,0);
  }
  pvVar2 = malloc(uVar4 << 3);
  if (pvVar2 != (void *)0x0) {
    uVar4 = 0;
    local_10 = param_1;
    pcVar3 = (char *)FUN_00130668(&local_10,&local_8,param_2,0);
    while( true ) {
      if (pcVar3 == (char *)0x0) break;
      pcVar3 = strndup(pcVar3,local_8);
      *(char **)((long)pvVar2 + uVar4 * 8) = pcVar3;
      if (pcVar3 == (char *)0x0) {
        FUN_001315f4(pvVar2);
        return (void *)0x0;
      }
      uVar4 = (ulong)((int)uVar4 + 1);
      pcVar3 = (char *)FUN_00130668(&local_10,&local_8,param_2,0);
    }
    *(undefined8 *)((long)pvVar2 + uVar4 * 8) = 0;
  }
  return pvVar2;
}

