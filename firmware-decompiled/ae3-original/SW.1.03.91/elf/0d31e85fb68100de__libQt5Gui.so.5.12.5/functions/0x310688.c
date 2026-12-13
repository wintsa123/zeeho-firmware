// 功能：功能未能确认；函数体调用了 FUN_00304060、FUN_002e7408。
// rea decompile_all
// name: FUN_00310688
// address: 0x310688
// body: available
// range: 0x310688-0x3108cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00310688(undefined4 *param_1,long param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int extraout_w8;
  int extraout_w8_00;
  long extraout_x9;
  long lVar8;
  long extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  int *piVar9;
  int *extraout_x11;
  undefined8 extraout_x11_00;
  int *extraout_x12;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double extraout_d16;
  int local_8;
  int local_4;
  
  lVar10 = (long)param_5;
  dVar12 = (double)param_3 + 0.5;
  cVar2 = FUN_00304060((double)param_4 + 0.5,dVar12,lVar10);
  dVar16 = *(double *)(param_2 + 0x38);
  dVar15 = *(double *)(param_2 + 0x40);
  dVar11 = extraout_d16 * dVar16;
  if (cVar2 == '\0') {
    dVar17 = *(double *)(param_2 + 0x48);
    puVar1 = param_1 + lVar10;
    dVar13 = dVar11 + *(double *)(param_2 + 0x50) * dVar12 + *(double *)(param_2 + 0x70);
    dVar14 = extraout_d16 * dVar15 + *(double *)(param_2 + 0x58) * dVar12 +
             *(double *)(param_2 + 0x78);
    dVar11 = extraout_d16 * dVar17 + *(double *)(param_2 + 0x60) * dVar12 +
             *(double *)(param_2 + 0x68);
    for (; param_1 < puVar1; param_1 = param_1 + 1) {
      if (dVar11 == 0.0) {
        dVar12 = 1.0;
      }
      else {
        dVar12 = 1.0 / dVar11;
      }
      local_8 = FUN_002e7408(dVar13 * dVar12);
      local_4 = FUN_002e7408(dVar14 * dVar12);
      FUN_0030aa94(*(undefined4 *)(param_2 + 0xa4),&local_4);
      FUN_0030aa94(*(undefined4 *)(param_2 + 0xa0),&local_8);
      dVar11 = dVar11 + dVar17;
      dVar13 = dVar13 + dVar16;
      dVar14 = dVar14 + dVar15;
      *param_1 = *(undefined4 *)
                  (*(long *)(param_2 + 0x98) + (long)local_4 * *(long *)(param_2 + 0xb8) +
                  (long)local_8 * 4);
      if (dVar11 == 0.0) {
        dVar11 = dVar11 + dVar17;
      }
    }
  }
  else {
    uVar6 = (ulong)(uint)(int)(dVar15 * 65536.0);
    uVar5 = (ulong)(uint)(int)((dVar11 + *(double *)(param_2 + 0x50) * dVar12 +
                               *(double *)(param_2 + 0x70)) * 65536.0);
    iVar3 = (int)((extraout_d16 * dVar15 + *(double *)(param_2 + 0x58) * dVar12 +
                  *(double *)(param_2 + 0x78)) * 65536.0);
    if ((int)(dVar15 * 65536.0) == 0) {
      local_8 = iVar3 >> 0x10;
      FUN_0030aa94(*(undefined4 *)(param_2 + 0xa4));
      piVar9 = &local_4;
      lVar7 = (long)local_8 * *(long *)(extraout_x9 + 0x20);
      lVar8 = extraout_x9;
      for (lVar10 = 0; iVar3 = (int)uVar5, (int)lVar10 < param_5; lVar10 = lVar10 + 1) {
        local_4 = iVar3 >> 0x10;
        FUN_0030aa94(*(undefined4 *)(lVar8 + 8),piVar9);
        uVar5 = (ulong)(uint)(iVar3 + extraout_w8);
        param_1[lVar10] = *(undefined4 *)(extraout_x10 + lVar7 + (long)local_4 * 4);
        lVar8 = extraout_x9_00;
        piVar9 = extraout_x11;
      }
    }
    else {
      piVar9 = &local_8;
      lVar10 = 0;
      while (iVar4 = (int)uVar5, (int)lVar10 < param_5) {
        local_8 = iVar4 >> 0x10;
        local_4 = iVar3 >> 0x10;
        FUN_0030aa94(*(undefined4 *)(param_2 + 0xa0),piVar9);
        FUN_0030aa94(*(undefined4 *)(param_2 + 0xa4),extraout_x11_00);
        uVar5 = (ulong)(uint)(iVar4 + extraout_w8_00);
        iVar3 = iVar3 + (int)uVar6;
        param_1[extraout_x10_00] =
             *(undefined4 *)
              (*(long *)(param_2 + 0x98) + (long)local_4 * *(long *)(param_2 + 0xb8) +
              (long)local_8 * 4);
        piVar9 = extraout_x12;
        lVar10 = extraout_x10_00 + 1;
      }
    }
  }
  return;
}

