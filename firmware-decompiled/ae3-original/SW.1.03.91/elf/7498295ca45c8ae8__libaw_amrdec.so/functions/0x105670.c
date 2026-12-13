// 功能：功能未能确认；检查 uVar11 与掩码 0xffff8000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00105670
// address: 0x105670
// body: available
// range: 0x105670-0x105783 inclusive
// range: 0x105788-0x1057cb inclusive
// range: 0x1057d0-0x1057e3 inclusive
// range: 0x1057e8-0x10580f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  undefined *puVar13;
  uint *extraout_x12;
  uint *puVar14;
  uint *extraout_x12_00;
  undefined4 *extraout_x13;
  undefined4 *puVar15;
  undefined4 *extraout_x13_00;
  int extraout_w14;
  long extraout_x14;
  int extraout_w15;
  int local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_00105158(param_1,param_2,param_4,&local_10,&local_c,auStack_8,auStack_4);
  puVar13 = &DAT_00112ae0;
  lVar1 = (long)(extraout_w14 * 3) * 4;
  puVar12 = &DAT_00112ae0 + lVar1;
  if (extraout_w15 == 7) {
    iVar7 = FUN_00104f08(local_10);
    iVar10 = iVar7 << 4;
    puVar8 = (undefined4 *)(puVar12 + 4);
    if (0x7ff < iVar7) {
      iVar10 = 0x7fff;
    }
    uVar11 = (iVar10 * *(int *)(puVar13 + extraout_x14 * 4) >> 0xf) << 1;
    puVar14 = extraout_x12_00;
    puVar15 = extraout_x13_00;
    if ((uVar11 & 0xffff8000) != 0) {
      *extraout_x12_00 = 0x7fff;
      goto LAB_0010574c;
    }
  }
  else {
    uVar11 = *(int *)(&DAT_00110d40 + (long)((int)local_c >> 10) * 4) * 0x10000 +
             (*(int *)(&DAT_00110d40 + (long)((int)local_c >> 10) * 4) -
             *(int *)(&DAT_00110d40 + (long)(((int)local_c >> 10) + 1) * 4)) *
             (local_c & 0x3ff) * 0x20 * -2;
    iVar10 = (int)uVar11 >> 0x10;
    if ((uVar11 >> 0xf & 1) != 0) {
      iVar10 = iVar10 + 1;
    }
    uVar11 = 9 - local_10;
    puVar8 = (undefined4 *)(&DAT_00112ae4 + lVar1);
    uVar6 = iVar10 * *(int *)(&DAT_00112ae0 + (long)(extraout_w14 * 3) * 4) * 2;
    puVar14 = extraout_x12;
    puVar15 = extraout_x13;
    if ((int)uVar11 < 1) {
      if (uVar11 == 0) goto LAB_00105734;
      uVar5 = iVar10 * *(int *)(&DAT_00112ae0 + (long)(extraout_w14 * 3) * 4) * 4;
      uVar2 = uVar6 ^ uVar5;
      uVar6 = uVar5;
      if (-1 < (int)uVar2) {
        while( true ) {
          uVar11 = uVar11 + 1;
          if (uVar11 == 0) break;
          if ((int)(uVar6 << 1 ^ uVar6) < 0) {
            uVar11 = 0x7fff;
            goto LAB_00105748;
          }
          uVar6 = uVar6 << 1;
        }
        goto LAB_00105734;
      }
    }
    else {
      uVar6 = (int)uVar6 >> (uVar11 & 0x1f);
LAB_00105734:
      *extraout_x12 = (int)uVar6 >> 0x10;
      if (((int)uVar6 >> 0x10 & 0xffff8000U) == 0) goto LAB_0010574c;
    }
    uVar11 = 0x7fff;
  }
LAB_00105748:
  *puVar14 = uVar11;
LAB_0010574c:
  uVar3 = *puVar8;
  uVar4 = puVar8[1];
  puVar8 = puVar15 + 2;
  do {
    puVar9 = puVar8 + -1;
    puVar8[1] = *puVar8;
    puVar8[5] = puVar8[4];
    puVar8 = puVar9;
  } while (puVar15 + -1 != puVar9);
  *puVar15 = uVar4;
  puVar15[4] = uVar3;
  return;
}

