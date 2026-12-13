// 功能：功能未能确认；函数体调用了 FUN_003164c4、FUN_003042c8。
// rea decompile_all
// name: FUN_00314204
// address: 0x314204
// body: available
// range: 0x314204-0x31447b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00314204(undefined8 *param_1,long param_2,long param_3,int param_4,int param_5,int param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if (*(double *)(param_2 + 0x68) == 0.0) {
    dVar10 = 0.0;
    bVar2 = true;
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
      bVar2 = true;
      dVar9 = dVar9 * 1023.0;
      dVar11 = dVar11 * 1023.0;
    }
    else {
      bVar2 = false;
    }
  }
  puVar1 = param_1 + param_6;
  if (bVar2) {
    if ((dVar11 <= -1e-05) || (1e-05 <= dVar11)) {
      dVar10 = dVar9 + (double)param_6 * dVar11;
      if ((4194303.0 <= dVar10) || (dVar10 <= -4194304.0)) {
        for (puVar7 = param_1; puVar7 < puVar1; puVar7 = puVar7 + 1) {
          uVar4 = FUN_003164c4(dVar9 * 0.0009765625,param_3 + 0x98);
          *puVar7 = uVar4;
          dVar9 = dVar9 + dVar11;
        }
      }
      else {
        iVar6 = (int)(dVar11 * 256.0);
        iVar5 = (int)(dVar9 * 256.0) + 0x80;
        for (puVar7 = param_1; puVar7 < puVar1; puVar7 = puVar7 + 1) {
          uVar3 = FUN_003042c8(param_3 + 0x98,iVar5 >> 8);
          iVar5 = iVar5 + iVar6;
          *puVar7 = *(undefined8 *)(*(long *)(param_3 + 0xd0) + (uVar3 & 0xffffffff) * 8);
        }
      }
    }
    else {
      uVar3 = FUN_003042c8(param_3 + 0x98,(int)(dVar9 * 256.0) + 0x80 >> 8);
      FUN_00316a4c(param_1,*(undefined8 *)(*(long *)(param_3 + 0xd0) + (uVar3 & 0xffffffff) * 8));
    }
  }
  else {
    dVar11 = *(double *)(param_3 + 0x48);
    dVar9 = ((double)param_5 + 0.5) * dVar11 + ((double)param_4 + 0.5) * *(double *)(param_3 + 0x60)
            + *(double *)(param_3 + 0x68);
    for (puVar7 = param_1; puVar7 < puVar1; puVar7 = puVar7 + 1) {
      uVar4 = FUN_003164c4((dVar10 / dVar9) * *(double *)(param_2 + 0x60) +
                           *(double *)(param_2 + 0x58) * (dVar12 / dVar9) +
                           *(double *)(param_2 + 0x70),param_3 + 0x98);
      dVar9 = dVar9 + dVar11;
      dVar12 = dVar12 + *(double *)(param_3 + 0x38);
      dVar8 = *(double *)(param_3 + 0x40);
      *puVar7 = uVar4;
      dVar10 = dVar10 + dVar8;
      if (dVar9 == 0.0) {
        dVar9 = dVar9 + dVar11;
      }
    }
  }
  return param_1;
}

