// 功能：功能未能确认；可见对 __assert_fail、fputs 的调用。
// rea decompile_all
// name: FUN_004134a8
// address: 0x4134a8
// body: available
// range: 0x4134a8-0x41367f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4134ec to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004134a8(long param_1,uint param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *param2;
  uint uVar6;
  long lVar7;
  FILE *__stream;
  
  lVar7 = *(long *)(param_1 + 0x14c0);
  if (lVar7 == 0) {
    pcVar4 = "p";
    uVar6 = 0x283e;
LAB_004134ec:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"shell.c",uVar6,"expertFinish");
  }
  uVar6 = param_2 & 1;
  if (param_3 == (long *)0x0) {
    uVar6 = 1;
  }
  if (uVar6 == 0) {
    if (*param_3 != 0) {
      pcVar4 = "bCancel || pzErr==0 || *pzErr==0";
      uVar6 = 0x283f;
      goto LAB_004134ec;
    }
LAB_00413564:
    iVar1 = *(int *)(param_1 + 0x14c8);
    __stream = *(FILE **)(param_1 + 0x20);
    iVar2 = FUN_004122a8(lVar7,param_3);
    if (iVar2 != 0) goto LAB_00413538;
    iVar3 = FUN_00412e10(lVar7);
    iVar2 = 0;
    if (iVar1 != 0) {
      pcVar4 = (char *)FUN_00412e2c(lVar7,0,4);
      fputs("-- Candidates -----------------------------\n",__stream);
      fprintf(__stream,"%s\n",pcVar4);
    }
    while (iVar2 < iVar3) {
      uVar5 = FUN_00412e2c(lVar7,iVar2,1);
      pcVar4 = (char *)FUN_00412e2c(lVar7,iVar2,2);
      param2 = (char *)FUN_00412e2c(lVar7,iVar2,3);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "(no new indexes)\n";
      }
      iVar2 = iVar2 + 1;
      if (iVar1 != 0) {
        fprintf(__stream,"-- Query %d --------------------------------\n",iVar2);
        fprintf(__stream,"%s\n\n",uVar5);
      }
      fprintf(__stream,"%s\n",pcVar4);
      fprintf(__stream,"%s\n",param2);
    }
  }
  else if (param_2 == 0) goto LAB_00413564;
  iVar2 = 0;
LAB_00413538:
  FUN_00412ea4(lVar7);
  *(undefined8 *)(param_1 + 0x14c0) = 0;
  return iVar2;
}

