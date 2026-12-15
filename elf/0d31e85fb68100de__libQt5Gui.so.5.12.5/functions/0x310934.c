// 功能：功能未能确认；函数体调用了 FUN_00304060、FUN_002e7408。
// rea decompile_all
// name: FUN_00310934
// address: 0x310934
// body: available
// range: 0x310934-0x310baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00310934(uint *param_1,undefined8 param_2,long param_3,int param_4,int param_5,
                   int param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long extraout_x8;
  long lVar10;
  long extraout_x8_00;
  int *piVar11;
  int *extraout_x9;
  long extraout_x9_00;
  undefined8 extraout_x10;
  int *extraout_x11;
  uint *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double extraout_d16;
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_3 + 0xc0);
  dVar14 = (double)param_4 + 0.5;
  cVar2 = FUN_00304060((double)param_5 + 0.5,dVar14,(long)param_6,param_3);
  dVar18 = *(double *)(param_3 + 0x38);
  dVar17 = *(double *)(param_3 + 0x40);
  if (cVar2 == '\0') {
    dVar19 = *(double *)(param_3 + 0x48);
    dVar15 = extraout_d16 * dVar18 + *(double *)(param_3 + 0x50) * dVar14 +
             *(double *)(param_3 + 0x70);
    dVar16 = extraout_d16 * dVar17 + *(double *)(param_3 + 0x58) * dVar14 +
             *(double *)(param_3 + 0x78);
    dVar14 = extraout_d16 * dVar19 + *(double *)(param_3 + 0x60) * dVar14 +
             *(double *)(param_3 + 0x68);
    for (puVar12 = param_1; puVar12 < param_1 + param_6; puVar12 = puVar12 + 1) {
      if (dVar14 == 0.0) {
        dVar13 = 1.0;
      }
      else {
        dVar13 = 1.0 / dVar14;
      }
      local_8 = FUN_002e7408(dVar13 * dVar15);
      local_4 = FUN_002e7408(dVar13 * dVar16);
      FUN_0030aa94(*(undefined4 *)(param_3 + 0xa4),&local_4);
      FUN_0030aa94(*(undefined4 *)(param_3 + 0xa0),&local_8);
      dVar14 = dVar14 + dVar19;
      dVar15 = dVar15 + dVar18;
      dVar16 = dVar16 + dVar17;
      *puVar12 = (uint)*(ushort *)
                        (*(long *)(param_3 + 0x98) + (long)local_4 * *(long *)(param_3 + 0xb8) +
                        (long)local_8 * 2);
      if (dVar14 == 0.0) {
        dVar14 = dVar14 + dVar19;
      }
    }
  }
  else {
    uVar7 = (ulong)(uint)(int)(dVar17 * 65536.0);
    iVar9 = (int)(dVar18 * 65536.0);
    uVar6 = (ulong)(uint)(int)((extraout_d16 * dVar18 + *(double *)(param_3 + 0x50) * dVar14 +
                               *(double *)(param_3 + 0x70)) * 65536.0);
    iVar3 = (int)((extraout_d16 * dVar17 + *(double *)(param_3 + 0x58) * dVar14 +
                  *(double *)(param_3 + 0x78)) * 65536.0);
    if ((int)(dVar17 * 65536.0) == 0) {
      local_8 = iVar3 >> 0x10;
      FUN_0030aa94(*(undefined4 *)(param_3 + 0xa4));
      piVar11 = &local_4;
      lVar8 = *(long *)(param_3 + 0x98) + (long)local_8 * *(long *)(extraout_x8 + 0x20);
      lVar10 = extraout_x8;
      for (lVar4 = 0; iVar3 = (int)uVar6, (int)lVar4 < param_6; lVar4 = lVar4 + 1) {
        local_4 = iVar3 >> 0x10;
        FUN_0030aa94(*(undefined4 *)(lVar10 + 8),piVar11);
        uVar6 = (ulong)(uint)(iVar3 + iVar9);
        param_1[lVar4] = (uint)*(ushort *)(lVar8 + (long)local_4 * 2);
        lVar10 = extraout_x8_00;
        piVar11 = extraout_x9;
      }
    }
    else {
      piVar11 = &local_8;
      lVar4 = 0;
      while (iVar5 = (int)uVar6, (int)lVar4 < param_6) {
        local_8 = iVar5 >> 0x10;
        local_4 = iVar3 >> 0x10;
        FUN_0030aa94(*(undefined4 *)(param_3 + 0xa0),piVar11);
        FUN_0030aa94(*(undefined4 *)(param_3 + 0xa4),extraout_x10);
        uVar6 = (ulong)(uint)(iVar5 + iVar9);
        iVar3 = iVar3 + (int)uVar7;
        param_1[extraout_x9_00] =
             (uint)*(ushort *)
                    (*(long *)(param_3 + 0x98) + (long)local_4 * *(long *)(param_3 + 0xb8) +
                    (long)local_8 * 2);
        piVar11 = extraout_x11;
        lVar4 = extraout_x9_00 + 1;
      }
    }
  }
  (**(code **)(&DAT_0049c5e0 + (ulong)uVar1 * 0x40))(param_1,param_6,*(undefined8 *)(param_3 + 200))
  ;
  return param_1;
}

