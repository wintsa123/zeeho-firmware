// 功能：功能未能确认；可见对 getpid、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001122d4
// address: 0x1122d4
// body: available
// range: 0x1122d4-0x1124a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112300 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_001122d4(long *param_1,ulong *param_2,long *param_3,long *param_4,undefined8 *param_5)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  FILE *param0;
  __pid_t param2;
  char *pcVar4;
  uint __line;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (param_1 == (long *)0x0) {
    pcVar4 = "optstr";
    __line = 0x3c;
  }
  else {
    pcVar4 = (char *)*param_1;
    if (pcVar4 != (char *)0x0) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = 0;
      }
      if (param_3 != (long *)0x0) {
        *param_3 = 0;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = 0;
      }
      if (param_5 != (undefined8 *)0x0) {
        *param_5 = 0;
      }
      while (param0 = _stderr, *pcVar4 == ',') {
        pcVar4 = pcVar4 + 1;
        if (pcVar4 == (char *)0x0) {
          return 1;
        }
      }
      pcVar8 = (char *)0x0;
      pcVar5 = (char *)0x0;
      bVar3 = false;
      pcVar6 = pcVar4;
      do {
        cVar2 = *pcVar6;
        if (cVar2 == '\0') {
          return 1;
        }
        if (pcVar5 == (char *)0x0) {
          pcVar5 = pcVar6;
        }
        if (cVar2 == '\"') {
          bVar3 = (bool)(bVar3 ^ 1);
        }
        if (!bVar3) {
          if (pcVar8 == (char *)0x0 && pcVar5 < pcVar6) {
            if (cVar2 != '=') {
              pcVar8 = (char *)0x0;
              goto LAB_001123a4;
            }
            pcVar8 = pcVar6;
          }
          else {
LAB_001123a4:
            if (cVar2 == ',') {
              pcVar7 = pcVar6;
              goto LAB_001123b0;
            }
          }
          if ((pcVar6[1] == '\0') && (pcVar7 = pcVar6 + 1, pcVar6 != (char *)0xffffffffffffffff)) {
LAB_001123b0:
            if (pcVar7 <= pcVar5) {
              if ((DAT_00154eac >> 3 & 1) != 0) {
                param2 = getpid();
                fprintf(param0,"%d: %s: %8s: ",param2,"libmount","OPTIONS");
                FUN_00112238("parse error: \"%s\"",pcVar4);
              }
              return 0xffffffea;
            }
            if (param_2 != (ulong *)0x0) {
              *param_2 = (ulong)pcVar5;
            }
            if (param_3 != (long *)0x0) {
              lVar1 = (long)pcVar7 - (long)pcVar5;
              if (pcVar8 != (char *)0x0) {
                lVar1 = (long)pcVar8 - (long)pcVar5;
              }
              *param_3 = lVar1;
            }
            pcVar4 = pcVar7;
            if (*pcVar7 != '\0') {
              pcVar4 = pcVar7 + 1;
            }
            *param_1 = (long)pcVar4;
            if (pcVar8 == (char *)0x0) {
              return 0;
            }
            if (param_4 != (long *)0x0) {
              *param_4 = (long)(pcVar8 + 1);
            }
            if (param_5 == (undefined8 *)0x0) {
              return 0;
            }
            *param_5 = pcVar7 + (-1 - (long)pcVar8);
            return 0;
          }
        }
        pcVar6 = pcVar6 + 1;
        if (pcVar6 == (char *)0x0) {
          return 1;
        }
      } while( true );
    }
    pcVar4 = "*optstr";
    __line = 0x3d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar4,"libmount/src/optstr.c",__line,"mnt_optstr_parse_next");
}

