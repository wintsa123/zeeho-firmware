// 功能：功能未能确认；函数体调用了 FUN_00304060、FUN_002e7408。
// rea decompile_all
// name: FUN_00310390
// address: 0x310390
// body: available
// range: 0x310390-0x31061f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00310390(undefined4 *param_1,long param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  code *pcVar10;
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
  
  dVar12 = (double)param_3 + 0.5;
  pcVar10 = *(code **)(&DAT_00481530 +
                      (ulong)*(uint *)(&DAT_0049c5d4 + (ulong)*(uint *)(param_2 + 0xc0) * 0x40) * 8)
  ;
  cVar2 = FUN_00304060((double)param_4 + 0.5,dVar12,(long)param_5);
  dVar16 = *(double *)(param_2 + 0x38);
  dVar15 = *(double *)(param_2 + 0x40);
  if (cVar2 == '\0') {
    dVar17 = *(double *)(param_2 + 0x48);
    puVar1 = param_1 + param_5;
    dVar13 = extraout_d16 * dVar16 + *(double *)(param_2 + 0x50) * dVar12 +
             *(double *)(param_2 + 0x70);
    dVar14 = extraout_d16 * dVar15 + *(double *)(param_2 + 0x58) * dVar12 +
             *(double *)(param_2 + 0x78);
    dVar12 = extraout_d16 * dVar17 + *(double *)(param_2 + 0x60) * dVar12 +
             *(double *)(param_2 + 0x68);
    for (; param_1 < puVar1; param_1 = param_1 + 1) {
      if (dVar12 == 0.0) {
        dVar11 = 1.0;
      }
      else {
        dVar11 = 1.0 / dVar12;
      }
      local_8 = FUN_002e7408(dVar11 * dVar13);
      local_4 = FUN_002e7408(dVar11 * dVar14);
      FUN_0030aa94(*(undefined4 *)(param_2 + 0xa4),&local_4);
      FUN_0030aa94(*(undefined4 *)(param_2 + 0xa0),&local_8);
      uVar3 = (*pcVar10)(*(long *)(param_2 + 0x98) + (long)local_4 * *(long *)(param_2 + 0xb8),
                         local_8);
      dVar12 = dVar12 + dVar17;
      *param_1 = uVar3;
      dVar13 = dVar13 + dVar16;
      dVar14 = dVar14 + dVar15;
      if (dVar12 == 0.0) {
        dVar12 = dVar12 + dVar17;
      }
    }
  }
  else {
    iVar8 = (int)((extraout_d16 * dVar16 + *(double *)(param_2 + 0x50) * dVar12 +
                  *(double *)(param_2 + 0x70)) * 65536.0);
    iVar6 = (int)((extraout_d16 * dVar15 + *(double *)(param_2 + 0x58) * dVar12 +
                  *(double *)(param_2 + 0x78)) * 65536.0);
    if ((int)(dVar15 * 65536.0) == 0) {
      local_8 = iVar6 >> 0x10;
      FUN_0030aa94(*(undefined4 *)(param_2 + 0xa4));
      lVar9 = *(long *)(param_2 + 0x98);
      lVar4 = (long)local_8;
      lVar5 = *(long *)(param_2 + 0xb8);
      for (lVar7 = 0; (int)lVar7 < param_5; lVar7 = lVar7 + 1) {
        local_4 = iVar8 >> 0x10;
        iVar8 = iVar8 + (int)(dVar16 * 65536.0);
        FUN_0030aa94(*(undefined4 *)(param_2 + 0xa0),&local_4);
        uVar3 = (*pcVar10)(lVar9 + lVar4 * lVar5,local_4);
        param_1[lVar7] = uVar3;
      }
    }
    else {
      for (lVar7 = 0; (int)lVar7 < param_5; lVar7 = lVar7 + 1) {
        local_8 = iVar8 >> 0x10;
        local_4 = iVar6 >> 0x10;
        iVar8 = iVar8 + (int)(dVar16 * 65536.0);
        iVar6 = iVar6 + (int)(dVar15 * 65536.0);
        FUN_0030aa94(*(undefined4 *)(param_2 + 0xa0),&local_8);
        FUN_0030aa94(*(undefined4 *)(param_2 + 0xa4),&local_4);
        uVar3 = (*pcVar10)(*(long *)(param_2 + 0x98) + (long)local_4 * *(long *)(param_2 + 0xb8),
                           local_8);
        param_1[lVar7] = uVar3;
      }
    }
  }
  return;
}

