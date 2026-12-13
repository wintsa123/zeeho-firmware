// 功能：功能未能确认；可见对 celt_rcp、LZCOUNT 的调用。
// rea decompile_all
// name: alg_quant
// address: 0x114328
// body: available
// range: 0x114328-0x1143ab inclusive
// range: 0x1143b0-0x11459b inclusive
// range: 0x1145a0-0x1146af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint alg_quant(undefined2 *param_1,ulong param_2,int param_3,int param_4,uint param_5,
              undefined8 param_6)

{
  long lVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short extraout_var;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  undefined2 *puVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short sVar20;
  undefined1 *puVar21;
  int iVar22;
  uint auStack_260 [128];
  
  iVar11 = (int)param_2;
  uVar16 = (long)iVar11 * 2 + 0x10U & 0xfffffffffffffff0;
  lVar13 = -uVar16;
  lVar1 = -((long)iVar11 * 4 + 0x12U & 0xfffffffffffffff0);
  puVar21 = (undefined1 *)((long)auStack_260 + lVar1 + lVar13 + 0x200);
  if (param_3 * 2 < iVar11 && param_4 != 0) {
    FUN_00114158(param_1,param_2,1,param_5,param_3,param_4);
  }
  lVar10 = 0;
  do {
    while (sVar20 = param_1[lVar10], 0 < sVar20) {
      *(undefined2 *)((long)auStack_260 + lVar10 * 2 + lVar1 + uVar16 * -2 + 0x200) = 1;
      *(undefined4 *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200) = 0;
      *(undefined2 *)((long)auStack_260 + lVar10 * 2 + lVar13 + 0x200) = 0;
      lVar10 = lVar10 + 1;
      if (iVar11 <= (int)lVar10) goto LAB_001143f4;
    }
    *(undefined2 *)((long)auStack_260 + lVar10 * 2 + lVar1 + uVar16 * -2 + 0x200) = 0xffff;
    param_1[lVar10] = -sVar20;
    *(undefined4 *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200) = 0;
    *(undefined2 *)((long)auStack_260 + lVar10 * 2 + lVar13 + 0x200) = 0;
    lVar10 = lVar10 + 1;
  } while ((int)lVar10 < iVar11);
LAB_001143f4:
  iVar15 = param_3;
  if (iVar11 >> 1 < param_3) {
    lVar10 = 0;
    iVar22 = 0;
    do {
      psVar2 = param_1 + lVar10;
      lVar10 = lVar10 + 1;
      iVar22 = iVar22 + *psVar2;
    } while ((int)lVar10 < iVar11);
    if (iVar22 <= param_3) {
      *param_1 = 0x4000;
      iVar22 = 1;
      puVar12 = param_1;
      do {
        puVar12 = puVar12 + 1;
        iVar22 = iVar22 + 1;
        *puVar12 = 0;
      } while (iVar22 < iVar11);
      iVar22 = 0x4000;
    }
    sVar6 = (short)param_3 + -1;
    celt_rcp(iVar22);
    uVar7 = celt_rcp(iVar22);
    lVar10 = 0;
    sVar20 = 0;
    iVar22 = 0;
    do {
      sVar3 = param_1[lVar10];
      uVar9 = (int)sVar3 *
              (int)(short)(sVar6 * extraout_var + (short)((uVar7 & 0xffff) * (int)sVar6 >> 0x10)) >>
              0xf;
      iVar15 = iVar15 - uVar9;
      *(uint *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200) = uVar9;
      sVar5 = (short)uVar9;
      *(short *)((long)auStack_260 + lVar10 * 2 + lVar13 + 0x200) = (short)((uVar9 & 0x7fff) << 1);
      lVar10 = lVar10 + 1;
      sVar20 = sVar20 + sVar5 * sVar5;
      iVar22 = iVar22 + (int)sVar5 * (int)sVar3;
    } while ((int)lVar10 < iVar11);
  }
  else {
    sVar20 = 0;
    iVar22 = 0;
  }
  if (iVar11 + 3 < iVar15) {
    *(int *)((long)auStack_260 + lVar1 + lVar13 + 0x200) =
         *(int *)((long)auStack_260 + lVar1 + lVar13 + 0x200) + iVar15;
  }
  else if (0 < iVar15) {
    iVar19 = (param_3 - iVar15) + 1;
    do {
      lVar10 = 0;
      iVar18 = 0;
      iVar17 = -0x7fff;
      iVar14 = 0;
      do {
        iVar4 = (int)(short)(sVar20 + 1 +
                            *(short *)((long)auStack_260 + lVar10 * 2 + lVar13 + 0x200));
        iVar8 = (int)(short)((short)param_1[lVar10] + iVar22 >>
                            (0x20U - (int)LZCOUNT(iVar19) & 0x1f));
        iVar8 = (int)(short)(((ulong)(uint)(iVar8 * iVar8) << 0x21) >> 0x30);
        if (iVar4 * iVar17 < iVar18 * iVar8) {
          iVar14 = (int)lVar10;
          iVar17 = iVar8;
          iVar18 = iVar4;
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar11);
      lVar10 = (long)iVar14;
      iVar19 = iVar19 + 1;
      sVar6 = *(short *)((long)auStack_260 + lVar10 * 2 + lVar13 + 0x200);
      iVar17 = *(int *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200);
      sVar3 = param_1[lVar10];
      sVar20 = sVar20 + 1 + sVar6;
      *(short *)((long)auStack_260 + lVar10 * 2 + lVar13 + 0x200) = sVar6 + 2;
      iVar22 = iVar22 + sVar3;
      *(int *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200) = iVar17 + 1;
    } while (iVar19 != iVar15 + 1 + (param_3 - iVar15));
  }
  lVar10 = 0;
  do {
    while (sVar20 = *(short *)((long)auStack_260 + lVar10 * 2 + lVar1 + uVar16 * -2 + 0x200),
          param_1[lVar10] = sVar20 * param_1[lVar10], -1 < sVar20) {
      lVar10 = lVar10 + 1;
      if (iVar11 <= (int)lVar10) goto LAB_001145d8;
    }
    *(int *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200) =
         -*(int *)((long)auStack_260 + lVar10 * 4 + lVar1 + lVar13 + 0x200);
    lVar10 = lVar10 + 1;
  } while ((int)lVar10 < iVar11);
LAB_001145d8:
  encode_pulses((long)auStack_260 + lVar1 + lVar13 + 0x200,param_2 & 0xffffffff,param_3,param_6);
  if ((int)param_5 < 2) {
    return 1;
  }
  iVar15 = 0;
  if (param_5 != 0) {
    iVar15 = iVar11 / (int)param_5;
  }
  uVar7 = 0;
  uVar9 = 0;
  do {
    lVar13 = 0;
    do {
      lVar1 = lVar13 * 4;
      lVar13 = lVar13 + 1;
      uVar9 = uVar9 | (uint)(*(int *)(puVar21 + lVar1) != 0) << (ulong)(uVar7 & 0x1f);
    } while ((int)lVar13 < iVar15);
    uVar7 = uVar7 + 1;
    puVar21 = puVar21 + (long)iVar15 * 4;
  } while (param_5 != uVar7);
  return uVar9;
}

