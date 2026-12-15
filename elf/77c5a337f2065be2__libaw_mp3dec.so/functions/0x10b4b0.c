// 功能：功能未能确认；可见对 AW_MULSHIFT32、AW_FASTABS 的调用。
// rea decompile_all
// name: xmp3_AwIntensityProcMPEG2
// address: 0x10b4b0
// body: available
// range: 0x10b4b0-0x10b8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xmp3_AwIntensityProcMPEG2
               (long param_1,int param_2,long param_3,long param_4,int *param_5,int *param_6,
               int param_7,undefined8 param_8,uint *param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  int *local_90;
  int local_68;
  int local_64;
  uint local_60 [12];
  undefined4 local_30;
  undefined4 local_c;
  undefined4 uStack_8;
  
  lVar12 = (long)param_7;
  uVar13 = param_6[1];
  uVar20 = param_6[5];
  puVar1 = (undefined4 *)(xmp3_AWISFMpeg2 + (lVar12 + (long)*param_6 * 2) * 0x40);
  puVar6 = (uint *)(param_6 + 1);
  iVar11 = 0;
  while( true ) {
    iVar19 = iVar11;
    if (0 < (int)uVar20) {
      iVar19 = uVar20 + iVar11;
      do {
        lVar10 = (long)iVar11;
        iVar11 = iVar11 + 1;
        local_60[lVar10] = (1 << (ulong)(uVar13 & 0x1f)) - 1;
      } while (iVar19 != iVar11);
    }
    puVar5 = puVar6 + 1;
    if (puVar5 == (uint *)(param_6 + 5)) break;
    uVar13 = *puVar5;
    uVar20 = puVar6[5];
    puVar6 = puVar5;
    iVar11 = iVar19;
  }
  if (param_5[6] == 0) {
    iVar19 = param_5[5];
    local_64 = param_5[0xb] + 1;
    local_c = 1;
    uStack_8 = 1;
    lVar18 = (long)local_64;
    lVar10 = *(long *)(param_3 + 0x40);
    sVar4 = *(short *)(lVar10 + lVar18 * 2);
    iVar16 = (int)sVar4;
    iVar11 = (int)sVar4;
    local_68 = param_2 - iVar11;
    if (local_64 <= iVar19) {
      uVar13 = 0;
      uVar20 = 0;
      uVar9 = (uint)*(char *)(param_4 + lVar18);
      if ((int)*(char *)(param_4 + lVar18) == local_60[lVar18]) goto LAB_0010b6e0;
      do {
        uVar2 = (int)(uVar9 + 1) >> 1;
        if ((uVar9 & 1) == 0) {
          uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
          uVar14 = *puVar1;
        }
        else {
          uVar14 = puVar1[(int)uVar2];
          uVar8 = 0;
        }
        uVar15 = *(undefined4 *)((long)puVar1 + uVar8);
        while( true ) {
          local_64 = local_64 + 1;
          lVar18 = (long)local_64;
          iVar11 = *(short *)(lVar10 + lVar18 * 2) - iVar11;
          if (local_68 < iVar11) {
            iVar11 = local_68;
          }
          if (0 < iVar11) {
            iVar7 = iVar16 + iVar11;
            iVar17 = iVar16;
            do {
              lVar10 = (long)iVar17;
              iVar17 = iVar17 + 1;
              iVar16 = AW_MULSHIFT32(uVar15,*(undefined4 *)(param_1 + lVar10 * 4));
              *(int *)(param_1 + lVar10 * 4 + 0x900) = iVar16 << 2;
              uVar9 = AW_FASTABS(iVar16 << 2);
              uVar13 = uVar13 | uVar9;
              iVar16 = AW_MULSHIFT32(uVar14,*(undefined4 *)(param_1 + lVar10 * 4));
              *(int *)(param_1 + lVar10 * 4) = iVar16 << 2;
              uVar9 = AW_FASTABS(iVar16 << 2);
              uVar20 = uVar20 | uVar9;
              iVar16 = iVar7;
            } while (iVar17 != iVar7);
          }
          local_68 = local_68 - iVar11;
          if ((local_68 == 0) || (iVar19 < local_64)) goto LAB_0010b704;
          lVar10 = *(long *)(param_3 + 0x40);
          uVar9 = (uint)*(char *)(param_4 + lVar18);
          iVar11 = (int)*(short *)(lVar10 + lVar18 * 2);
          if (uVar9 != local_60[lVar18]) break;
LAB_0010b6e0:
          uVar14 = *(undefined4 *)(xmp3_AWISFIIP + lVar12 * 8);
          uVar15 = *(undefined4 *)(xmp3_AWISFIIP + lVar12 * 8 + 4);
        }
      } while( true );
    }
    uVar13 = 0;
    uVar20 = 0;
  }
  else {
    uVar13 = 0;
    uVar20 = 0;
    local_30 = 1;
    iVar11 = 0;
    do {
      local_90 = param_5 + 1;
      iVar16 = *local_90;
      lVar10 = *(long *)(param_3 + 0x40);
      local_64 = param_5[7] + 1;
      lVar18 = (long)local_64;
      sVar4 = *(short *)(lVar10 + lVar18 * 2 + 0x2e);
      iVar19 = sVar4 * 3 + iVar11;
      if (local_64 <= iVar16) {
        while( true ) {
          bVar3 = *(byte *)(param_4 + lVar18 * 3 + (long)iVar11 + 0x17);
          if ((int)(char)bVar3 == local_60[lVar18]) {
            uVar14 = *(undefined4 *)(xmp3_AWISFIIP + lVar12 * 8);
            uVar15 = *(undefined4 *)(xmp3_AWISFIIP + lVar12 * 8 + 4);
          }
          else {
            uVar9 = (int)((int)(char)bVar3 + 1U) >> 1;
            if ((bVar3 & 1) == 0) {
              uVar8 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
              uVar14 = *puVar1;
            }
            else {
              uVar14 = puVar1[(int)uVar9];
              uVar8 = 0;
            }
            uVar15 = *(undefined4 *)((long)puVar1 + uVar8);
          }
          local_64 = local_64 + 1;
          lVar18 = (long)local_64;
          iVar17 = (int)*(short *)(lVar10 + lVar18 * 2 + 0x2e) - (int)sVar4;
          if (iVar17 < 1) {
            iVar17 = iVar19;
          }
          else {
            iVar17 = iVar17 * 3 + iVar19;
            do {
              lVar10 = (long)iVar19;
              iVar19 = iVar19 + 3;
              iVar7 = AW_MULSHIFT32(uVar15,*(undefined4 *)(param_1 + lVar10 * 4));
              *(int *)(param_1 + lVar10 * 4 + 0x900) = iVar7 << 2;
              uVar9 = AW_FASTABS(iVar7 << 2);
              uVar13 = uVar13 | uVar9;
              iVar7 = AW_MULSHIFT32(uVar14,*(undefined4 *)(param_1 + lVar10 * 4));
              *(int *)(param_1 + lVar10 * 4) = iVar7 << 2;
              uVar9 = AW_FASTABS(iVar7 << 2);
              uVar20 = uVar20 | uVar9;
            } while (iVar17 != iVar19);
          }
          iVar19 = iVar17;
          if (iVar16 < local_64) break;
          lVar10 = *(long *)(param_3 + 0x40);
          sVar4 = *(short *)(lVar10 + lVar18 * 2 + 0x2e);
        }
      }
      iVar11 = iVar11 + 1;
      param_5 = local_90;
    } while (iVar11 != 3);
  }
LAB_0010b704:
  *param_9 = uVar20;
  param_9[1] = uVar13;
  return;
}

