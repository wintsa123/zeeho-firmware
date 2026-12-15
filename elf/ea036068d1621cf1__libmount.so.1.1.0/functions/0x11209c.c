// 功能：功能未能确认；可见对 strncmp、strlen 的调用。
// rea decompile_all
// name: FUN_0011209c
// address: 0x11209c
// body: available
// range: 0x11209c-0x112237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1120dc to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011209c(long param_1,int param_2,char *param_3,size_t param_4,long *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t __n;
  uint __line;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_1 == 0) {
    pcVar3 = "maps";
    __line = 0xdd;
  }
  else if (param_2 == 0) {
    pcVar3 = "nmaps";
    __line = 0xde;
  }
  else if (param_3 == (char *)0x0) {
    pcVar3 = "name";
    __line = 0xdf;
  }
  else {
    if (param_4 != 0) {
      if (param_5 != (long *)0x0) {
        *param_5 = 0;
      }
      lVar5 = 0;
      do {
        if (param_2 <= (int)lVar5) {
          return (undefined8 *)0x0;
        }
        puVar6 = *(undefined8 **)(param_1 + lVar5 * 8);
        for (puVar4 = puVar6;
            (puVar4 != (undefined8 *)0x0 && (pcVar3 = (char *)*puVar4, pcVar3 != (char *)0x0));
            puVar4 = puVar4 + 2) {
          if ((*(uint *)((long)puVar4 + 0xc) >> 3 & 1) == 0) {
            iVar2 = strncmp(pcVar3,param_3,param_4);
            if ((iVar2 == 0) &&
               ((cVar1 = pcVar3[param_4], cVar1 == '=' || cVar1 == '\0' || (cVar1 == '['))))
            goto LAB_001121d8;
          }
          else {
            __n = strlen(pcVar3);
            if ((__n != 0) &&
               ((iVar2 = strncmp(param_3,pcVar3,__n), iVar2 == 0 && (param_3 + __n != (char *)0x0)))
               ) {
LAB_001121d8:
              if (param_5 == (long *)0x0) {
                return puVar6;
              }
              *param_5 = (long)puVar4;
              return puVar6;
            }
          }
        }
        lVar5 = lVar5 + 1;
      } while( true );
    }
    pcVar3 = "namelen";
    __line = 0xe0;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"libmount/src/optmap.c",__line,"mnt_optmap_get_entry");
}

