// 功能：功能未能确认；函数体调用了 FUN_001088f8、FUN_00108a48。
// rea decompile_all
// name: DecSpectrumLong
// address: 0x108d10
// body: available
// range: 0x108d10-0x108e4b inclusive
// range: 0x108e50-0x108f2b inclusive
// range: 0x108f30-0x108fbb inclusive
// range: 0x108fc0-0x10902f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 DecSpectrumLong(long param_1,undefined8 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  short *psVar4;
  long lVar5;
  byte bVar6;
  short sVar7;
  short *psVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  
  lVar18 = (long)param_3;
  puVar1 = (undefined4 *)(param_1 + lVar18 * 0x1000 + 0x1048);
  if ((param_3 != 1) || (lVar9 = param_1, *(int *)(param_1 + 0x8f0) != 1)) {
    lVar9 = param_1 + lVar18 * 0x3a;
  }
  lVar3 = param_1 + lVar18 * 0x78 + 0xad0;
  lVar17 = (long)*(int *)(aw_fBandTabLongOffset + (long)*(int *)(param_1 + 0x878) * 4) * 2;
  psVar4 = (short *)(aw_fBandTabLong + lVar17);
  puVar15 = puVar1;
  if (*(char *)(lVar9 + 0x87f) == '\0') {
    uVar11 = 0;
LAB_00108ea4:
    sVar7 = *(short *)((long)psVar4 + uVar11);
    if (0 < -(int)sVar7 + 0x400) {
      puVar10 = puVar15;
      do {
        puVar10[2] = 0;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar2 = puVar10 + 4;
        puVar10[3] = 0;
        puVar10 = puVar2;
      } while (puVar2 != puVar15 + ((ulong)(-(int)sVar7 + 0x3ffU >> 2) + 1) * 4);
    }
    lVar18 = param_1 + lVar18 * 0xb;
    if (*(char *)(lVar18 + 0xbec) != '\0') {
      iVar14 = (int)psVar4[*(byte *)(lVar18 + 0xbee)];
      if (*(char *)(lVar18 + 0xbed) == '\0') {
        if (0x3ff < iVar14) {
          return 0xffffffe9;
        }
      }
      else {
        iVar16 = 0;
        pbVar12 = (byte *)(param_1 + (long)param_3 * 0xb + 0xbf3);
        do {
          iVar14 = iVar14 + (uint)pbVar12[-4];
          iVar13 = puVar1[iVar14];
          if (iVar13 < 1) {
            puVar1[iVar14] = iVar13 - (uint)*pbVar12;
          }
          else {
            puVar1[iVar14] = (uint)*pbVar12 + iVar13;
          }
          if (0x3ff < iVar14) {
            return 0xffffffe9;
          }
          iVar16 = iVar16 + 1;
          pbVar12 = pbVar12 + 1;
        } while (iVar16 < (int)(uint)*(byte *)(lVar18 + 0xbed));
      }
    }
    return 0;
  }
  bVar6 = *(byte *)(lVar3 + 4);
  iVar14 = (int)*(short *)(aw_fBandTabLong + lVar17 + 2) -
           (int)*(short *)(aw_fBandTabLong +
                          (long)*(int *)(aw_fBandTabLongOffset + (long)*(int *)(param_1 + 0x878) * 4
                                        ) * 2);
  if (0 < iVar14) {
    lVar17 = 0;
    psVar8 = psVar4;
    do {
      iVar16 = (int)lVar17;
      if (bVar6 == 0) {
        puVar10 = puVar15;
        iVar13 = iVar14;
        do {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          iVar13 = iVar13 + -4;
          puVar10[3] = 0;
          puVar10 = puVar10 + 4;
        } while (0 < iVar13);
LAB_00108df8:
        puVar15 = puVar15 + iVar14;
        if ((int)(uint)*(byte *)(lVar9 + 0x87f) <= iVar16 + 1) {
LAB_00108ea0:
          uVar11 = -(ulong)(iVar16 + 1U >> 0x1f) & 0xfffffffe00000000 | (ulong)(iVar16 + 1U) << 1;
          goto LAB_00108ea4;
        }
      }
      else {
        if (bVar6 < 5) {
          FUN_001088f8(param_2,bVar6,iVar14,puVar15);
          goto LAB_00108df8;
        }
        if (bVar6 < 0xb) {
          FUN_00108a48(param_2,bVar6,iVar14,puVar15);
          goto LAB_00108df8;
        }
        if (bVar6 == 0xb) {
          FUN_00108b68(param_2,0xb,iVar14,puVar15);
          goto LAB_00108df8;
        }
        puVar10 = puVar15;
        iVar13 = iVar14;
        do {
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          iVar13 = iVar13 + -4;
          puVar10[3] = 0;
          puVar10 = puVar10 + 4;
        } while (0 < iVar13);
        puVar15 = puVar15 + iVar14;
        if ((int)(uint)*(byte *)(lVar9 + 0x87f) <= iVar16 + 1) goto LAB_00108ea0;
      }
      lVar5 = lVar3 + lVar17;
      lVar17 = lVar17 + 1;
      iVar14 = (int)psVar8[2] - (int)psVar8[1];
      bVar6 = *(byte *)(lVar5 + 5);
      psVar8 = psVar8 + 1;
    } while (0 < iVar14);
  }
  return 0xffffffe8;
}

