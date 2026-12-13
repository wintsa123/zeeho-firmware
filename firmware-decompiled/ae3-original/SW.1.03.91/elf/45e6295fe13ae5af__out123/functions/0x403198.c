// 功能：功能未能确认；可见对 exit、atof 的调用。
// rea decompile_all
// name: FUN_00403198
// address: 0x403198
// body: available
// range: 0x403198-0x4032ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403218 to 0x401980 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403198(int param_1,long param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  long lVar5;
  undefined8 *puVar6;
  double *pdVar7;
  
  uVar2 = *(uint *)(param_3 + 0x10);
  if ((uVar2 & 1) == 0) {
    puVar6 = *(undefined8 **)(param_3 + 0x20);
    if (puVar6 != (undefined8 *)0x0) {
      if ((uVar2 >> 1 & 1) == 0) {
        if ((uVar2 >> 3 & 1) == 0) {
          if ((uVar2 >> 2 & 1) == 0) {
            iVar3 = 0x42;
LAB_00403200:
            fprintf(stderr,
                    "src/getlopt.c:%i Option without type flag! This is a programming error! Developer: fix this ASAP to regain your honor.\n"
                    ,iVar3);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          *(int *)puVar6 = (int)*(undefined8 *)(param_3 + 0x28);
        }
        else {
          *puVar6 = *(undefined8 *)(param_3 + 0x28);
        }
      }
      else {
        *(char *)puVar6 = (char)*(undefined8 *)(param_3 + 0x28);
      }
    }
  }
  else {
    if (param_1 <= DAT_00417238) {
      return 0xfffffffe;
    }
    lVar1 = (long)DAT_00417238;
    pdVar7 = *(double **)(param_3 + 0x20);
    lVar5 = (long)DAT_00417a00;
    DAT_00417238 = DAT_00417238 + 1;
    DAT_00417a00 = 0;
    DAT_00417ac8 = (char *)(*(long *)(param_2 + lVar1 * 8) + lVar5);
    if (pdVar7 != (double *)0x0) {
      if ((uVar2 >> 1 & 1) == 0) {
        if ((uVar2 >> 3 & 1) == 0) {
          if ((uVar2 >> 2 & 1) == 0) {
            if ((uVar2 >> 4 & 1) == 0) {
              iVar3 = 0x5a;
              goto LAB_00403200;
            }
            dVar4 = atof(DAT_00417ac8);
            *pdVar7 = dVar4;
          }
          else {
            iVar3 = atoi(DAT_00417ac8);
            *(int *)pdVar7 = iVar3;
          }
          goto LAB_004031c0;
        }
        dVar4 = (double)atol(DAT_00417ac8);
      }
      else {
        dVar4 = (double)FUN_00404254();
      }
      *pdVar7 = dVar4;
    }
  }
LAB_004031c0:
  if (*(code **)(param_3 + 0x18) != (code *)0x0) {
    (**(code **)(param_3 + 0x18))(DAT_00417ac8);
  }
  return 0xfffffffd;
}

