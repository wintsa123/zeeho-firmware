// 功能：功能未能确认；检查条件 param_5 == 2。
// rea decompile_all
// name: FUN_0010e7b0
// address: 0x10e7b0
// body: available
// range: 0x10e7b0-0x10e9b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0010e7b0(long param_1,void *param_2,void *param_3,int *param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  double *pdVar3;
  double *pdVar2;
  long lVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double local_2198 [51];
  double local_2000 [1024];
  
  iVar6 = 0x400;
  if (param_5 == 2) {
    iVar6 = 0x80;
  }
  lVar4 = 0;
  uVar5 = 0;
  do {
    dVar7 = ((double *)(param_1 + lVar4))[1];
    dVar9 = *(double *)(param_1 + lVar4);
    uVar5 = uVar5 + 1;
    *(double *)((long)local_2000 + lVar4 + 8) = dVar7 * dVar7;
    *(double *)((long)local_2000 + lVar4) = dVar9 * dVar9;
    lVar4 = lVar4 + 0x10;
  } while (uVar5 < (iVar6 - 2U >> 1) + 1);
  if (param_7 < 1) {
    if ((double)param_6 <= 0.0) {
      dVar9 = 0.0;
      goto LAB_0010e990;
    }
    memset(param_2,0,((ulong)(iVar6 - 1) + 1) * 8);
  }
  else {
    dVar9 = 0.0;
    lVar4 = 0;
    do {
      iVar1 = *param_4;
      if (iVar1 < param_4[1]) {
        dVar7 = 0.0;
        pdVar2 = local_2000 + iVar1;
        do {
          pdVar3 = pdVar2 + 1;
          dVar7 = dVar7 + *pdVar2;
          pdVar2 = pdVar3;
        } while (pdVar3 != local_2000 + (ulong)(uint)((param_4[1] + -1) - iVar1) + (long)iVar1 + 1);
        if (dVar7 <= 1e-20) goto LAB_0010e940;
      }
      else {
LAB_0010e940:
        local_2198[lVar4] = 0.0;
      }
      *(undefined4 *)((long)param_3 + lVar4 * 4) = 1;
      if (param_5 != 2) {
        if (local_2198[lVar4] <= 0.0) {
          *(undefined4 *)((long)param_3 + lVar4 * 4) = 0;
          iVar1 = *param_4;
          if (iVar1 < param_4[1]) {
            memset((void *)((long)param_2 + (long)iVar1 * 8),0,
                   ((ulong)(uint)((param_4[1] + -1) - iVar1) + 1) * 8);
          }
        }
        else {
          dVar9 = dVar9 + (double)(param_4[1] - *param_4) * (local_2198[lVar4] / 6.0);
        }
      }
      lVar4 = lVar4 + 1;
      param_4 = param_4 + 1;
    } while ((ulong)(param_7 - 1) + 1 != lVar4);
    if ((double)param_6 <= dVar9) {
LAB_0010e990:
      dVar9 = dVar9 - (double)param_6;
      goto LAB_0010e914;
    }
    memset(param_2,0,((ulong)(iVar6 - 1) + 1) * 8);
    memset(param_3,0,(ulong)(param_7 - 1) * 4 + 4);
  }
  dVar9 = 0.0;
LAB_0010e914:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = dVar9;
  return auVar8;
}

