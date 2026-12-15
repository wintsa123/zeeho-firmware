// 功能：功能未能确认；可见对 QBezier::fromPoints、QBezier::bounds 的调用。
// rea decompile_all
// name: FUN_003aa7d4
// address: 0x3aa7d4
// body: available
// range: 0x3aa7d4-0x3aaaf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003aa7d4(float param_1,undefined1 param_2 [16],double param_3,double param_4,long param_5,
                 long *param_6,char param_7,undefined8 param_8,QPointF *param_9)

{
  long lVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined4 uVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  float local_40;
  float fStack_3c;
  double local_30;
  double local_20;
  double local_10;
  
  lVar1 = *param_6;
  pdVar2 = (double *)param_6[1];
  if (*(char *)(param_5 + 0x30) != '\0') {
    dVar9 = *pdVar2;
    *(float *)(param_5 + 0x20) = (float)dVar9;
    *(float *)(param_5 + 0x28) = (float)dVar9;
    dVar9 = pdVar2[1];
    *(undefined1 *)(param_5 + 0x30) = 0;
    *(float *)(param_5 + 0x24) = (float)dVar9;
    *(float *)(param_5 + 0x2c) = (float)dVar9;
  }
  if ((param_7 == '\0') && ((*(uint *)((long)param_6 + 0x14) >> 1 & 1) != 0)) {
    FUN_003aa6cc(param_5,param_6,0);
  }
  uVar7 = *(undefined4 *)(param_5 + 4);
  local_40 = (float)*pdVar2;
  fStack_3c = (float)pdVar2[1];
  FUN_003aaaf4(param_5,&local_40);
  if (lVar1 == 0) {
    for (iVar4 = 1; iVar4 < (int)param_6[2]; iVar4 = iVar4 + 1) {
      FUN_003aa754((float)pdVar2[2],(float)pdVar2[3],param_5);
      pdVar2 = pdVar2 + 2;
    }
  }
  else {
    for (iVar4 = 1; iVar4 < (int)param_6[2]; iVar4 = iVar4 + 1) {
      lVar6 = (long)iVar4;
      iVar3 = *(int *)(lVar1 + lVar6 * 4);
      if (iVar3 == 1) {
LAB_003aa950:
        FUN_003aa754((float)pdVar2[lVar6 * 2],param_5);
      }
      else {
        if (iVar3 == 0) {
          if (param_7 == '\0') {
            FUN_003aa5ec(param_5,uVar7);
          }
          local_40 = *(float *)(param_5 + 4);
          FUN_0031d920(param_5 + 0x10,&local_40);
          if (param_7 == '\0') {
            if ((*(uint *)((long)param_6 + 0x14) >> 1 & 1) != 0) {
              FUN_003aa6cc(param_5,param_6,iVar4);
            }
            uVar7 = *(undefined4 *)(param_5 + 4);
          }
          goto LAB_003aa950;
        }
        if (iVar3 == 2) {
          QBezier::fromPoints((QBezier *)(pdVar2 + lVar6 * 2 + -2),(QPointF *)(pdVar2 + lVar6 * 2),
                              (QPointF *)(pdVar2 + lVar6 * 2 + 2),
                              (QPointF *)(pdVar2 + lVar6 * 2 + 4),param_9);
          QBezier::bounds();
          iVar3 = 0;
          if (param_3 < param_4) {
            param_3 = param_4;
          }
          fVar8 = (float)((param_3 * 3.140000104904175) / (double)(param_1 * 6.0));
          if (64.0 < fVar8) {
            fVar8 = 64.0;
          }
          iVar5 = (int)fVar8;
          if (iVar5 < 3) {
            iVar5 = 3;
          }
          do {
            param_4 = (double)iVar3 * (1.0 / (double)(iVar5 + -1));
            dVar10 = 1.0 - param_4;
            dVar9 = param_4 * local_20 + local_30 * dVar10;
            param_3 = param_4 * dVar9 +
                      (param_4 * local_30 + (double)CONCAT44(fStack_3c,local_40) * dVar10) * dVar10;
            param_4 = ((param_4 * local_10 + local_20 * dVar10) * param_4 + dVar9 * dVar10) *
                      param_4;
            FUN_003aa754((float)(param_4 + param_3 * dVar10),param_5);
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar5);
          iVar4 = iVar4 + 2;
        }
      }
    }
  }
  if (param_7 == '\0') {
    FUN_003aa5ec(param_5,uVar7);
  }
  local_40 = *(float *)(param_5 + 4);
  FUN_0031d920(param_5 + 0x10,&local_40);
  return;
}

