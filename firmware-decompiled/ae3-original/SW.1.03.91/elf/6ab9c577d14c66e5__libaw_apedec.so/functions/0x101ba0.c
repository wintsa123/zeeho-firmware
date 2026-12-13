// 功能：功能未能确认；检查条件 param_2 < 0xf8c。
// rea decompile_all
// name: FUN_00101ba0
// address: 0x101ba0
// body: available
// range: 0x101ba0-0x101c3b inclusive
// range: 0x101c40-0x101e8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101ba0(undefined8 *param_1,int param_2,undefined8 *param_3,int *param_4,ulong param_5,
                 ulong param_6,uint param_7)

{
  ushort *puVar1;
  ulong uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  int *piVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  short *psVar14;
  long lVar15;
  ulong uVar16;
  short sVar17;
  ushort *puVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  int *piVar23;
  
  uVar6 = (int)param_6 * 4;
  uVar19 = -(param_6 >> 0x1f & 1) & 0xfffffffe00000000 | (param_6 & 0xffffffff) << 1;
  lVar21 = ((long)((int)param_6 << 1) + 0x200) * 2;
  lVar13 = lVar21 + -0x400;
  lVar22 = -uVar19;
  piVar10 = param_4;
  while (piVar10 != param_4 + (param_5 & 0xffffffff)) {
    iVar11 = (*(code *)*param_1)(*param_3,param_3[3] + lVar22,param_3[1] + lVar22,
                                 param_6 & 0xffffffff,-(uint)(0 < *piVar10) - (*piVar10 >> 0x1f));
    puVar18 = (ushort *)param_3[3];
    iVar11 = (iVar11 + (1 << (ulong)(param_7 - 1 & 0x1f)) >> (param_7 & 0x1f)) + *piVar10;
    puVar1 = puVar18 + 1;
    piVar23 = piVar10 + 1;
    *piVar10 = iVar11;
    param_3[3] = puVar1;
    uVar8 = (ushort)iVar11;
    sVar4 = (short)((uint)iVar11 >> 0x10);
    uVar9 = sVar4 >> 0xf;
    if ((iVar11 + 0x8000U & 0xffff0000) != 0) {
      uVar8 = uVar9 ^ 0x7fff;
    }
    *puVar18 = uVar8;
    if (param_2 < 0xf8c) {
      sVar17 = 0;
      psVar14 = (short *)param_3[1];
      if (iVar11 != 0) {
        sVar17 = (sVar4 >> 0xc & 8U) - 4;
      }
      *psVar14 = sVar17;
      psVar14[-8] = psVar14[-8] >> 1;
      uVar12 = param_3[2];
      psVar14[-4] = psVar14[-4] >> 1;
      param_3[1] = psVar14 + 1;
    }
    else {
      iVar3 = *(int *)(param_3 + 4);
      iVar7 = -iVar11;
      if (-1 < iVar11) {
        iVar7 = iVar11;
      }
      psVar14 = (short *)param_3[1];
      if (iVar7 == 0) {
        *psVar14 = 0;
      }
      else {
        uVar20 = (uint)((iVar3 << 2) / 3 < iVar7);
        if (iVar3 * 3 < iVar7) {
          uVar20 = uVar20 + 1;
        }
        *psVar14 = (short)(8 << (ulong)uVar20) * (-(ushort)(0 < iVar11) - uVar9);
      }
      sVar4 = psVar14[-1];
      iVar7 = iVar7 - iVar3;
      sVar17 = psVar14[-2];
      sVar5 = psVar14[-8];
      iVar11 = iVar7 + 0xf;
      if (-1 < iVar7) {
        iVar11 = iVar7;
      }
      *(int *)(param_3 + 4) = iVar3 + (iVar11 >> 4);
      uVar12 = param_3[2];
      psVar14[-1] = sVar4 >> 1;
      psVar14[-2] = sVar17 >> 1;
      psVar14[-8] = sVar5 >> 1;
      param_3[1] = psVar14 + 1;
    }
    piVar10 = piVar23;
    if (puVar1 == (ushort *)(uVar12 + lVar21)) {
      uVar2 = (long)puVar1 - lVar13;
      if ((uVar2 != 0 && uVar12 != uVar2) && (uVar6 != 0 && uVar12 != 0)) {
        if (uVar12 < uVar2) {
          lVar15 = 0;
          do {
            *(undefined1 *)(uVar12 + lVar15) = *(undefined1 *)(uVar2 + lVar15);
            lVar15 = lVar15 + 1;
          } while (lVar15 != (ulong)(uVar6 - 1) + 1);
          uVar12 = param_3[2];
        }
        else {
          uVar16 = 0;
          do {
            *(undefined1 *)(uVar12 + ((ulong)uVar6 - 1) + uVar16) =
                 *(undefined1 *)(uVar2 + ((ulong)uVar6 - 1) + uVar16);
            uVar16 = uVar16 - 1;
          } while (~(ulong)(uVar6 - 1) != uVar16);
          uVar12 = param_3[2];
        }
      }
      param_3[3] = uVar12 + lVar13;
      param_3[1] = uVar12 + uVar19;
    }
  }
  return;
}

