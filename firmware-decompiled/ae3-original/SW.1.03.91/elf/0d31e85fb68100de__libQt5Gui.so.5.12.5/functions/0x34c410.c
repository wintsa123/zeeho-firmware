// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0034c410
// address: 0x34c410
// body: available
// range: 0x34c410-0x34c5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034c410(double *param_1,double *param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
LAB_0034c434:
  lVar3 = (long)param_2 - (long)param_1;
  if (0x100 < lVar3) {
    if (param_3 != 0) {
      lVar3 = lVar3 >> 5;
      dVar12 = param_1[2];
      param_3 = param_3 + -1;
      dVar9 = *param_1;
      dVar10 = param_2[-2];
      pdVar8 = param_1 + lVar3 * 2;
      uVar1 = *(undefined4 *)(param_1 + 1);
      uVar2 = *(undefined4 *)((long)param_1 + 0xc);
      dVar11 = param_1[lVar3 * 2];
      if (dVar11 <= dVar12) {
        if (dVar12 < dVar10) goto LAB_0034c518;
        if (dVar11 < dVar10) goto LAB_0034c4fc;
      }
      else if (dVar10 <= dVar11) {
        if (dVar12 < dVar10) {
LAB_0034c4fc:
          dVar10 = param_2[-1];
          *param_1 = param_2[-2];
          param_1[1] = dVar10;
          *(undefined4 *)(param_2 + -1) = uVar1;
          *(undefined4 *)((long)param_2 + -4) = uVar2;
          param_2[-2] = dVar9;
          goto LAB_0034c528;
        }
LAB_0034c518:
        *param_1 = param_1[2];
        param_1[1] = param_1[3];
        *(undefined4 *)(param_1 + 3) = uVar1;
        *(undefined4 *)((long)param_1 + 0x1c) = uVar2;
        param_1[2] = dVar9;
        goto LAB_0034c528;
      }
      dVar10 = pdVar8[1];
      *param_1 = *pdVar8;
      param_1[1] = dVar10;
      param_1[lVar3 * 2] = dVar9;
      *(undefined4 *)(pdVar8 + 1) = uVar1;
      *(undefined4 *)((long)pdVar8 + 0xc) = uVar2;
LAB_0034c528:
      pdVar5 = param_2;
      pdVar8 = param_1;
      do {
        pdVar6 = pdVar8 + 2;
        dVar9 = *pdVar6;
        if (*param_1 <= dVar9) {
          do {
            pdVar4 = pdVar5;
            pdVar5 = pdVar4 + -2;
          } while (*param_1 < *pdVar5);
          if (pdVar5 <= pdVar6) goto code_r0x0034c558;
          dVar10 = pdVar4[-1];
          uVar1 = *(undefined4 *)(pdVar8 + 3);
          uVar2 = *(undefined4 *)((long)pdVar8 + 0x1c);
          *pdVar6 = *pdVar5;
          pdVar8[3] = dVar10;
          *(undefined4 *)(pdVar4 + -1) = uVar1;
          *(undefined4 *)((long)pdVar4 + -4) = uVar2;
          *pdVar5 = dVar9;
        }
        pdVar8 = pdVar6;
      } while( true );
    }
    lVar7 = (lVar3 >> 4) + -2 >> 1;
    pdVar8 = param_1 + lVar7 * 2;
    while( true ) {
      FUN_0034e3d0(param_1,lVar7,lVar3 >> 4,*pdVar8,pdVar8[1],0);
      if (lVar7 == 0) break;
      lVar7 = lVar7 + -1;
      pdVar8 = pdVar8 + -2;
    }
    while (0x10 < (long)param_2 - (long)param_1) {
      pdVar8 = param_2 + -2;
      dVar9 = *pdVar8;
      dVar10 = param_2[-1];
      dVar11 = param_1[1];
      *pdVar8 = *param_1;
      param_2[-1] = dVar11;
      FUN_0034e3d0(param_1,0,(long)pdVar8 - (long)param_1 >> 4,dVar9,dVar10,0);
      param_2 = pdVar8;
    }
  }
  return;
code_r0x0034c558:
  FUN_0034c410(pdVar6,param_2,param_3);
  param_2 = pdVar6;
  goto LAB_0034c434;
}

