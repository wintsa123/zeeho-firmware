// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00122adc
// address: 0x122adc
// body: available
// range: 0x122adc-0x1235c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x122b94 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122adc(long param_1,long param_2,undefined2 *param_3,undefined2 *param_4)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  char *__assertion;
  long lVar7;
  int iVar8;
  float *pfVar9;
  long lVar10;
  int iVar11;
  undefined2 uVar12;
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
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float local_280 [40];
  float afStack_1e0 [120];
  
  lVar7 = 0;
  iVar5 = 0;
  do {
    sVar3 = *(short *)(param_1 + lVar7 * 2);
    iVar8 = (int)sVar3;
    if (sVar3 < 1) {
      if (sVar3 == -0x8000) {
        iVar8 = 0x7fff;
      }
      else {
        iVar8 = (int)-sVar3;
      }
    }
    lVar7 = lVar7 + 1;
    if (iVar5 <= iVar8) {
      iVar5 = iVar8;
    }
    sVar3 = (short)iVar5;
    iVar5 = (int)sVar3;
  } while (lVar7 != 0x28);
  if ((iVar5 == 0) || (sVar3 = FUN_0011feb0(iVar5 << 0x10), sVar3 < 7)) {
    uVar6 = (uint)(short)(6 - sVar3);
    if ((int)uVar6 < 0) {
      __assertion = "scal >= 0";
      uVar6 = 0x1f2;
      goto LAB_00122b94;
    }
  }
  else {
    uVar6 = 0;
  }
  lVar7 = 0;
  do {
    local_280[lVar7] = (float)((int)*(short *)(param_1 + lVar7 * 2) >> (uVar6 & 0x1f));
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x28);
  lVar7 = 0;
  do {
    lVar1 = param_2 + lVar7;
    lVar10 = lVar7 * 2;
    lVar7 = lVar7 + 2;
    *(float *)((long)afStack_1e0 + lVar10) = (float)(int)*(short *)(lVar1 + -0xf0);
  } while (lVar7 != 0xf0);
  iVar8 = 0x28;
  pfVar9 = afStack_1e0 + 0x48;
  iVar5 = 0x28;
  iVar11 = 0;
  do {
    fVar21 = pfVar9[2];
    fVar53 = pfVar9[3];
    fVar59 = pfVar9[4];
    fVar47 = pfVar9[5];
    fVar42 = pfVar9[6];
    fVar37 = pfVar9[7];
    fVar32 = pfVar9[8];
    fVar27 = pfVar9[9];
    fVar22 = pfVar9[10];
    fVar54 = pfVar9[0xb];
    fVar60 = pfVar9[0xc];
    fVar48 = pfVar9[0xd];
    fVar43 = pfVar9[0xe];
    fVar38 = pfVar9[0xf];
    fVar33 = pfVar9[0x10];
    fVar28 = pfVar9[0x11];
    fVar23 = pfVar9[0x12];
    fVar55 = pfVar9[0x13];
    fVar61 = pfVar9[0x14];
    fVar49 = pfVar9[0x15];
    fVar44 = pfVar9[0x16];
    fVar39 = pfVar9[0x17];
    fVar34 = pfVar9[0x18];
    fVar29 = pfVar9[0x19];
    fVar24 = pfVar9[0x1a];
    fVar18 = pfVar9[0x1b];
    fVar56 = pfVar9[0x1c];
    fVar50 = pfVar9[0x1d];
    fVar45 = pfVar9[0x1e];
    fVar40 = pfVar9[0x1f];
    fVar35 = pfVar9[0x20];
    fVar30 = pfVar9[0x21];
    fVar25 = pfVar9[0x22];
    fVar19 = pfVar9[0x23];
    fVar57 = pfVar9[0x24];
    fVar51 = pfVar9[0x25];
    fVar46 = pfVar9[0x26];
    fVar41 = pfVar9[0x27];
    fVar36 = pfVar9[0x28];
    fVar31 = pfVar9[0x29];
    fVar26 = pfVar9[0x2a];
    fVar20 = pfVar9[0x2b];
    fVar58 = pfVar9[0x2c];
    fVar52 = pfVar9[0x2d];
    fVar62 = local_280[0] * *pfVar9 + 0.0 + local_280[1] * pfVar9[1] + local_280[2] * fVar21 +
             local_280[3] * fVar53 + local_280[4] * fVar59 + local_280[5] * fVar47 +
             local_280[6] * fVar42 + local_280[7] * fVar37 + local_280[8] * fVar32 +
             local_280[9] * fVar27 + local_280[10] * fVar22 + local_280[0xb] * fVar54 +
             local_280[0xc] * fVar60 + local_280[0xd] * fVar48 + local_280[0xe] * fVar43 +
             local_280[0xf] * fVar38 + local_280[0x10] * fVar33 + local_280[0x11] * fVar28 +
             local_280[0x12] * fVar23 + local_280[0x13] * fVar55 + local_280[0x14] * fVar61 +
             local_280[0x15] * fVar49 + local_280[0x16] * fVar44 + local_280[0x17] * fVar39 +
             local_280[0x18] * fVar34 + local_280[0x19] * fVar29 + local_280[0x1a] * fVar24 +
             local_280[0x1b] * fVar18 + local_280[0x1c] * fVar56 + local_280[0x1d] * fVar50 +
             local_280[0x1e] * fVar45 + local_280[0x1f] * fVar40 + local_280[0x20] * fVar35 +
             local_280[0x21] * fVar30 + local_280[0x22] * fVar25 + local_280[0x23] * fVar19 +
             local_280[0x24] * fVar57 + local_280[0x25] * fVar51 + local_280[0x26] * fVar46 +
             local_280[0x27] * fVar41;
    fVar15 = local_280[0] * fVar59 + 0.0 + local_280[1] * fVar47 + local_280[2] * fVar42 +
             local_280[3] * fVar37 + local_280[4] * fVar32 + local_280[5] * fVar27 +
             local_280[6] * fVar22 + local_280[7] * fVar54 + local_280[8] * fVar60 +
             local_280[9] * fVar48 + local_280[10] * fVar43 + local_280[0xb] * fVar38 +
             local_280[0xc] * fVar33 + local_280[0xd] * fVar28 + local_280[0xe] * fVar23 +
             local_280[0xf] * fVar55 + local_280[0x10] * fVar61 + local_280[0x11] * fVar49 +
             local_280[0x12] * fVar44 + local_280[0x13] * fVar39 + local_280[0x14] * fVar34 +
             local_280[0x15] * fVar29 + local_280[0x16] * fVar24 + local_280[0x17] * fVar18 +
             local_280[0x18] * fVar56 + local_280[0x19] * fVar50 + local_280[0x1a] * fVar45 +
             local_280[0x1b] * fVar40 + local_280[0x1c] * fVar35 + local_280[0x1d] * fVar30 +
             local_280[0x1e] * fVar25 + local_280[0x1f] * fVar19 + local_280[0x20] * fVar57 +
             local_280[0x21] * fVar51 + local_280[0x22] * fVar46 + local_280[0x23] * fVar41 +
             local_280[0x24] * fVar36 + local_280[0x25] * fVar31 + local_280[0x26] * fVar26 +
             local_280[0x27] * fVar20;
    fVar17 = local_280[0] * pfVar9[1] + 0.0 + local_280[1] * fVar21 + local_280[2] * fVar53 +
             local_280[3] * fVar59 + local_280[4] * fVar47 + local_280[5] * fVar42 +
             local_280[6] * fVar37 + local_280[7] * fVar32 + local_280[8] * fVar27 +
             local_280[9] * fVar22 + local_280[10] * fVar54 + local_280[0xb] * fVar60 +
             local_280[0xc] * fVar48 + local_280[0xd] * fVar43 + local_280[0xe] * fVar38 +
             local_280[0xf] * fVar33 + local_280[0x10] * fVar28 + local_280[0x11] * fVar23 +
             local_280[0x12] * fVar55 + local_280[0x13] * fVar61 + local_280[0x14] * fVar49 +
             local_280[0x15] * fVar44 + local_280[0x16] * fVar39 + local_280[0x17] * fVar34 +
             local_280[0x18] * fVar29 + local_280[0x19] * fVar24 + local_280[0x1a] * fVar18 +
             local_280[0x1b] * fVar56 + local_280[0x1c] * fVar50 + local_280[0x1d] * fVar45 +
             local_280[0x1e] * fVar40 + local_280[0x1f] * fVar35 + local_280[0x20] * fVar30 +
             local_280[0x21] * fVar25 + local_280[0x22] * fVar19 + local_280[0x23] * fVar57 +
             local_280[0x24] * fVar51 + local_280[0x25] * fVar46 + local_280[0x26] * fVar41 +
             local_280[0x27] * fVar36;
    fVar16 = local_280[0] * fVar21 + 0.0 + local_280[1] * fVar53 + local_280[2] * fVar59 +
             local_280[3] * fVar47 + local_280[4] * fVar42 + local_280[5] * fVar37 +
             local_280[6] * fVar32 + local_280[7] * fVar27 + local_280[8] * fVar22 +
             local_280[9] * fVar54 + local_280[10] * fVar60 + local_280[0xb] * fVar48 +
             local_280[0xc] * fVar43 + local_280[0xd] * fVar38 + local_280[0xe] * fVar33 +
             local_280[0xf] * fVar28 + local_280[0x10] * fVar23 + local_280[0x11] * fVar55 +
             local_280[0x12] * fVar61 + local_280[0x13] * fVar49 + local_280[0x14] * fVar44 +
             local_280[0x15] * fVar39 + local_280[0x16] * fVar34 + local_280[0x17] * fVar29 +
             local_280[0x18] * fVar24 + local_280[0x19] * fVar18 + local_280[0x1a] * fVar56 +
             local_280[0x1b] * fVar50 + local_280[0x1c] * fVar45 + local_280[0x1d] * fVar40 +
             local_280[0x1e] * fVar35 + local_280[0x1f] * fVar30 + local_280[0x20] * fVar25 +
             local_280[0x21] * fVar19 + local_280[0x22] * fVar57 + local_280[0x23] * fVar51 +
             local_280[0x24] * fVar46 + local_280[0x25] * fVar41 + local_280[0x26] * fVar36 +
             local_280[0x27] * fVar31;
    fVar13 = fVar32 * local_280[0] + 0.0 + fVar27 * local_280[1] + fVar22 * local_280[2] +
             fVar54 * local_280[3] + fVar60 * local_280[4] + fVar48 * local_280[5] +
             fVar43 * local_280[6] + fVar38 * local_280[7] + fVar33 * local_280[8] +
             fVar28 * local_280[9] + fVar23 * local_280[10] + fVar55 * local_280[0xb] +
             fVar61 * local_280[0xc] + fVar49 * local_280[0xd] + fVar44 * local_280[0xe] +
             fVar39 * local_280[0xf] + fVar34 * local_280[0x10] + fVar29 * local_280[0x11] +
             fVar24 * local_280[0x12] + fVar18 * local_280[0x13] + fVar56 * local_280[0x14] +
             fVar50 * local_280[0x15] + fVar45 * local_280[0x16] + fVar40 * local_280[0x17] +
             fVar35 * local_280[0x18] + fVar30 * local_280[0x19] + fVar25 * local_280[0x1a] +
             fVar19 * local_280[0x1b] + fVar57 * local_280[0x1c] + fVar51 * local_280[0x1d] +
             fVar46 * local_280[0x1e] + fVar41 * local_280[0x1f] + fVar36 * local_280[0x20] +
             fVar31 * local_280[0x21] + fVar26 * local_280[0x22] + fVar20 * local_280[0x23] +
             fVar58 * local_280[0x24] + fVar52 * local_280[0x25] + pfVar9[0x2e] * local_280[0x26] +
             pfVar9[0x2f] * local_280[0x27];
    fVar14 = local_280[0] * fVar47 + 0.0 + local_280[1] * fVar42 + local_280[2] * fVar37 +
             local_280[3] * fVar32 + local_280[4] * fVar27 + local_280[5] * fVar22 +
             local_280[6] * fVar54 + local_280[7] * fVar60 + local_280[8] * fVar48 +
             local_280[9] * fVar43 + local_280[10] * fVar38 + local_280[0xb] * fVar33 +
             local_280[0xc] * fVar28 + local_280[0xd] * fVar23 + local_280[0xe] * fVar55 +
             local_280[0xf] * fVar61 + local_280[0x10] * fVar49 + local_280[0x11] * fVar44 +
             local_280[0x12] * fVar39 + local_280[0x13] * fVar34 + local_280[0x14] * fVar29 +
             local_280[0x15] * fVar24 + local_280[0x16] * fVar18 + local_280[0x17] * fVar56 +
             local_280[0x18] * fVar50 + local_280[0x19] * fVar45 + local_280[0x1a] * fVar40 +
             local_280[0x1b] * fVar35 + local_280[0x1c] * fVar30 + local_280[0x1d] * fVar25 +
             local_280[0x1e] * fVar19 + local_280[0x1f] * fVar57 + local_280[0x20] * fVar51 +
             local_280[0x21] * fVar46 + local_280[0x22] * fVar41 + local_280[0x23] * fVar36 +
             local_280[0x24] * fVar31 + local_280[0x25] * fVar26 + local_280[0x26] * fVar20 +
             local_280[0x27] * fVar58;
    fVar47 = local_280[0] * fVar53 + 0.0 + local_280[1] * fVar59 + local_280[2] * fVar47 +
             local_280[3] * fVar42 + local_280[4] * fVar37 + local_280[5] * fVar32 +
             local_280[6] * fVar27 + local_280[7] * fVar22 + local_280[8] * fVar54 +
             local_280[9] * fVar60 + local_280[10] * fVar48 + local_280[0xb] * fVar43 +
             local_280[0xc] * fVar38 + local_280[0xd] * fVar33 + local_280[0xe] * fVar28 +
             local_280[0xf] * fVar23 + local_280[0x10] * fVar55 + local_280[0x11] * fVar61 +
             local_280[0x12] * fVar49 + local_280[0x13] * fVar44 + local_280[0x14] * fVar39 +
             local_280[0x15] * fVar34 + local_280[0x16] * fVar29 + local_280[0x17] * fVar24 +
             local_280[0x18] * fVar18 + local_280[0x19] * fVar56 + local_280[0x1a] * fVar50 +
             local_280[0x1b] * fVar45 + local_280[0x1c] * fVar40 + local_280[0x1d] * fVar35 +
             local_280[0x1e] * fVar30 + local_280[0x1f] * fVar25 + local_280[0x20] * fVar19 +
             local_280[0x21] * fVar57 + local_280[0x22] * fVar51 + local_280[0x23] * fVar46 +
             local_280[0x24] * fVar41 + local_280[0x25] * fVar36 + local_280[0x26] * fVar31 +
             local_280[0x27] * fVar26;
    fVar21 = local_280[0] * fVar42 + 0.0 + local_280[1] * fVar37 + local_280[2] * fVar32 +
             local_280[3] * fVar27 + local_280[4] * fVar22 + local_280[5] * fVar54 +
             local_280[6] * fVar60 + local_280[7] * fVar48 + local_280[8] * fVar43 +
             local_280[9] * fVar38 + local_280[10] * fVar33 + local_280[0xb] * fVar28 +
             local_280[0xc] * fVar23 + local_280[0xd] * fVar55 + local_280[0xe] * fVar61 +
             local_280[0xf] * fVar49 + local_280[0x10] * fVar44 + local_280[0x11] * fVar39 +
             local_280[0x12] * fVar34 + local_280[0x13] * fVar29 + local_280[0x14] * fVar24 +
             local_280[0x15] * fVar18 + local_280[0x16] * fVar56 + local_280[0x17] * fVar50 +
             local_280[0x18] * fVar45 + local_280[0x19] * fVar40 + local_280[0x1a] * fVar35 +
             local_280[0x1b] * fVar30 + local_280[0x1c] * fVar25 + local_280[0x1d] * fVar19 +
             local_280[0x1e] * fVar57 + local_280[0x1f] * fVar51 + local_280[0x20] * fVar46 +
             local_280[0x21] * fVar41 + local_280[0x22] * fVar36 + local_280[0x23] * fVar31 +
             local_280[0x24] * fVar26 + local_280[0x25] * fVar20 + local_280[0x26] * fVar58 +
             local_280[0x27] * fVar52;
    fVar18 = local_280[0] * fVar37 + 0.0 + local_280[1] * fVar32 + local_280[2] * fVar27 +
             local_280[3] * fVar22 + local_280[4] * fVar54 + local_280[5] * fVar60 +
             local_280[6] * fVar48 + local_280[7] * fVar43 + local_280[8] * fVar38 +
             local_280[9] * fVar33 + local_280[10] * fVar28 + local_280[0xb] * fVar23 +
             local_280[0xc] * fVar55 + local_280[0xd] * fVar61 + local_280[0xe] * fVar49 +
             local_280[0xf] * fVar44 + local_280[0x10] * fVar39 + local_280[0x11] * fVar34 +
             local_280[0x12] * fVar29 + local_280[0x13] * fVar24 + local_280[0x14] * fVar18 +
             local_280[0x15] * fVar56 + local_280[0x16] * fVar50 + local_280[0x17] * fVar45 +
             local_280[0x18] * fVar40 + local_280[0x19] * fVar35 + local_280[0x1a] * fVar30 +
             local_280[0x1b] * fVar25 + local_280[0x1c] * fVar19 + local_280[0x1d] * fVar57 +
             local_280[0x1e] * fVar51 + local_280[0x1f] * fVar46 + local_280[0x20] * fVar41 +
             local_280[0x21] * fVar36 + local_280[0x22] * fVar31 + local_280[0x23] * fVar26 +
             local_280[0x24] * fVar20 + local_280[0x25] * fVar58 + local_280[0x26] * fVar52 +
             local_280[0x27] * pfVar9[0x2e];
    sVar3 = (short)iVar5;
    if ((float)iVar11 < fVar13) {
      iVar11 = (int)fVar13;
      iVar8 = (int)sVar3;
    }
    if ((float)iVar11 < fVar18) {
      iVar11 = (int)fVar18;
      iVar8 = (int)(short)(sVar3 + 1);
    }
    if ((float)iVar11 < fVar21) {
      iVar11 = (int)fVar21;
      iVar8 = (int)(short)(sVar3 + 2);
    }
    if ((float)iVar11 < fVar14) {
      iVar11 = (int)fVar14;
      iVar8 = (int)(short)(sVar3 + 3);
    }
    if ((float)iVar11 < fVar15) {
      iVar11 = (int)fVar15;
      iVar8 = (int)(short)(sVar3 + 4);
    }
    if ((float)iVar11 < fVar47) {
      iVar11 = (int)fVar47;
      iVar8 = (int)(short)(sVar3 + 5);
    }
    if ((float)iVar11 < fVar16) {
      iVar11 = (int)fVar16;
      iVar8 = (int)(short)(sVar3 + 6);
    }
    if ((float)iVar11 < fVar17) {
      iVar11 = (int)fVar17;
      iVar8 = (int)(short)(sVar3 + 7);
    }
    if ((float)iVar11 < fVar62) {
      iVar11 = (int)fVar62;
      iVar8 = (int)(short)(sVar3 + 8);
    }
    iVar5 = iVar5 + 9;
    pfVar9 = pfVar9 + -9;
  } while (iVar5 != 0x79);
  *param_4 = (short)iVar8;
  if ((uVar6 + 100 & 0xffff) < 0xc9) {
    iVar5 = (iVar11 << 1) >> (6 - uVar6 & 0x1f);
    if ((iVar8 - 0x28U & 0xffff) < 0x51) {
      lVar7 = 0;
      iVar11 = 0;
      do {
        lVar1 = lVar7 * 2;
        lVar7 = lVar7 + 1;
        iVar2 = (int)*(short *)(param_2 + (long)-iVar8 * 2 + lVar1) >> 3;
        iVar11 = iVar11 + iVar2 * iVar2;
      } while (lVar7 != 0x28);
      if (iVar5 < 1) {
        *param_3 = 0;
      }
      else {
        iVar11 = iVar11 * 2;
        if (iVar5 < iVar11) {
          sVar3 = FUN_0011feb0(iVar11);
          lVar7 = 0;
          do {
            uVar12 = (undefined2)lVar7;
            sVar4 = FUN_0011fd50((iVar11 << (ulong)((int)sVar3 & 0x1f)) >> 0x10,
                                 (&DAT_0015f2c6)[lVar7]);
            if ((iVar5 << (ulong)((int)sVar3 & 0x1f)) >> 0x10 <= (int)sVar4) goto LAB_001235c0;
            lVar7 = lVar7 + 1;
          } while (lVar7 != 3);
          uVar12 = 3;
LAB_001235c0:
          *param_3 = uVar12;
        }
        else {
          *param_3 = 3;
        }
      }
      return;
    }
    __assertion = "Nc <= 120 && Nc >= 40";
    uVar6 = 0x24c;
  }
  else {
    __assertion = "scal <= 100 && scal >= -100";
    uVar6 = 0x249;
  }
LAB_00122b94:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"GSM610/long_term.c",uVar6,"Calculation_of_the_LTP_parameters");
}

