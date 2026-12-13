// 功能：功能未能确认；可见对 exp、log10 的调用。
// rea decompile_all
// name: AudioRAdecode_288
// address: 0x102b38
// body: available
// range: 0x102b38-0x103073 inclusive
// range: 0x103078-0x10309b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioRAdecode_288(long param_1,byte *param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  float *pfVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  long lVar14;
  float *pfVar15;
  undefined4 *puVar16;
  float *pfVar17;
  uint uVar18;
  long extraout_x10;
  long extraout_x10_00;
  undefined8 extraout_x18;
  undefined8 extraout_x18_00;
  double dVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  undefined4 local_1c8 [8];
  undefined1 auStack_1a8 [40];
  float local_180;
  ushort local_178 [32];
  undefined1 auStack_138 [144];
  float local_a8;
  float local_a0 [40];
  
  if (param_1 == 0) {
    return;
  }
  lVar11 = 0;
  do {
    local_178[lVar11] = 0;
    local_a0[lVar11] = (float)(((uint)lVar11 & 1) + 9);
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x20);
  pbVar2 = param_2 + 0x26;
  uVar18 = 0;
  iVar10 = 0;
  lVar11 = 0;
  do {
    bVar4 = *param_2;
    uVar6 = uVar18 & 0x1f;
    uVar7 = (int)local_a0[lVar11] - uVar18;
    if ((int)uVar7 < 8) {
      local_178[lVar11] =
           (short)((0xff >> (8 - uVar7 & 0x1f) & (uint)bVar4) << (ulong)(uVar18 & 0x1f)) +
           local_178[lVar11];
      uVar18 = 8 - uVar7;
LAB_00102bd4:
      iVar10 = iVar10 + 1;
      lVar11 = (long)iVar10;
      local_178[lVar11] = (short)((int)(uint)bVar4 >> (uVar7 & 0x1f)) + local_178[lVar11];
    }
    else {
      uVar18 = uVar18 + 8;
      local_178[lVar11] = ((ushort)bVar4 << (ulong)uVar6) + local_178[lVar11];
      if (uVar7 == 8) {
        uVar18 = 0;
        goto LAB_00102bd4;
      }
    }
    param_2 = param_2 + 1;
    if (pbVar2 == param_2) {
      pfVar3 = (float *)(param_1 + 0xc0);
      lVar11 = 0;
      do {
        uVar18 = (uint)lVar11 & 7;
        uVar5 = local_178[lVar11];
        *(uint *)(param_1 + 0x178) = uVar18;
        uVar12 = 0x23;
        *(uint *)(param_1 + 0x17c) = uVar18 * 5;
        puVar16 = (undefined4 *)(param_1 + 0x5f4);
        do {
          lVar14 = uVar12 * 4;
          uVar18 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar18;
          *puVar16 = *(undefined4 *)(param_1 + lVar14 + 0x554);
          puVar16 = puVar16 + -1;
        } while (uVar18 != 0xffffffff);
        uVar12 = 4;
        do {
          fVar22 = 0.0;
          pfVar13 = (float *)(param_1 + 0x554 + uVar12 * 4);
          pfVar17 = pfVar13 + 0x24;
          pfVar15 = pfVar3;
          do {
            pfVar13 = pfVar13 + 1;
            fVar22 = fVar22 - *pfVar13 * *pfVar15;
            pfVar15 = pfVar15 + 1;
          } while (pfVar13 != pfVar17);
          lVar14 = uVar12 * 4;
          uVar18 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar18;
          *(float *)(param_1 + lVar14 + 0x554) = fVar22;
        } while (uVar18 != 0xffffffff);
        uVar12 = 9;
        fVar22 = *(float *)(amptable + ((ulong)uVar5 & 7) * 4);
        dVar21 = 32.0;
        do {
          lVar14 = param_1 + uVar12 * 4;
          uVar18 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar18;
          dVar21 = dVar21 - (double)(*(float *)(lVar14 + 0x150) * *(float *)(lVar14 + 0x5f8));
        } while (uVar18 != 0xffffffff);
        if (dVar21 < 0.0) {
          dVar19 = 0.0;
        }
        else {
          dVar19 = 6.907755278982;
          if (dVar21 <= 60.0) {
            dVar19 = dVar21 * 0.1151292546497;
          }
        }
        dVar21 = exp(dVar19);
        dVar19 = 0.0;
        uVar12 = 4;
        do {
          uVar18 = (int)uVar12 - 1;
          fVar20 = (float)((double)*(float *)(codetable +
                                             uVar12 * 4 + (ulong)((uint)(uVar5 >> 3) * 5) * 4) *
                          (double)fVar22 * dVar21);
          local_a0[uVar12] = fVar20;
          dVar19 = dVar19 + (double)(fVar20 * fVar20);
          uVar12 = (ulong)uVar18;
        } while (uVar18 != 0xffffffff);
        dVar19 = dVar19 / 5.0;
        uVar12 = 8;
        puVar16 = (undefined4 *)(param_1 + 0x61c);
        if (dVar19 < 1.0) {
          dVar19 = 1.0;
        }
        do {
          lVar14 = uVar12 * 4;
          uVar18 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar18;
          *puVar16 = *(undefined4 *)(param_1 + lVar14 + 0x5f8);
          puVar16 = puVar16 + -1;
        } while (uVar18 != 0xffffffff);
        iVar9 = *(int *)(param_1 + 0x178);
        dVar21 = log10(dVar19);
        pfVar17 = local_a0;
        iVar10 = 2;
        fVar22 = (float)(dVar21 * 10.0 + -32.0);
        *(float *)(param_1 + (long)iVar9 * 4) = fVar22;
        *(float *)(param_1 + 0x5f8) = fVar22;
        while( true ) {
          pfVar17 = pfVar17 + 1;
          fVar22 = *pfVar17;
          uVar18 = iVar10 - 2;
          pfVar13 = pfVar3;
          do {
            uVar12 = (ulong)uVar18;
            uVar18 = uVar18 - 1;
            fVar22 = fVar22 - local_a0[uVar12] * *pfVar13;
            *pfVar17 = fVar22;
            pfVar13 = pfVar13 + 1;
          } while (uVar18 != 0xffffffff);
          if (iVar10 == 5) break;
          iVar10 = iVar10 + 1;
        }
        iVar10 = *(int *)(param_1 + 0x17c);
        uVar12 = 4;
        lVar14 = 0;
        do {
          lVar1 = param_1 + uVar12 * 4;
          fVar22 = *(float *)(lVar1 + 0x554) + local_a0[lVar14];
          if (4095.0 < fVar22) {
            fVar22 = 4095.0;
          }
          else if (fVar22 < -4095.0) {
            fVar22 = -4095.0;
          }
          iVar9 = (int)lVar14;
          uVar18 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar18;
          *(float *)(lVar1 + 0x554) = fVar22;
          lVar14 = lVar14 + 1;
          *(float *)(param_1 + ((ulong)(uint)(iVar10 + iVar9) + 8) * 4) = fVar22;
        } while (uVar18 != 0xffffffff);
        lVar14 = 0;
        do {
          *(short *)(param_3 + lVar14 * 2) =
               (short)(int)(*(float *)(param_1 + (long)(iVar10 + (int)lVar14) * 4 + 0x20) * 8.0);
          lVar14 = lVar14 + 1;
        } while (lVar14 != 5);
        param_3 = param_3 + 10;
        if (*(int *)(param_1 + 0x178) == 3) {
          iVar9 = iVar10 + 5;
          pfVar17 = local_a0;
          do {
            iVar8 = iVar9 % 0x28;
            iVar9 = iVar9 + 1;
            *pfVar17 = *(float *)(param_1 + (long)iVar8 * 4 + 0x20);
            pfVar17 = pfVar17 + 1;
          } while (iVar9 != iVar10 + 0x2d);
          FUN_00102828(0x24,0x28,0x23,local_a0,auStack_138,param_1 + 0x180,param_1 + 0x33c,table1);
          if ((local_a8 != 0.0) &&
             (iVar10 = FUN_001029c0(extraout_x18,param_1 + 0x3d0,0x24), iVar10 != 0)) {
            fVar22 = 0.98828125;
            lVar14 = 0;
            while( true ) {
              *(float *)((long)pfVar3 + lVar14) = *(float *)(extraout_x10_00 + lVar14) * fVar22;
              if (lVar14 + 4 == 0x90) break;
              fVar22 = *(float *)(table1a + lVar14 + 4);
              lVar14 = lVar14 + 4;
            }
          }
          iVar10 = *(int *)(param_1 + 0x178);
          lVar14 = 0;
          uVar18 = iVar10 + 1;
          do {
            uVar7 = -uVar18;
            uVar6 = uVar18 & 7;
            uVar18 = uVar18 + 1;
            if (-1 < (int)uVar7) {
              uVar6 = -(uVar7 & 7);
            }
            *(undefined4 *)((long)local_1c8 + lVar14) =
                 *(undefined4 *)(param_1 + (long)(int)uVar6 * 4);
            lVar14 = lVar14 + 4;
          } while (uVar18 != iVar10 + 9U);
          FUN_00102828(10,8,0x14,local_1c8,auStack_1a8,param_1 + 0x464,param_1 + 0x4fc,table2);
          if ((local_180 != 0.0) &&
             (iVar10 = FUN_001029c0(extraout_x18_00,param_1 + 0x528,10), iVar10 != 0)) {
            fVar22 = 0.90625;
            lVar14 = 0;
            while( true ) {
              *(float *)(param_1 + 0x150 + lVar14) = *(float *)(extraout_x10 + lVar14) * fVar22;
              if (lVar14 + 4 == 0x28) break;
              fVar22 = *(float *)(table2a + lVar14 + 4);
              lVar14 = lVar14 + 4;
            }
          }
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0x20);
      return;
    }
  } while( true );
}

