// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa148 处的操作。
// rea decompile_all
// name: count_bits_long
// address: 0x114528
// body: available
// range: 0x114528-0x11474b inclusive
// range: 0x114750-0x11483f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void count_bits_long(long param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  
  lVar11 = *(long *)(param_1 + 0xa138);
  *(undefined4 *)(param_1 + 0xa148) = 0;
  *(undefined4 *)(param_1 + 0x5880) = 0x240;
  if (*(int *)(lVar11 + 0x8f8) == 0 && *(int *)(lVar11 + 0x8fc) == 0) {
    piVar8 = (int *)(lVar11 + 0x8f0);
    iVar9 = 0x23e;
    *(undefined4 *)(param_1 + 0x5880) = 0x23e;
    do {
      iVar10 = *piVar8;
      piVar3 = piVar8 + 1;
      piVar8 = piVar8 + -2;
      if (*piVar3 != 0 || iVar10 != 0) {
        lVar14 = param_1 + ((long)*(int *)(param_1 + 0x43e8) + (long)*(int *)(param_1 + 0x43ec) * 2)
                           * 4;
        *(int *)(lVar14 + 0x3fd8) = iVar9;
        *(undefined8 *)(param_1 + 0x5878) = 0;
        if (3 < iVar9) goto LAB_00114778;
        lVar11 = lVar14 + 0x4000;
        *(undefined4 *)(param_1 + 0xa148) = 0;
        *(undefined4 *)(lVar14 + 0x4048) = 0;
        goto LAB_001145cc;
      }
      iVar9 = iVar9 + -2;
      *(int *)(param_1 + 0x5880) = iVar9;
    } while (iVar9 != 0);
    iVar13 = 0;
    lVar14 = param_1 + ((long)*(int *)(param_1 + 0x43e8) + (long)*(int *)(param_1 + 0x43ec) * 2) * 4
    ;
    *(undefined4 *)(lVar14 + 0x3fd8) = 0;
    *(undefined8 *)(param_1 + 0x5878) = 0;
    iVar10 = 0;
  }
  else {
    iVar9 = 0x240;
    lVar14 = param_1 + ((long)*(int *)(param_1 + 0x43e8) + (long)*(int *)(param_1 + 0x43ec) * 2) * 4
    ;
    *(undefined4 *)(lVar14 + 0x3fd8) = 0x240;
    *(undefined8 *)(param_1 + 0x5878) = 0;
LAB_00114778:
    lVar11 = lVar11 + (long)iVar9 * 4;
    iVar13 = 0;
    iVar10 = 0;
    do {
      puVar1 = (uint *)(lVar11 + -0x10);
      puVar4 = (uint *)(lVar11 + -0xc);
      puVar2 = (uint *)(lVar11 + -8);
      puVar5 = (uint *)(lVar11 + -4);
      lVar11 = lVar11 + -0x10;
      iVar7 = *puVar5 + (*puVar2 + (*puVar4 + *puVar1 * 2) * 2) * 2;
      if (1 < (*puVar5 | *puVar2 | *puVar4 | *puVar1)) {
        lVar11 = lVar14 + 0x4000;
        *(int *)(param_1 + 0xa148) = iVar10;
        *(undefined4 *)(lVar14 + 0x4048) = 0;
        if (iVar13 < iVar10) goto LAB_001145c0;
        *(int *)(lVar14 + 0x3fc8) = iVar9;
        goto LAB_001145d4;
      }
      iVar9 = iVar9 + -4;
      bVar6 = t33l[iVar7];
      iVar10 = iVar10 + (uint)(byte)t32l[iVar7];
      *(int *)(param_1 + 0x5880) = iVar9;
      iVar13 = iVar13 + (uint)bVar6;
      *(int *)(param_1 + 0x5878) = iVar10;
      *(int *)(param_1 + 0x587c) = iVar13;
    } while (3 < iVar9);
  }
  lVar11 = lVar14 + 0x4000;
  *(int *)(param_1 + 0xa148) = iVar10;
  *(undefined4 *)(lVar14 + 0x4048) = 0;
  if (iVar13 < iVar10) {
LAB_001145c0:
    *(int *)(param_1 + 0xa148) = iVar13;
    *(undefined4 *)(lVar11 + 0x48) = 1;
  }
LAB_001145cc:
  *(int *)(lVar14 + 0x3fc8) = iVar9;
  if (iVar9 != 0) {
LAB_001145d4:
    bVar6 = *(byte *)(param_1 + (iVar9 + -2) + 0x5638);
    *(uint *)(lVar11 + 0x28) = (uint)bVar6;
    uVar12 = (uint)*(byte *)(param_1 + (iVar9 + -1) + 0x5638);
    *(uint *)(lVar11 + 0x38) = uVar12;
    iVar10 = *(int *)(param_1 + (long)(int)(bVar6 + 1) * 4 + 0x28);
    iVar13 = *(int *)(param_1 + (long)(int)(bVar6 + uVar12 + 2) * 4 + 0x28);
    *(int *)(param_1 + 0x587c) = iVar13;
    *(int *)(param_1 + 0x5878) = iVar10;
    iVar9 = (iVar9 - iVar13) / 2;
    *(int *)(param_1 + 0x58b4) = iVar9;
    if (0 < iVar9) {
      *(long *)(param_1 + 0x5888) = *(long *)(param_1 + 0xa138) + (long)iVar13 * 4;
      FUN_00114128(param_1);
      iVar10 = *(int *)(param_1 + 0x5878);
      iVar13 = *(int *)(param_1 + 0x587c);
      *(undefined4 *)
       (param_1 + (long)*(int *)(param_1 + 0x43ec) * 0x18 + (long)*(int *)(param_1 + 0x43e8) * 0xc +
       0x4000) = *(undefined4 *)(param_1 + 0x5898);
    }
    iVar7 = *(int *)(param_1 + 0x5880);
    iVar9 = iVar7;
    if (iVar10 < iVar7) {
      iVar9 = iVar10;
    }
    if (iVar13 < iVar7) {
      iVar7 = iVar13;
    }
    *(int *)(param_1 + 0x5878) = iVar9;
    *(int *)(param_1 + 0x587c) = iVar7;
    *(int *)(param_1 + 0x58b4) = iVar9 / 2;
    if (0 < iVar9) {
      *(undefined8 *)(param_1 + 0x5888) = *(undefined8 *)(param_1 + 0xa138);
      FUN_00114128(param_1);
      iVar9 = *(int *)(param_1 + 0x5878);
      iVar7 = *(int *)(param_1 + 0x587c);
      *(undefined4 *)
       (param_1 + (long)*(int *)(param_1 + 0x43ec) * 0x18 + (long)*(int *)(param_1 + 0x43e8) * 0xc +
       0x3ff8) = *(undefined4 *)(param_1 + 0x5898);
    }
    iVar10 = (iVar7 - iVar9) / 2;
    *(int *)(param_1 + 0x58b4) = iVar10;
    if (0 < iVar10) {
      *(long *)(param_1 + 0x5888) = *(long *)(param_1 + 0xa138) + (long)iVar9 * 4;
      FUN_00114128(param_1);
      *(undefined4 *)
       (param_1 + (long)*(int *)(param_1 + 0x43ec) * 0x18 + (long)*(int *)(param_1 + 0x43e8) * 0xc +
       0x3ffc) = *(undefined4 *)(param_1 + 0x5898);
    }
  }
  return;
}

