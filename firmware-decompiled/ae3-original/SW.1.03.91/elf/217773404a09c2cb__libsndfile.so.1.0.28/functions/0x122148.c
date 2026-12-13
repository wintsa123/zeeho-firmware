// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00122148
// address: 0x122148
// body: available
// range: 0x122148-0x122adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122148(long param_1,long param_2,short *param_3,undefined2 *param_4)

{
  long lVar1;
  short sVar2;
  int iVar3;
  float *pfVar5;
  float *pfVar4;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float local_280 [40];
  float afStack_1e0 [120];
  
  lVar7 = 0;
  do {
    local_280[lVar7] = (float)(int)*(short *)(param_1 + lVar7 * 2);
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x28);
  lVar7 = 0;
  do {
    lVar1 = param_2 + lVar7;
    lVar8 = lVar7 * 2;
    lVar7 = lVar7 + 2;
    *(float *)((long)afStack_1e0 + lVar8) = (float)(int)*(short *)(lVar1 + -0xf0);
  } while (lVar7 != 0xf0);
  fVar58 = 0.0;
  uVar6 = 0x28;
  pfVar4 = afStack_1e0 + 0x48;
  iVar3 = 0x28;
  do {
    fVar16 = pfVar4[2];
    fVar48 = pfVar4[3];
    fVar54 = pfVar4[4];
    fVar42 = pfVar4[5];
    fVar37 = pfVar4[6];
    fVar32 = pfVar4[7];
    fVar27 = pfVar4[8];
    fVar22 = pfVar4[9];
    fVar17 = pfVar4[10];
    fVar49 = pfVar4[0xb];
    fVar55 = pfVar4[0xc];
    fVar43 = pfVar4[0xd];
    fVar38 = pfVar4[0xe];
    fVar33 = pfVar4[0xf];
    fVar28 = pfVar4[0x10];
    fVar23 = pfVar4[0x11];
    fVar18 = pfVar4[0x12];
    fVar50 = pfVar4[0x13];
    fVar56 = pfVar4[0x14];
    fVar44 = pfVar4[0x15];
    fVar39 = pfVar4[0x16];
    fVar34 = pfVar4[0x17];
    fVar29 = pfVar4[0x18];
    fVar24 = pfVar4[0x19];
    fVar19 = pfVar4[0x1a];
    fVar13 = pfVar4[0x1b];
    fVar51 = pfVar4[0x1c];
    fVar45 = pfVar4[0x1d];
    fVar40 = pfVar4[0x1e];
    fVar35 = pfVar4[0x1f];
    fVar30 = pfVar4[0x20];
    fVar25 = pfVar4[0x21];
    fVar20 = pfVar4[0x22];
    fVar14 = pfVar4[0x23];
    fVar52 = pfVar4[0x24];
    fVar46 = pfVar4[0x25];
    fVar41 = pfVar4[0x26];
    fVar36 = pfVar4[0x27];
    fVar31 = pfVar4[0x28];
    fVar26 = pfVar4[0x29];
    fVar21 = pfVar4[0x2a];
    fVar15 = pfVar4[0x2b];
    fVar53 = pfVar4[0x2c];
    fVar47 = pfVar4[0x2d];
    fVar11 = local_280[0] * fVar54 + 0.0 + local_280[1] * fVar42 + local_280[2] * fVar37 +
             local_280[3] * fVar32 + local_280[4] * fVar27 + local_280[5] * fVar22 +
             local_280[6] * fVar17 + local_280[7] * fVar49 + local_280[8] * fVar55 +
             local_280[9] * fVar43 + local_280[10] * fVar38 + local_280[0xb] * fVar33 +
             local_280[0xc] * fVar28 + local_280[0xd] * fVar23 + local_280[0xe] * fVar18 +
             local_280[0xf] * fVar50 + local_280[0x10] * fVar56 + local_280[0x11] * fVar44 +
             local_280[0x12] * fVar39 + local_280[0x13] * fVar34 + local_280[0x14] * fVar29 +
             local_280[0x15] * fVar24 + local_280[0x16] * fVar19 + local_280[0x17] * fVar13 +
             local_280[0x18] * fVar51 + local_280[0x19] * fVar45 + local_280[0x1a] * fVar40 +
             local_280[0x1b] * fVar35 + local_280[0x1c] * fVar30 + local_280[0x1d] * fVar25 +
             local_280[0x1e] * fVar20 + local_280[0x1f] * fVar14 + local_280[0x20] * fVar52 +
             local_280[0x21] * fVar46 + local_280[0x22] * fVar41 + local_280[0x23] * fVar36 +
             local_280[0x24] * fVar31 + local_280[0x25] * fVar26 + local_280[0x26] * fVar21 +
             local_280[0x27] * fVar15;
    fVar57 = local_280[0] * *pfVar4 + 0.0 + local_280[1] * pfVar4[1] + local_280[2] * fVar16 +
             local_280[3] * fVar48 + local_280[4] * fVar54 + local_280[5] * fVar42 +
             local_280[6] * fVar37 + local_280[7] * fVar32 + local_280[8] * fVar27 +
             local_280[9] * fVar22 + local_280[10] * fVar17 + local_280[0xb] * fVar49 +
             local_280[0xc] * fVar55 + local_280[0xd] * fVar43 + local_280[0xe] * fVar38 +
             local_280[0xf] * fVar33 + local_280[0x10] * fVar28 + local_280[0x11] * fVar23 +
             local_280[0x12] * fVar18 + local_280[0x13] * fVar50 + local_280[0x14] * fVar56 +
             local_280[0x15] * fVar44 + local_280[0x16] * fVar39 + local_280[0x17] * fVar34 +
             local_280[0x18] * fVar29 + local_280[0x19] * fVar24 + local_280[0x1a] * fVar19 +
             local_280[0x1b] * fVar13 + local_280[0x1c] * fVar51 + local_280[0x1d] * fVar45 +
             local_280[0x1e] * fVar40 + local_280[0x1f] * fVar35 + local_280[0x20] * fVar30 +
             local_280[0x21] * fVar25 + local_280[0x22] * fVar20 + local_280[0x23] * fVar14 +
             local_280[0x24] * fVar52 + local_280[0x25] * fVar46 + local_280[0x26] * fVar41 +
             local_280[0x27] * fVar36;
    fVar9 = fVar27 * local_280[0] + 0.0 + fVar22 * local_280[1] + fVar17 * local_280[2] +
            fVar49 * local_280[3] + fVar55 * local_280[4] + fVar43 * local_280[5] +
            fVar38 * local_280[6] + fVar33 * local_280[7] + fVar28 * local_280[8] +
            fVar23 * local_280[9] + fVar18 * local_280[10] + fVar50 * local_280[0xb] +
            fVar56 * local_280[0xc] + fVar44 * local_280[0xd] + fVar39 * local_280[0xe] +
            fVar34 * local_280[0xf] + fVar29 * local_280[0x10] + fVar24 * local_280[0x11] +
            fVar19 * local_280[0x12] + fVar13 * local_280[0x13] + fVar51 * local_280[0x14] +
            fVar45 * local_280[0x15] + fVar40 * local_280[0x16] + fVar35 * local_280[0x17] +
            fVar30 * local_280[0x18] + fVar25 * local_280[0x19] + fVar20 * local_280[0x1a] +
            fVar14 * local_280[0x1b] + fVar52 * local_280[0x1c] + fVar46 * local_280[0x1d] +
            fVar41 * local_280[0x1e] + fVar36 * local_280[0x1f] + fVar31 * local_280[0x20] +
            fVar26 * local_280[0x21] + fVar21 * local_280[0x22] + fVar15 * local_280[0x23] +
            fVar53 * local_280[0x24] + fVar47 * local_280[0x25] + pfVar4[0x2e] * local_280[0x26] +
            pfVar4[0x2f] * local_280[0x27];
    fVar12 = local_280[0] * pfVar4[1] + 0.0 + local_280[1] * fVar16 + local_280[2] * fVar48 +
             local_280[3] * fVar54 + local_280[4] * fVar42 + local_280[5] * fVar37 +
             local_280[6] * fVar32 + local_280[7] * fVar27 + local_280[8] * fVar22 +
             local_280[9] * fVar17 + local_280[10] * fVar49 + local_280[0xb] * fVar55 +
             local_280[0xc] * fVar43 + local_280[0xd] * fVar38 + local_280[0xe] * fVar33 +
             local_280[0xf] * fVar28 + local_280[0x10] * fVar23 + local_280[0x11] * fVar18 +
             local_280[0x12] * fVar50 + local_280[0x13] * fVar56 + local_280[0x14] * fVar44 +
             local_280[0x15] * fVar39 + local_280[0x16] * fVar34 + local_280[0x17] * fVar29 +
             local_280[0x18] * fVar24 + local_280[0x19] * fVar19 + local_280[0x1a] * fVar13 +
             local_280[0x1b] * fVar51 + local_280[0x1c] * fVar45 + local_280[0x1d] * fVar40 +
             local_280[0x1e] * fVar35 + local_280[0x1f] * fVar30 + local_280[0x20] * fVar25 +
             local_280[0x21] * fVar20 + local_280[0x22] * fVar14 + local_280[0x23] * fVar52 +
             local_280[0x24] * fVar46 + local_280[0x25] * fVar41 + local_280[0x26] * fVar36 +
             local_280[0x27] * fVar31;
    fVar10 = local_280[0] * fVar42 + 0.0 + local_280[1] * fVar37 + local_280[2] * fVar32 +
             local_280[3] * fVar27 + local_280[4] * fVar22 + local_280[5] * fVar17 +
             local_280[6] * fVar49 + local_280[7] * fVar55 + local_280[8] * fVar43 +
             local_280[9] * fVar38 + local_280[10] * fVar33 + local_280[0xb] * fVar28 +
             local_280[0xc] * fVar23 + local_280[0xd] * fVar18 + local_280[0xe] * fVar50 +
             local_280[0xf] * fVar56 + local_280[0x10] * fVar44 + local_280[0x11] * fVar39 +
             local_280[0x12] * fVar34 + local_280[0x13] * fVar29 + local_280[0x14] * fVar24 +
             local_280[0x15] * fVar19 + local_280[0x16] * fVar13 + local_280[0x17] * fVar51 +
             local_280[0x18] * fVar45 + local_280[0x19] * fVar40 + local_280[0x1a] * fVar35 +
             local_280[0x1b] * fVar30 + local_280[0x1c] * fVar25 + local_280[0x1d] * fVar20 +
             local_280[0x1e] * fVar14 + local_280[0x1f] * fVar52 + local_280[0x20] * fVar46 +
             local_280[0x21] * fVar41 + local_280[0x22] * fVar36 + local_280[0x23] * fVar31 +
             local_280[0x24] * fVar26 + local_280[0x25] * fVar21 + local_280[0x26] * fVar15 +
             local_280[0x27] * fVar53;
    fVar16 = local_280[0] * fVar16 + 0.0 + local_280[1] * fVar48 + local_280[2] * fVar54 +
             local_280[3] * fVar42 + local_280[4] * fVar37 + local_280[5] * fVar32 +
             local_280[6] * fVar27 + local_280[7] * fVar22 + local_280[8] * fVar17 +
             local_280[9] * fVar49 + local_280[10] * fVar55 + local_280[0xb] * fVar43 +
             local_280[0xc] * fVar38 + local_280[0xd] * fVar33 + local_280[0xe] * fVar28 +
             local_280[0xf] * fVar23 + local_280[0x10] * fVar18 + local_280[0x11] * fVar50 +
             local_280[0x12] * fVar56 + local_280[0x13] * fVar44 + local_280[0x14] * fVar39 +
             local_280[0x15] * fVar34 + local_280[0x16] * fVar29 + local_280[0x17] * fVar24 +
             local_280[0x18] * fVar19 + local_280[0x19] * fVar13 + local_280[0x1a] * fVar51 +
             local_280[0x1b] * fVar45 + local_280[0x1c] * fVar40 + local_280[0x1d] * fVar35 +
             local_280[0x1e] * fVar30 + local_280[0x1f] * fVar25 + local_280[0x20] * fVar20 +
             local_280[0x21] * fVar14 + local_280[0x22] * fVar52 + local_280[0x23] * fVar46 +
             local_280[0x24] * fVar41 + local_280[0x25] * fVar36 + local_280[0x26] * fVar31 +
             local_280[0x27] * fVar26;
    fVar42 = local_280[0] * fVar48 + 0.0 + local_280[1] * fVar54 + local_280[2] * fVar42 +
             local_280[3] * fVar37 + local_280[4] * fVar32 + local_280[5] * fVar27 +
             local_280[6] * fVar22 + local_280[7] * fVar17 + local_280[8] * fVar49 +
             local_280[9] * fVar55 + local_280[10] * fVar43 + local_280[0xb] * fVar38 +
             local_280[0xc] * fVar33 + local_280[0xd] * fVar28 + local_280[0xe] * fVar23 +
             local_280[0xf] * fVar18 + local_280[0x10] * fVar50 + local_280[0x11] * fVar56 +
             local_280[0x12] * fVar44 + local_280[0x13] * fVar39 + local_280[0x14] * fVar34 +
             local_280[0x15] * fVar29 + local_280[0x16] * fVar24 + local_280[0x17] * fVar19 +
             local_280[0x18] * fVar13 + local_280[0x19] * fVar51 + local_280[0x1a] * fVar45 +
             local_280[0x1b] * fVar40 + local_280[0x1c] * fVar35 + local_280[0x1d] * fVar30 +
             local_280[0x1e] * fVar25 + local_280[0x1f] * fVar20 + local_280[0x20] * fVar14 +
             local_280[0x21] * fVar52 + local_280[0x22] * fVar46 + local_280[0x23] * fVar41 +
             local_280[0x24] * fVar36 + local_280[0x25] * fVar31 + local_280[0x26] * fVar26 +
             local_280[0x27] * fVar21;
    fVar37 = local_280[0] * fVar37 + 0.0 + local_280[1] * fVar32 + local_280[2] * fVar27 +
             local_280[3] * fVar22 + local_280[4] * fVar17 + local_280[5] * fVar49 +
             local_280[6] * fVar55 + local_280[7] * fVar43 + local_280[8] * fVar38 +
             local_280[9] * fVar33 + local_280[10] * fVar28 + local_280[0xb] * fVar23 +
             local_280[0xc] * fVar18 + local_280[0xd] * fVar50 + local_280[0xe] * fVar56 +
             local_280[0xf] * fVar44 + local_280[0x10] * fVar39 + local_280[0x11] * fVar34 +
             local_280[0x12] * fVar29 + local_280[0x13] * fVar24 + local_280[0x14] * fVar19 +
             local_280[0x15] * fVar13 + local_280[0x16] * fVar51 + local_280[0x17] * fVar45 +
             local_280[0x18] * fVar40 + local_280[0x19] * fVar35 + local_280[0x1a] * fVar30 +
             local_280[0x1b] * fVar25 + local_280[0x1c] * fVar20 + local_280[0x1d] * fVar14 +
             local_280[0x1e] * fVar52 + local_280[0x1f] * fVar46 + local_280[0x20] * fVar41 +
             local_280[0x21] * fVar36 + local_280[0x22] * fVar31 + local_280[0x23] * fVar26 +
             local_280[0x24] * fVar21 + local_280[0x25] * fVar15 + local_280[0x26] * fVar53 +
             local_280[0x27] * fVar47;
    fVar13 = local_280[0] * fVar32 + 0.0 + local_280[1] * fVar27 + local_280[2] * fVar22 +
             local_280[3] * fVar17 + local_280[4] * fVar49 + local_280[5] * fVar55 +
             local_280[6] * fVar43 + local_280[7] * fVar38 + local_280[8] * fVar33 +
             local_280[9] * fVar28 + local_280[10] * fVar23 + local_280[0xb] * fVar18 +
             local_280[0xc] * fVar50 + local_280[0xd] * fVar56 + local_280[0xe] * fVar44 +
             local_280[0xf] * fVar39 + local_280[0x10] * fVar34 + local_280[0x11] * fVar29 +
             local_280[0x12] * fVar24 + local_280[0x13] * fVar19 + local_280[0x14] * fVar13 +
             local_280[0x15] * fVar51 + local_280[0x16] * fVar45 + local_280[0x17] * fVar40 +
             local_280[0x18] * fVar35 + local_280[0x19] * fVar30 + local_280[0x1a] * fVar25 +
             local_280[0x1b] * fVar20 + local_280[0x1c] * fVar14 + local_280[0x1d] * fVar52 +
             local_280[0x1e] * fVar46 + local_280[0x1f] * fVar41 + local_280[0x20] * fVar36 +
             local_280[0x21] * fVar31 + local_280[0x22] * fVar26 + local_280[0x23] * fVar21 +
             local_280[0x24] * fVar15 + local_280[0x25] * fVar53 + local_280[0x26] * fVar47 +
             local_280[0x27] * pfVar4[0x2e];
    sVar2 = (short)iVar3;
    if (fVar58 < fVar9) {
      uVar6 = (ulong)(uint)(int)sVar2;
      fVar58 = fVar9;
    }
    if (fVar58 < fVar13) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 1);
      fVar58 = fVar13;
    }
    if (fVar58 < fVar37) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 2);
      fVar58 = fVar37;
    }
    if (fVar58 < fVar10) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 3);
      fVar58 = fVar10;
    }
    if (fVar58 < fVar11) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 4);
      fVar58 = fVar11;
    }
    if (fVar58 < fVar42) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 5);
      fVar58 = fVar42;
    }
    if (fVar58 < fVar16) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 6);
      fVar58 = fVar16;
    }
    if (fVar58 < fVar12) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 7);
      fVar58 = fVar12;
    }
    if (fVar58 < fVar57) {
      uVar6 = (ulong)(uint)(int)(short)(sVar2 + 8);
      fVar58 = fVar57;
    }
    iVar3 = iVar3 + 9;
    pfVar4 = pfVar4 + -9;
  } while (iVar3 != 0x79);
  *param_4 = (short)uVar6;
  if (0.0 < fVar58) {
    uVar6 = -(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
    fVar16 = 0.0;
    pfVar4 = (float *)((long)local_280 + (0x280 - uVar6));
    do {
      pfVar5 = pfVar4 + 1;
      fVar16 = fVar16 + *pfVar4 * *pfVar4;
      pfVar4 = pfVar5;
    } while ((float *)((long)local_280 + (800 - uVar6)) != pfVar5);
    if (fVar58 < fVar16) {
      iVar3 = (int)((fVar58 / fVar16) * 32768.0);
      if (DAT_0015f2c6 < iVar3) {
        if (DAT_0015f2c8 < iVar3) {
          sVar2 = (DAT_0015f2ca < iVar3) + 2;
        }
        else {
          sVar2 = 1;
        }
      }
      else {
        sVar2 = 0;
      }
    }
    else {
      sVar2 = 3;
    }
    *param_3 = sVar2;
  }
  else {
    *param_3 = 0;
  }
  return;
}

