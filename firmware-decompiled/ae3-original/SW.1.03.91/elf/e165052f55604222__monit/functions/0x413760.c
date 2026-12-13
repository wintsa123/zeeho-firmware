// 功能：功能未能确认；可见对 __errno_location、glob64 的调用。
// rea decompile_all
// name: FUN_00413760
// address: 0x413760
// body: available
// range: 0x413760-0x413973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4138dc to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00413760(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *pFVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  glob64_t local_48;
  
  piVar2 = __errno_location();
  *piVar2 = 0;
  iVar1 = glob64(param_1,2,(__errfunc *)0x0,&local_48);
  if (iVar1 == 0) {
    for (uVar10 = 0; uVar10 < local_48.gl_pathc; uVar10 = uVar10 + 1) {
      pcVar3 = local_48.gl_pathv[uVar10];
      sVar4 = strlen(pcVar3);
      if (((sVar4 != 0) && (pcVar3[sVar4 - 1] != '~')) && (pcVar3[sVar4 - 1] != '/')) {
        iVar1 = Str_cmp(DAT_004a5c98,pcVar3);
        if (iVar1 != 0) {
          lVar11 = 0;
          do {
            if (buffer_stack_ptr <= (int)lVar11) {
              pFVar5 = fopen64(pcVar3,"r");
              if (pFVar5 == (FILE *)0x0) {
                pcVar6 = strerror(*piVar2);
                yyerror("Cannot include file \'%s\' -- %s",pcVar3,pcVar6);
              }
              else {
                uVar7 = yy_create_buffer(pFVar5,0x4000);
                if (0x1ff < buffer_stack_ptr) {
                  yyerror("include files limit reached");
                    /* WARNING: Subroutine does not return */
                  exit(1);
                }
                lVar11 = (long)buffer_stack_ptr;
                lVar8 = lVar11 * 0x18;
                *(undefined4 *)(buffer_stack + lVar8) = lineno;
                *(undefined8 *)(buffer_stack + lVar8 + 8) = currentfile;
                if (DAT_004a28d0 == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *(undefined8 *)(DAT_004a28d0 + DAT_004a28d8 * 8);
                }
                buffer_stack_ptr = buffer_stack_ptr + 1;
                lineno = 1;
                *(undefined8 *)(buffer_stack + lVar11 * 0x18 + 0x10) = uVar9;
                currentfile = Str_dup(pcVar3);
                yy_switch_to_buffer(uVar7);
                DAT_004a28b0 = 1;
              }
              goto LAB_00413810;
            }
            lVar8 = lVar11 * 0x18;
            lVar11 = lVar11 + 1;
            iVar1 = Str_cmp(*(char **)(buffer_stack + lVar8 + 8),pcVar3);
          } while (iVar1 != 0);
        }
        yywarning("Include loop detected when trying to include %s",pcVar3);
      }
LAB_00413810:
    }
    globfree64(&local_48);
  }
  else if (*piVar2 != 0) {
    pcVar3 = strerror(*piVar2);
    yywarning("Include failed -- %s",pcVar3);
  }
  return;
}

