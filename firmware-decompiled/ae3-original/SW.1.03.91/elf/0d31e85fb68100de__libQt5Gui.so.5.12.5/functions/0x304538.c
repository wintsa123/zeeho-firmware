// 功能：功能未能确认；函数体调用了 FUN_00304340、FUN_00304510。
// rea decompile_all
// name: FUN_00304538
// address: 0x304538
// body: available
// range: 0x304538-0x304773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00304538(undefined4 *param_1,long param_2,long param_3,int param_4,int param_5,ulong param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *extraout_x8;
  undefined4 *extraout_x8_00;
  undefined4 *extraout_x8_01;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if (*(double *)(param_2 + 0x68) == 0.0) {
    dVar10 = 0.0;
    bVar1 = true;
    dVar12 = 0.0;
    dVar11 = 0.0;
    dVar9 = 0.0;
  }
  else {
    dVar12 = *(double *)(param_3 + 0x38) * ((double)param_5 + 0.5) +
             ((double)param_4 + 0.5) * *(double *)(param_3 + 0x50) + *(double *)(param_3 + 0x70);
    dVar10 = ((double)param_5 + 0.5) * *(double *)(param_3 + 0x40) +
             *(double *)(param_3 + 0x58) * ((double)param_4 + 0.5) + *(double *)(param_3 + 0x78);
    dVar11 = *(double *)(param_3 + 0x40) * *(double *)(param_2 + 0x60) +
             *(double *)(param_2 + 0x58) * *(double *)(param_3 + 0x38);
    dVar9 = dVar10 * *(double *)(param_2 + 0x60) + *(double *)(param_2 + 0x58) * dVar12 +
            *(double *)(param_2 + 0x70);
    if ((*(double *)(param_3 + 0x48) == 0.0) && (*(double *)(param_3 + 0x60) == 0.0)) {
      bVar1 = true;
      dVar9 = dVar9 * 1023.0;
      dVar11 = dVar11 * 1023.0;
    }
    else {
      bVar1 = false;
    }
  }
  puVar7 = param_1 + (int)param_6;
  if (bVar1) {
    if ((dVar11 <= -1e-05) || (1e-05 <= dVar11)) {
      dVar10 = dVar9 + (double)(int)param_6 * dVar11;
      if ((4194303.0 <= dVar10) || (dVar10 <= -4194304.0)) {
        dVar10 = 0.0009765625;
        param_3 = param_3 + 0x98;
        for (puVar4 = param_1; puVar4 < puVar7; puVar4 = puVar4 + 1) {
          uVar2 = FUN_00304340(dVar9 * dVar10,param_3);
          *puVar4 = uVar2;
          dVar9 = dVar9 + dVar11;
          puVar7 = extraout_x8_00;
        }
      }
      else {
        iVar3 = (int)(dVar9 * 256.0);
        uVar5 = (ulong)(uint)(int)(dVar11 * 256.0);
        param_3 = param_3 + 0x98;
        for (puVar4 = param_1; puVar4 < puVar7; puVar4 = puVar4 + 1) {
          uVar2 = FUN_00304510(param_3,iVar3);
          *puVar4 = uVar2;
          iVar3 = iVar3 + (int)uVar5;
          puVar7 = extraout_x8;
        }
      }
    }
    else {
      uVar2 = FUN_00304510(param_3 + 0x98,(int)(dVar9 * 256.0));
      FUN_003d19a8(param_1,uVar2,param_6 & 0xffffffff);
    }
  }
  else {
    dVar11 = *(double *)(param_3 + 0x48);
    lVar6 = param_3 + 0x98;
    dVar9 = ((double)param_5 + 0.5) * dVar11 + ((double)param_4 + 0.5) * *(double *)(param_3 + 0x60)
            + *(double *)(param_3 + 0x68);
    for (puVar4 = param_1; puVar4 < puVar7; puVar4 = puVar4 + 1) {
      uVar2 = FUN_00304340((dVar10 / dVar9) * *(double *)(param_2 + 0x60) +
                           *(double *)(param_2 + 0x58) * (dVar12 / dVar9) +
                           *(double *)(param_2 + 0x70),lVar6);
      dVar9 = dVar9 + dVar11;
      dVar12 = dVar12 + *(double *)(param_3 + 0x38);
      dVar8 = *(double *)(param_3 + 0x40);
      *puVar4 = uVar2;
      dVar10 = dVar10 + dVar8;
      if (dVar9 == 0.0) {
        dVar9 = dVar9 + dVar11;
      }
      puVar7 = extraout_x8_01;
    }
  }
  return param_1;
}

