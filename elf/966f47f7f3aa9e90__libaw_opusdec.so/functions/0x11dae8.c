// 功能：功能未能确认。
// rea decompile_all
// name: silk_NLSF_del_dec_quant
// address: 0x11dae8
// body: available
// range: 0x11dae8-0x11dceb inclusive
// range: 0x11dcf0-0x11dd13 inclusive
// range: 0x11dd18-0x11dde3 inclusive
// range: 0x11dde8-0x11ddf3 inclusive
// range: 0x11ddf8-0x11de23 inclusive
// range: 0x11de28-0x11df4b inclusive
// range: 0x11df50-0x11e02b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_NLSF_del_dec_quant
               (char *param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
               short param_7,ushort param_8,short param_9,short param_10)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  short *psVar14;
  ulong uVar15;
  short sVar16;
  int *piVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  ulong uVar25;
  int iVar26;
  int iVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  char *pcVar31;
  short sVar32;
  uint local_a0 [4];
  short local_90 [8];
  int local_80 [4];
  int local_70 [4];
  int local_60 [8];
  char acStack_40 [8];
  char acStack_38 [8];
  char acStack_30 [32];
  char acStack_10 [16];
  
  lVar28 = 0;
  iVar24 = (int)param_10;
  iVar29 = iVar24 + -1;
  lVar30 = (long)iVar29;
  lVar11 = lVar30 * 2;
  pcVar31 = acStack_40 + lVar30;
  iVar26 = 1;
  local_90[0] = 0;
  local_60[0] = 0;
  iVar9 = 0;
  do {
    lVar22 = 0;
    lVar18 = param_6 + *(short *)(param_5 + lVar11 + lVar28 * 2);
    bVar3 = *(byte *)(param_4 + lVar30 + lVar28);
    sVar4 = *(short *)(param_2 + lVar11 + lVar28 * 2);
    sVar5 = *(short *)(param_3 + lVar11 + lVar28 * 2);
    pcVar21 = pcVar31;
    while( true ) {
      sVar6 = (short)(iVar9 * (uint)bVar3 * 0x100 >> 0x10);
      iVar9 = (int)(short)(sVar4 - sVar6) * ((int)(short)param_8 >> 0x10) +
              ((int)((int)(short)(sVar4 - sVar6) * (uint)param_8) >> 0x10);
      if (iVar9 < 10) {
        if (iVar9 < -10) {
          iVar9 = -10;
        }
        *pcVar21 = (char)iVar9;
        iVar20 = iVar9 * 0x400;
        if (iVar9 < 1) {
          if (iVar9 == 0) {
            uVar19 = 0x39a;
            uVar10 = 0;
            sVar32 = 0;
            sVar16 = 0;
          }
          else {
            if (iVar9 == -1) {
              uVar13 = 0;
            }
            else {
              uVar13 = iVar20 + 0x466;
            }
            uVar10 = iVar20 + 0x66U & 0xffff;
            sVar32 = (short)(iVar20 + 0x66U >> 0x10) * param_7;
            uVar19 = uVar13 & 0xffff;
            sVar16 = (short)(uVar13 >> 0x10) * param_7;
          }
        }
        else {
          uVar10 = iVar20 - 0x66U & 0xffff;
          uVar19 = iVar20 + 0x39aU & 0xffff;
          sVar32 = (short)(iVar20 - 0x66U >> 0x10) * param_7;
          sVar16 = (short)(iVar20 + 0x39aU >> 0x10) * param_7;
        }
      }
      else {
        *pcVar21 = '\t';
        uVar19 = 0x279a;
        sVar16 = 0;
        uVar10 = 0x239a;
        sVar32 = 0;
        iVar9 = 9;
      }
      iVar20 = iVar26 + (int)lVar22;
      sVar16 = sVar6 + sVar16 + (short)((int)param_7 * uVar19 >> 0x10);
      sVar6 = sVar6 + sVar32 + (short)((int)param_7 * uVar10 >> 0x10);
      local_90[lVar22] = sVar6;
      local_90[iVar20] = sVar16;
      if (iVar9 < 3) {
        if (iVar9 < -3) {
          if (iVar9 == -4) {
            uVar10 = (uint)*(byte *)(lVar18 + 1);
            uVar19 = 0x118;
          }
          else {
            uVar19 = iVar9 * -0x2b + 0x6c;
            uVar10 = iVar9 * -0x2b + 0x41;
          }
        }
        else {
          uVar19 = (uint)*(byte *)(lVar18 + iVar9 + 4);
          uVar10 = (uint)*(byte *)(lVar18 + (iVar9 + 1) + 4);
        }
      }
      else if (iVar9 == 3) {
        uVar19 = (uint)*(byte *)(lVar18 + 7);
        uVar10 = 0x118;
      }
      else {
        uVar19 = iVar9 * 0x2b + 0x6c;
        uVar10 = iVar9 * 0x2b + 0x97;
      }
      pcVar21 = pcVar21 + 0x10;
      iVar7 = (int)(short)(sVar4 - sVar6);
      iVar8 = (int)(short)(sVar4 - sVar16);
      iVar9 = local_60[lVar22];
      iVar27 = (int)sVar5;
      local_60[lVar22] = iVar9 + iVar7 * iVar7 * iVar27 + uVar19 * (int)param_9;
      lVar22 = lVar22 + 1;
      local_60[iVar20] = iVar9 + iVar8 * iVar8 * iVar27 + uVar10 * (int)param_9;
      if (iVar26 <= (int)lVar22) break;
      iVar9 = (int)local_90[lVar22];
    }
    if (iVar26 < 3) {
      acStack_40[(long)iVar29 + (long)iVar26 * 0x10] = acStack_40[iVar29] + '\x01';
      if (iVar26 == 2) {
        acStack_10[iVar29] = acStack_30[iVar29] + '\x01';
      }
      iVar26 = iVar26 * 2;
      if ((iVar26 != 4) &&
         (acStack_40[(long)iVar29 + (long)iVar26 * 0x10] = acStack_40[iVar29], iVar26 == 2)) {
        acStack_10[iVar29] = acStack_30[iVar29];
      }
    }
    else {
      if (iVar29 < 1) {
        uVar12 = 0;
        iVar26 = 0x7fffffff;
        uVar25 = 0;
        do {
          if (local_60[uVar12] < iVar26) {
            uVar25 = uVar12 & 0xffffffff;
            iVar26 = local_60[uVar12];
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != 8);
        if (0 < iVar24) {
          lVar11 = 0;
          do {
            param_1[lVar11] = acStack_40[lVar11 + (uVar25 & 3) * 0x10];
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 < iVar24);
        }
        *param_1 = *param_1 + (char)((int)uVar25 >> 2);
        return;
      }
      piVar17 = local_60 + 4;
      psVar14 = local_90 + 4;
      lVar22 = 0;
      do {
        iVar20 = local_60[lVar22];
        iVar9 = *piVar17;
        if (iVar9 < iVar20) {
          sVar5 = psVar14[-4];
          sVar4 = *psVar14;
          local_60[lVar22] = iVar9;
          local_70[lVar22] = iVar20;
          local_80[lVar22] = iVar9;
          psVar14[-4] = sVar4;
          *psVar14 = sVar5;
          local_a0[lVar22] = (uint)lVar22 + 4;
          *piVar17 = iVar20;
        }
        else {
          local_80[lVar22] = iVar20;
          local_70[lVar22] = iVar9;
          local_a0[lVar22] = (uint)lVar22;
        }
        lVar22 = lVar22 + 1;
        piVar17 = piVar17 + 1;
        psVar14 = psVar14 + 1;
      } while (lVar22 != 4);
      while( true ) {
        uVar12 = 0;
        iVar20 = 0;
        iVar9 = 0x7fffffff;
        uVar25 = 0;
        uVar15 = 0;
        do {
          uVar23 = uVar12 & 0xffffffff;
          if (local_70[uVar12] < iVar9) {
            uVar15 = uVar12 & 0xffffffff;
            iVar9 = local_70[uVar12];
          }
          piVar17 = local_80 + uVar12;
          uVar12 = uVar12 + 1;
          if (iVar20 < *piVar17) {
            uVar25 = uVar23;
            iVar20 = *piVar17;
          }
        } while (uVar12 != 4);
        if (iVar20 <= iVar9) break;
        lVar22 = (long)(int)uVar15;
        iVar9 = (int)uVar15 + 4;
        lVar18 = (long)(int)uVar25;
        local_70[lVar22] = 0x7fffffff;
        iVar20 = local_60[iVar9];
        sVar4 = local_90[iVar9];
        uVar1 = *(undefined8 *)(acStack_40 + lVar22 * 0x10);
        uVar2 = *(undefined8 *)(acStack_40 + lVar22 * 0x10 + 8);
        local_a0[lVar18] = local_a0[lVar22] ^ 4;
        local_80[lVar18] = 0;
        local_60[lVar18] = iVar20;
        local_90[lVar18] = sVar4;
        *(undefined8 *)(acStack_40 + lVar18 * 0x10) = uVar1;
        *(undefined8 *)(acStack_40 + lVar18 * 0x10 + 8) = uVar2;
      }
      lVar22 = 0;
      pcVar21 = pcVar31;
      do {
        piVar17 = (int *)((long)local_a0 + lVar22);
        lVar22 = lVar22 + 4;
        *pcVar21 = *pcVar21 + (char)(*piVar17 >> 2);
        pcVar21 = pcVar21 + 0x10;
      } while (lVar22 != 0x10);
    }
    iVar29 = iVar29 + -1;
    iVar9 = (int)local_90[0];
    lVar28 = lVar28 + -1;
    pcVar31 = pcVar31 + -1;
  } while( true );
}

