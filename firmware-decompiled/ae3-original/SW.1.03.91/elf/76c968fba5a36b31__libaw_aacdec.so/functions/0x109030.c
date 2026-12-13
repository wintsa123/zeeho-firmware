// 功能：功能未能确认；函数体调用了 FUN_00108a48、FUN_00108b68。
// rea decompile_all
// name: DecSpectrumShort
// address: 0x109030
// body: available
// range: 0x109030-0x10919b inclusive
// range: 0x1091a0-0x1091f3 inclusive
// range: 0x1091f8-0x109223 inclusive
// range: 0x109228-0x109383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 DecSpectrumShort(long param_1,undefined8 param_2,int param_3)

{
  undefined4 *puVar1;
  long lVar2;
  short *psVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  int unaff_w25;
  int iVar18;
  long local_28;
  int local_c;
  byte *local_8;
  
  lVar12 = (long)param_3;
  lVar2 = param_1 + lVar12 * 0x1000;
  puVar15 = (undefined4 *)(lVar2 + 0x1048);
  if ((param_3 != 1) || (lVar8 = param_1, *(int *)(param_1 + 0x8f0) != 1)) {
    lVar8 = param_1 + lVar12 * 0x3a;
  }
  local_8 = (byte *)(param_1 + lVar12 * 0x78 + 0xad4);
  local_c = 0;
  iVar6 = *(int *)(aw_fBandTabShortOffset + (long)*(int *)(param_1 + 0x878) * 4);
  psVar3 = (short *)(aw_fBandTabShort + (long)iVar6 * 2);
  if (*(char *)(lVar8 + 0x8ad) == '\0') {
LAB_00109328:
    uVar9 = 0;
    if (puVar15 != (undefined4 *)(lVar2 + 0x2048)) {
      uVar9 = 0xffffffe9;
    }
    return uVar9;
  }
LAB_001090c8:
  uVar11 = (uint)*(byte *)(lVar8 + 0x87f);
  if (*(byte *)(lVar8 + 0x87f) != 0) {
    unaff_w25 = (int)*(short *)(aw_fBandTabShort + (long)iVar6 * 2 + 2) - (int)*psVar3;
    if (unaff_w25 < 1) {
      return 0xffffffe8;
    }
    lVar12 = lVar8 + 0x87c + (long)local_c;
    pbVar16 = local_8;
    psVar7 = psVar3;
    do {
      pbVar17 = pbVar16 + 1;
      bVar4 = *pbVar16;
      iVar18 = 0;
      puVar13 = puVar15;
      if (*(char *)(lVar12 + 0x32) != '\0') {
        do {
          while( true ) {
            while (bVar4 == 0) {
              puVar10 = puVar13;
              iVar14 = unaff_w25;
              do {
                *puVar10 = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                iVar14 = iVar14 + -4;
                puVar10[3] = 0;
                puVar10 = puVar10 + 4;
              } while (0 < iVar14);
              iVar18 = iVar18 + 1;
              puVar13 = puVar13 + 0x80;
              if ((int)(uint)*(byte *)(lVar12 + 0x32) <= iVar18) goto LAB_00109150;
            }
            if (bVar4 < 5) break;
            if (bVar4 < 0xb) {
              iVar18 = iVar18 + 1;
              FUN_00108a48(param_2,bVar4,unaff_w25,puVar13);
              puVar13 = puVar13 + 0x80;
              if ((int)(uint)*(byte *)(lVar12 + 0x32) <= iVar18) goto LAB_00109150;
            }
            else if (bVar4 == 0xb) {
              iVar18 = iVar18 + 1;
              FUN_00108b68(param_2,0xb,unaff_w25,puVar13);
              puVar13 = puVar13 + 0x80;
              if ((int)(uint)*(byte *)(lVar12 + 0x32) <= iVar18) goto LAB_00109150;
            }
            else {
              puVar10 = puVar13;
              iVar14 = unaff_w25;
              do {
                *puVar10 = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                iVar14 = iVar14 + -4;
                puVar10[3] = 0;
                puVar10 = puVar10 + 4;
              } while (0 < iVar14);
              iVar18 = iVar18 + 1;
              puVar13 = puVar13 + 0x80;
              if ((int)(uint)*(byte *)(lVar12 + 0x32) <= iVar18) goto LAB_00109150;
            }
          }
          iVar18 = iVar18 + 1;
          FUN_001088f8(param_2,bVar4,unaff_w25,puVar13);
          puVar13 = puVar13 + 0x80;
        } while (iVar18 < (int)(uint)*(byte *)(lVar12 + 0x32));
LAB_00109150:
        uVar11 = (uint)*(byte *)(lVar8 + 0x87f);
      }
      puVar15 = puVar15 + unaff_w25;
      iVar18 = (int)pbVar17 - (int)local_8;
      if ((int)uVar11 <= iVar18) goto LAB_00109280;
      unaff_w25 = (int)psVar7[2] - (int)psVar7[1];
      pbVar16 = pbVar17;
      psVar7 = psVar7 + 1;
      if (unaff_w25 < 1) {
        return 0xffffffe8;
      }
    } while( true );
  }
  iVar18 = 0;
  goto LAB_00109284;
LAB_00109280:
  local_8 = pbVar17;
LAB_00109284:
  local_28 = (long)local_c;
  local_28 = lVar8 + 0x87c + local_28;
  if (*(char *)(local_28 + 0x32) == '\0') {
    uVar11 = 0;
  }
  else {
    iVar14 = 0;
    sVar5 = psVar3[iVar18];
    unaff_w25 = -(int)sVar5 + 0x80;
    puVar13 = puVar15;
    do {
      puVar10 = puVar13;
      if (0 < unaff_w25) {
        do {
          puVar10[2] = 0;
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar1 = puVar10 + 4;
          puVar10[3] = 0;
          puVar10 = puVar1;
        } while (puVar1 != puVar13 + ((ulong)(-(int)sVar5 + 0x7fU >> 2) + 1) * 4);
      }
      bVar4 = *(byte *)(local_28 + 0x32);
      uVar11 = (uint)bVar4;
      iVar14 = iVar14 + 1;
      puVar13 = puVar13 + 0x80;
    } while (iVar14 < (int)(uint)bVar4);
  }
  local_c = local_c + 1;
  puVar15 = puVar15 + (long)unaff_w25 + (long)(int)((uVar11 - 1) * 0x80);
  if ((int)(uint)*(byte *)(lVar8 + 0x8ad) <= local_c) goto LAB_00109328;
  goto LAB_001090c8;
}

