// 功能：功能未能确认；可见对 NEON_smax、NEON_smaxv 的调用。
// rea decompile_all
// name: FUN_00106514
// address: 0x106514
// body: available
// range: 0x106514-0x106517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106514(int param_1,uint *param_2,undefined2 *param_3,ulong param_4,int *param_5,
                 int *param_6,int *param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint *puVar23;
  uint *puVar22;
  uint *puVar21;
  uint *puVar20;
  uint uVar24;
  int iVar25;
  uint uVar26;
  ulong uVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  long lVar31;
  uint *puVar32;
  ulong uVar33;
  uint *puVar34;
  int iVar35;
  undefined2 *puVar36;
  uint uVar37;
  uint *puVar38;
  undefined2 *puVar39;
  int iVar40;
  uint *puVar41;
  uint *puVar42;
  int *piVar43;
  uint uVar44;
  int *piVar45;
  uint uVar46;
  long lVar47;
  uint *puVar48;
  uint *puVar49;
  ulong uVar50;
  long lVar51;
  int iVar52;
  long lVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  int iVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  char cVar64;
  char cVar65;
  byte bVar66;
  byte bVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  int iStack_a8;
  uint *puStack_98;
  uint uStack_6c;
  uint uStack_60;
  uint uStack_5c;
  undefined2 *puStack_58;
  int iStack_50;
  int aiStack_4c [7];
  int iStack_30;
  int aiStack_2c [11];
  
  iVar59 = *param_6;
  uVar24 = (5 - *param_7) - param_5[0x11];
  aiStack_2c[7] = 0;
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_6[iVar59] != 7)) {
    aiStack_2c[6] = 0;
    iVar52 = iVar59;
  }
  else {
    aiStack_2c[6] = param_6[(long)iVar59 + 8];
  }
  if ((iVar52 == 0) || (iVar59 = iVar52 + -1, param_6[iVar52] != 6)) {
    aiStack_2c[5] = aiStack_2c[6];
    iVar59 = iVar52;
  }
  else {
    aiStack_2c[5] = param_6[(long)iVar52 + 8];
  }
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_6[iVar59] != 5)) {
    aiStack_2c[4] = aiStack_2c[5];
    iVar52 = iVar59;
  }
  else {
    aiStack_2c[4] = param_6[(long)iVar59 + 8];
  }
  if ((iVar52 == 0) || (iVar59 = iVar52 + -1, param_6[iVar52] != 4)) {
    aiStack_2c[3] = aiStack_2c[4];
    iVar59 = iVar52;
  }
  else {
    aiStack_2c[3] = param_6[(long)iVar52 + 8];
  }
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_6[iVar59] != 3)) {
    aiStack_2c[2] = aiStack_2c[3];
    iVar52 = iVar59;
  }
  else {
    aiStack_2c[2] = param_6[(long)iVar59 + 8];
  }
  if ((iVar52 == 0) || (iVar59 = iVar52 + -1, param_6[iVar52] != 2)) {
    aiStack_2c[1] = aiStack_2c[2];
    iVar59 = iVar52;
  }
  else {
    aiStack_2c[1] = param_6[(long)iVar52 + 8];
  }
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_6[iVar59] != 1)) {
    aiStack_2c[0] = aiStack_2c[1];
    iVar52 = iVar59;
  }
  else {
    aiStack_2c[0] = param_6[(long)iVar59 + 8];
  }
  if ((iVar52 == 0) || (param_6[iVar52] != 0)) {
    iStack_30 = aiStack_2c[0];
  }
  else {
    iStack_30 = param_6[(long)iVar52 + 8];
  }
  iVar59 = *param_5;
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_5[iVar59] != 7)) {
    aiStack_4c[6] = iStack_30;
    iVar52 = iVar59;
  }
  else {
    aiStack_4c[6] = param_5[(long)iVar59 + 8] + iStack_30;
  }
  if ((iVar52 == 0) || (iVar59 = iVar52 + -1, param_5[iVar52] != 6)) {
    aiStack_4c[5] = aiStack_4c[6];
    iVar59 = iVar52;
  }
  else {
    aiStack_4c[5] = param_5[(long)iVar52 + 8] + iStack_30;
  }
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_5[iVar59] != 5)) {
    aiStack_4c[4] = aiStack_4c[5];
    iVar52 = iVar59;
  }
  else {
    aiStack_4c[4] = param_5[(long)iVar59 + 8] + iStack_30;
  }
  if ((iVar52 == 0) || (iVar59 = iVar52 + -1, param_5[iVar52] != 4)) {
    aiStack_4c[3] = aiStack_4c[4];
    iVar59 = iVar52;
  }
  else {
    aiStack_4c[3] = param_5[(long)iVar52 + 8] + iStack_30;
  }
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_5[iVar59] != 3)) {
    aiStack_4c[2] = aiStack_4c[3];
    iVar52 = iVar59;
  }
  else {
    aiStack_4c[2] = param_5[(long)iVar59 + 8] + iStack_30;
  }
  if ((iVar52 == 0) || (iVar59 = iVar52 + -1, param_5[iVar52] != 2)) {
    aiStack_4c[1] = aiStack_4c[2];
    iVar59 = iVar52;
  }
  else {
    aiStack_4c[1] = param_5[(long)iVar52 + 8] + iStack_30;
  }
  if ((iVar59 == 0) || (iVar52 = iVar59 + -1, param_5[iVar59] != 1)) {
    aiStack_4c[0] = aiStack_4c[1];
    iVar52 = iVar59;
  }
  else {
    aiStack_4c[0] = param_5[(long)iVar59 + 8] + iStack_30;
  }
  if ((iVar52 == 0) || (param_5[iVar52] != 0)) {
    iStack_50 = aiStack_4c[0];
  }
  else {
    iStack_50 = param_5[(long)iVar52 + 8] + iStack_30;
  }
  auVar54._4_4_ = aiStack_4c[0];
  auVar54._0_4_ = iStack_50;
  auVar54._8_4_ = aiStack_4c[1];
  auVar54._12_4_ = aiStack_4c[2];
  auVar61._4_4_ = aiStack_2c[0];
  auVar61._0_4_ = iStack_30;
  auVar61._8_4_ = aiStack_2c[1];
  auVar61._12_4_ = aiStack_2c[2];
  auVar55._4_4_ = aiStack_4c[4];
  auVar55._0_4_ = aiStack_4c[3];
  auVar55._8_4_ = aiStack_4c[5];
  auVar60 = NEON_smax(auVar54,ZEXT816(0),4);
  auVar19._4_4_ = aiStack_2c[4];
  auVar19._0_4_ = aiStack_2c[3];
  auVar19._8_4_ = aiStack_2c[5];
  auVar19._12_4_ = aiStack_2c[6];
  auVar54 = NEON_smax(auVar61,ZEXT816(0),4);
  auVar55._12_4_ = aiStack_4c[6];
  auVar61 = NEON_smax(auVar60,auVar55,4);
  auVar55 = NEON_smax(auVar54,auVar19,4);
  iVar59 = NEON_smaxv(auVar61,4);
  iVar52 = NEON_smaxv(auVar55,4);
  if (iVar59 < iStack_30) {
    iVar59 = iStack_30;
  }
  param_5[0x11] = iVar59;
  if (iVar52 < 0) {
    iVar52 = 0;
  }
  param_6[0x11] = iVar52;
  iVar59 = param_5[0x11];
  uVar37 = (5 - param_7[1]) - iVar59;
  if (((int)uVar24 >= 0 && (int)uVar37 < 0) == (int)uVar24 < 0) {
    uStack_60 = 0;
    uStack_6c = *(uint *)(&DAT_00111440 + (long)param_1 * 4);
    uStack_5c = uStack_6c * 8;
  }
  else {
    uStack_60 = -uVar37;
    if ((int)-uVar37 < (int)-uVar24) {
      uStack_60 = -uVar24;
    }
    uStack_6c = *(uint *)(&DAT_00111440 + (long)param_1 * 4);
    uStack_5c = uStack_6c * 8;
    if (0 < (int)uStack_5c) {
      uVar26 = -((uint)((ulong)param_2 >> 2) & 3) & 3;
      if (uStack_5c < uVar26) {
        uVar26 = uStack_5c;
      }
      uVar30 = 0x1e - uStack_60;
      if ((int)uStack_5c < 5) {
        uVar26 = uStack_5c;
LAB_001071f0:
        uVar46 = *param_2;
        uVar28 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
        if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
          uVar28 = uVar46 << (ulong)(uStack_60 & 0x1f);
        }
        *param_2 = uVar28;
        uVar28 = uVar26;
        if (uVar26 != 1) {
          uVar44 = param_2[1];
          uVar46 = (int)uVar44 >> 0x1f ^ 0x3fffffff;
          if ((int)uVar44 >> 0x1f == (int)uVar44 >> (uVar30 & 0x1f)) {
            uVar46 = uVar44 << (ulong)(uStack_60 & 0x1f);
          }
          param_2[1] = uVar46;
          if (uVar26 != 2) {
            uVar44 = param_2[2];
            uVar46 = (int)uVar44 >> 0x1f ^ 0x3fffffff;
            if ((int)uVar44 >> 0x1f == (int)uVar44 >> (uVar30 & 0x1f)) {
              uVar46 = uVar44 << (ulong)(uStack_60 & 0x1f);
            }
            param_2[2] = uVar46;
            if (uVar26 == 4) {
              uVar44 = param_2[3];
              uVar46 = (int)uVar44 >> 0x1f ^ 0x3fffffff;
              if ((int)uVar44 >> 0x1f == (int)uVar44 >> (uVar30 & 0x1f)) {
                uVar46 = uVar44 << (ulong)(uStack_60 & 0x1f);
              }
              param_2[3] = uVar46;
            }
            else {
              uVar28 = 3;
            }
          }
        }
        if (uStack_5c == uVar26) goto LAB_001073bc;
      }
      else {
        uVar28 = 0;
        if (uVar26 != 0) goto LAB_001071f0;
      }
      uVar46 = ((uStack_5c - uVar26) - 4 >> 2) + 1;
      iVar59 = uVar46 * 4;
      if (2 < (uStack_5c - 1) - uVar26) {
        uVar44 = 0;
        iVar52 = -uVar30;
        lVar31 = 0;
        do {
          auVar55 = *(undefined1 (*) [16])((long)param_2 + lVar31 + (ulong)uVar26 * 4);
          uVar44 = uVar44 + 1;
          cVar64 = auVar55[3] >> 7;
          cVar65 = auVar55[7] >> 7;
          bVar66 = auVar55[0xb] >> 7;
          bVar67 = auVar55[0xf] >> 7;
          auVar14._4_4_ = iVar52;
          auVar14._0_4_ = iVar52;
          auVar14._8_4_ = iVar52;
          auVar14._12_4_ = iVar52;
          auVar54 = NEON_sshl(auVar55,auVar14,4);
          auVar12._4_4_ = uStack_60;
          auVar12._0_4_ = uStack_60;
          auVar12._8_4_ = uStack_60;
          auVar12._12_4_ = uStack_60;
          auVar55 = NEON_sshl(auVar55,auVar12,4);
          auVar62._0_8_ =
               CONCAT17(cVar65,CONCAT16(cVar65,CONCAT15(cVar65,CONCAT14(cVar65,CONCAT13(cVar64,
                                                  CONCAT12(cVar64,CONCAT11(cVar64,cVar64))))))) ^
               0x3fffffff3fffffff;
          auVar62[8] = bVar66 ^ 0xff;
          auVar62[9] = bVar66 ^ 0xff;
          auVar62[10] = bVar66 ^ 0xff;
          auVar62[0xb] = bVar66 ^ 0x3f;
          auVar62[0xc] = bVar67 ^ 0xff;
          auVar62[0xd] = bVar67 ^ 0xff;
          auVar62[0xe] = bVar67 ^ 0xff;
          auVar62[0xf] = bVar67 ^ 0x3f;
          iVar25 = -(uint)(CONCAT13(cVar65,CONCAT12(cVar65,CONCAT11(cVar65,cVar65))) ==
                          auVar54._4_4_);
          iVar40 = -(uint)(CONCAT13(bVar66,CONCAT12(bVar66,CONCAT11(bVar66,bVar66))) ==
                          auVar54._8_4_);
          iVar35 = -(uint)(CONCAT13(bVar67,CONCAT12(bVar67,CONCAT11(bVar67,bVar67))) ==
                          auVar54._12_4_);
          auVar60[4] = (char)iVar25;
          auVar60._0_4_ =
               -(uint)(CONCAT13(cVar64,CONCAT12(cVar64,CONCAT11(cVar64,cVar64))) == auVar54._0_4_);
          auVar60[5] = (char)((uint)iVar25 >> 8);
          auVar60[6] = (char)((uint)iVar25 >> 0x10);
          auVar60[7] = (char)((uint)iVar25 >> 0x18);
          auVar60[8] = (char)iVar40;
          auVar60[9] = (char)((uint)iVar40 >> 8);
          auVar60[10] = (char)((uint)iVar40 >> 0x10);
          auVar60[0xb] = (char)((uint)iVar40 >> 0x18);
          auVar60[0xc] = (char)iVar35;
          auVar60[0xd] = (char)((uint)iVar35 >> 8);
          auVar60[0xe] = (char)((uint)iVar35 >> 0x10);
          auVar60[0xf] = (char)((uint)iVar35 >> 0x18);
          auVar62 = auVar62 ^ (auVar62 ^ auVar55) & auVar60;
          puVar9 = (undefined8 *)((long)param_2 + lVar31 + (ulong)uVar26 * 4);
          puVar9[1] = auVar62._8_8_;
          *puVar9 = auVar62._0_8_;
          lVar31 = lVar31 + 0x10;
        } while (uVar44 < uVar46);
        uVar28 = uVar28 + iVar59;
        if (uStack_5c - uVar26 == iVar59) goto LAB_001073bc;
      }
      uVar46 = param_2[(int)uVar28];
      uVar26 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
      if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
        uVar26 = uVar46 << (ulong)(uStack_60 & 0x1f);
      }
      param_2[(int)uVar28] = uVar26;
      if ((int)(uVar28 + 1) < (int)uStack_5c) {
        uVar46 = param_2[(long)(int)uVar28 + 1];
        uVar26 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
        if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
          uVar26 = uVar46 << (ulong)(uStack_60 & 0x1f);
        }
        param_2[(long)(int)uVar28 + 1] = uVar26;
        if ((int)(uVar28 + 2) < (int)uStack_5c) {
          uVar46 = param_2[(long)(int)uVar28 + 2];
          uVar26 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
          if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
            uVar26 = uVar46 << (ulong)(uStack_60 & 0x1f);
          }
          param_2[(long)(int)uVar28 + 2] = uVar26;
        }
      }
    }
LAB_001073bc:
    iVar59 = uStack_5c + 0x400;
    if (0x400 < iVar59) {
      uVar30 = 0x1e - uStack_60;
      uVar26 = -((uint)((ulong)(param_2 + 0x400) >> 2) & 3) & 3;
      if (uStack_5c < uVar26) {
        uVar26 = uStack_5c;
      }
      if (uStack_5c < 5) {
        uVar26 = uStack_5c;
LAB_00107404:
        uVar46 = param_2[0x400];
        uVar28 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
        if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
          uVar28 = uVar46 << (ulong)(uStack_60 & 0x1f);
        }
        param_2[0x400] = uVar28;
        if (uVar26 == 1) {
          iVar52 = 0x401;
        }
        else {
          uVar46 = param_2[0x401];
          uVar28 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
          if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
            uVar28 = uVar46 << (ulong)(uStack_60 & 0x1f);
          }
          param_2[0x401] = uVar28;
          if (uVar26 == 2) {
            iVar52 = 0x402;
          }
          else {
            uVar46 = param_2[0x402];
            uVar28 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
            if ((int)uVar46 >> 0x1f == (int)uVar46 >> (uVar30 & 0x1f)) {
              uVar28 = uVar46 << (ulong)(uStack_60 & 0x1f);
            }
            param_2[0x402] = uVar28;
            if (uVar26 == 4) {
              uVar46 = param_2[0x403];
              iVar52 = 0x404;
              uVar28 = (int)uVar46 >> 0x1f ^ 0x3fffffff;
              if ((int)uVar46 >> (uVar30 & 0x1f) == (int)uVar46 >> 0x1f) {
                uVar28 = uVar46 << (ulong)(uStack_60 & 0x1f);
              }
              param_2[0x403] = uVar28;
            }
            else {
              iVar52 = 0x403;
            }
          }
        }
        if (uStack_5c == uVar26) goto LAB_001075cc;
      }
      else {
        iVar52 = 0x400;
        if (uVar26 != 0) goto LAB_00107404;
      }
      uVar28 = ((uStack_5c - uVar26) - 4 >> 2) + 1;
      iVar25 = uVar28 * 4;
      if (2 < (uStack_5c - 1) - uVar26) {
        uVar46 = 0;
        iVar40 = -uVar30;
        lVar31 = 0;
        do {
          auVar55 = *(undefined1 (*) [16])((long)param_2 + lVar31 + ((ulong)uVar26 + 0x400) * 4);
          uVar46 = uVar46 + 1;
          cVar64 = auVar55[3] >> 7;
          cVar65 = auVar55[7] >> 7;
          bVar66 = auVar55[0xb] >> 7;
          bVar67 = auVar55[0xf] >> 7;
          auVar15._4_4_ = iVar40;
          auVar15._0_4_ = iVar40;
          auVar15._8_4_ = iVar40;
          auVar15._12_4_ = iVar40;
          auVar54 = NEON_sshl(auVar55,auVar15,4);
          auVar13._4_4_ = uStack_60;
          auVar13._0_4_ = uStack_60;
          auVar13._8_4_ = uStack_60;
          auVar13._12_4_ = uStack_60;
          auVar55 = NEON_sshl(auVar55,auVar13,4);
          auVar63._0_8_ =
               CONCAT17(cVar65,CONCAT16(cVar65,CONCAT15(cVar65,CONCAT14(cVar65,CONCAT13(cVar64,
                                                  CONCAT12(cVar64,CONCAT11(cVar64,cVar64))))))) ^
               0x3fffffff3fffffff;
          auVar63[8] = bVar66 ^ 0xff;
          auVar63[9] = bVar66 ^ 0xff;
          auVar63[10] = bVar66 ^ 0xff;
          auVar63[0xb] = bVar66 ^ 0x3f;
          auVar63[0xc] = bVar67 ^ 0xff;
          auVar63[0xd] = bVar67 ^ 0xff;
          auVar63[0xe] = bVar67 ^ 0xff;
          auVar63[0xf] = bVar67 ^ 0x3f;
          iVar35 = -(uint)(CONCAT13(cVar65,CONCAT12(cVar65,CONCAT11(cVar65,cVar65))) ==
                          auVar54._4_4_);
          iVar5 = -(uint)(CONCAT13(bVar66,CONCAT12(bVar66,CONCAT11(bVar66,bVar66))) == auVar54._8_4_
                         );
          iVar6 = -(uint)(CONCAT13(bVar67,CONCAT12(bVar67,CONCAT11(bVar67,bVar67))) ==
                         auVar54._12_4_);
          auVar11[4] = (char)iVar35;
          auVar11._0_4_ =
               -(uint)(CONCAT13(cVar64,CONCAT12(cVar64,CONCAT11(cVar64,cVar64))) == auVar54._0_4_);
          auVar11[5] = (char)((uint)iVar35 >> 8);
          auVar11[6] = (char)((uint)iVar35 >> 0x10);
          auVar11[7] = (char)((uint)iVar35 >> 0x18);
          auVar11[8] = (char)iVar5;
          auVar11[9] = (char)((uint)iVar5 >> 8);
          auVar11[10] = (char)((uint)iVar5 >> 0x10);
          auVar11[0xb] = (char)((uint)iVar5 >> 0x18);
          auVar11[0xc] = (char)iVar6;
          auVar11[0xd] = (char)((uint)iVar6 >> 8);
          auVar11[0xe] = (char)((uint)iVar6 >> 0x10);
          auVar11[0xf] = (char)((uint)iVar6 >> 0x18);
          auVar63 = auVar63 ^ (auVar63 ^ auVar55) & auVar11;
          puVar9 = (undefined8 *)((long)param_2 + lVar31 + ((ulong)uVar26 + 0x400) * 4);
          puVar9[1] = auVar63._8_8_;
          *puVar9 = auVar63._0_8_;
          lVar31 = lVar31 + 0x10;
        } while (uVar46 < uVar28);
        iVar52 = iVar52 + iVar25;
        if (iVar25 == uStack_5c - uVar26) goto LAB_001075cc;
      }
      uVar28 = param_2[iVar52];
      uVar26 = (int)uVar28 >> 0x1f ^ 0x3fffffff;
      if ((int)uVar28 >> 0x1f == (int)uVar28 >> (uVar30 & 0x1f)) {
        uVar26 = uVar28 << (ulong)(uStack_60 & 0x1f);
      }
      param_2[iVar52] = uVar26;
      if (iVar52 + 1 < iVar59) {
        uVar28 = param_2[(long)iVar52 + 1];
        uVar26 = (int)uVar28 >> 0x1f ^ 0x3fffffff;
        if ((int)uVar28 >> 0x1f == (int)uVar28 >> (uVar30 & 0x1f)) {
          uVar26 = uVar28 << (ulong)(uStack_60 & 0x1f);
        }
        param_2[(long)iVar52 + 1] = uVar26;
        if (iVar52 + 2 < iVar59) {
          uVar28 = param_2[(long)iVar52 + 2];
          uVar26 = uVar28 << (ulong)(uStack_60 & 0x1f);
          if ((int)uVar28 >> (uVar30 & 0x1f) != (int)uVar28 >> 0x1f) {
            uVar26 = (int)uVar28 >> 0x1f ^ 0x3fffffff;
          }
          param_2[(long)iVar52 + 2] = uVar26;
        }
      }
    }
LAB_001075cc:
    iVar59 = param_5[0x11];
    iVar52 = param_6[0x11];
    uVar24 = uVar24 + uStack_60;
    uVar37 = uVar37 + uStack_60;
  }
  iStack_a8 = uStack_5c - 1;
  puStack_98 = param_2 + 0x400;
  lVar31 = (long)param_1;
  if ((int)uVar24 < (int)uVar37) {
    iVar25 = uVar37 - uVar24;
    if (0x1f < iVar25) {
      iVar25 = 0x1f;
    }
    uVar37 = uVar24;
LAB_00106844:
    uVar24 = 0;
    if (0 < (int)uVar37) goto LAB_0010684c;
LAB_00107180:
    iVar40 = 0;
  }
  else {
    if ((int)uVar24 <= (int)uVar37) {
      iVar25 = 0;
      goto LAB_00106844;
    }
    uVar24 = uVar24 - uVar37;
    iVar25 = 0;
    if (0x1f < (int)uVar24) {
      uVar24 = 0x1f;
    }
    if ((int)uVar37 < 1) goto LAB_00107180;
LAB_0010684c:
    iVar40 = 1 << (ulong)(uVar37 - 1 & 0x1f);
  }
  uVar50 = -(param_4 >> 0x1f & 1) & 0xfffffffe00000000 | (param_4 & 0xffffffff) << 1;
  lVar51 = -uVar50;
  uVar27 = -(ulong)((uint)(*(int *)(cook_nmltTab + lVar31 * 4) >> 1) >> 0x1f) & 0xfffffffc00000000 |
           (ulong)(uint)(*(int *)(cook_nmltTab + lVar31 * 4) >> 1) << 2;
  lVar53 = (long)param_2 + (uVar27 - 4);
  puVar48 = (uint *)(cook_window + (long)*(int *)(cook_windowOffset + lVar31 * 4) * 4);
  lVar4 = (ulong)(uStack_6c - 1) + 1;
  lVar47 = lVar4 * -4;
  puStack_58 = param_3 + iStack_a8 * (int)param_4;
  puVar49 = puStack_98 + (long)(int)uStack_5c + -1;
  uVar26 = 7 - *(int *)(&DAT_00111450 + lVar31 * 4);
  piVar45 = aiStack_4c;
  piVar43 = aiStack_4c + 6;
  puVar29 = puStack_98;
  puVar41 = puVar49;
  puVar38 = puVar48;
  iVar35 = iStack_30;
  do {
    iVar5 = *piVar43;
    iVar6 = *piVar45;
    iVar7 = iVar5 - iVar35 << (ulong)(uVar26 & 0x1f);
    iVar8 = iVar6 - iStack_50 << (ulong)(uVar26 & 0x1f);
    if (iVar7 == 0 && iVar8 == 0) {
      if (uStack_6c != 0) {
        lVar31 = 0;
        puVar32 = puVar38;
        puVar36 = param_3;
        puVar39 = puStack_58;
        do {
          piVar1 = (int *)(lVar53 + lVar31);
          piVar2 = (int *)((long)puVar29 - lVar31);
          piVar3 = (int *)((long)puVar41 + lVar31);
          lVar31 = lVar31 + -4;
          uVar30 = ((int)((ulong)((long)(int)*puVar32 * (long)*piVar1) >> 0x20) >>
                   ((iVar59 - iStack_50) + iVar25 & 0x1fU)) + (*piVar2 >> (uVar24 & 0x1f)) + iVar40
                   >> (uVar37 & 0x1f);
          uVar28 = ((int)((ulong)((long)*piVar1 * (long)(int)puVar32[1]) >> 0x20) >>
                   ((iVar59 - iVar35) + iVar25 & 0x1fU)) + (*piVar3 >> (uVar24 & 0x1f)) + iVar40 >>
                   (uVar37 & 0x1f);
          if ((int)uVar30 >> 0x1f != (int)uVar30 >> 0xf) {
            uVar30 = (int)uVar30 >> 0x1f ^ 0x7fff;
          }
          *puVar36 = (short)uVar30;
          puVar36 = (undefined2 *)((long)puVar36 + uVar50);
          if ((int)uVar28 >> 0x1f != (int)uVar28 >> 0xf) {
            uVar28 = (int)uVar28 >> 0x1f ^ 0x7fff;
          }
          *puVar39 = (short)uVar28;
          puVar39 = (undefined2 *)((long)puVar39 + lVar51);
          puVar32 = puVar32 + 2;
        } while (lVar31 != lVar47);
        goto LAB_00106a70;
      }
    }
    else if (uStack_6c != 0) {
      uVar30 = iVar35 * 0x80;
      uVar28 = iStack_50 << 7;
      lVar31 = 0;
      puVar32 = puVar38;
      puVar36 = param_3;
      puVar39 = puStack_58;
      do {
        uVar30 = iVar7 + uVar30;
        uVar33 = (ulong)uVar28;
        iVar35 = (int)uVar28 >> 7;
        piVar1 = (int *)(lVar53 + lVar31);
        uVar28 = uVar28 + iVar8;
        piVar2 = (int *)((long)puVar29 - lVar31);
        piVar3 = (int *)((long)puVar41 + lVar31);
        lVar31 = lVar31 + -4;
        uVar46 = (((int)((ulong)(((long)(int)*puVar32 * (long)*piVar1 >> 0x20) *
                                (long)*(int *)(&DAT_00111460 + (uVar33 & 0x7f) * 4)) >> 0x20) << 2)
                 >> ((iVar59 - iVar35) + iVar25 & 0x1fU)) + (*piVar2 >> (uVar24 & 0x1f)) + iVar40 >>
                 (uVar37 & 0x1f);
        if ((int)uVar46 >> 0x1f != (int)uVar46 >> 0xf) {
          uVar46 = (int)uVar46 >> 0x1f ^ 0x7fff;
        }
        uVar44 = (((int)((ulong)(((long)*piVar1 * (long)(int)puVar32[1] >> 0x20) *
                                (long)*(int *)(&DAT_00111460 + ((ulong)uVar30 & 0x7f) * 4)) >> 0x20)
                  << 2) >> ((iVar59 - ((int)uVar30 >> 7)) + iVar25 & 0x1fU)) +
                 (*piVar3 >> (uVar24 & 0x1f)) + iVar40 >> (uVar37 & 0x1f);
        *puVar36 = (short)uVar46;
        puVar36 = (undefined2 *)((long)puVar36 + uVar50);
        if ((int)uVar44 >> 0x1f != (int)uVar44 >> 0xf) {
          uVar44 = (int)uVar44 >> 0x1f ^ 0x7fff;
        }
        *puVar39 = (short)uVar44;
        puVar39 = (undefined2 *)((long)puVar39 + lVar51);
        puVar32 = puVar32 + 2;
      } while (lVar31 != lVar47);
LAB_00106a70:
      lVar53 = lVar53 + lVar47;
      puVar41 = puVar41 + -lVar4;
      puVar38 = puVar38 + lVar4 * 2;
      puVar29 = puVar29 + lVar4;
      param_3 = (undefined2 *)((long)param_3 + lVar4 * uVar50);
      puStack_58 = (undefined2 *)((long)puStack_58 + lVar4 * lVar51);
    }
    piVar43 = piVar43 + -1;
    piVar45 = piVar45 + 1;
    iVar35 = iVar5;
    iStack_50 = iVar6;
  } while (piVar43 != aiStack_4c + 2);
  uVar50 = (ulong)uStack_6c;
  uVar24 = (uStack_6c - 4 >> 2) + 1;
  puVar41 = (uint *)((long)param_2 + uVar27);
  uVar27 = (ulong)(uVar24 * 4);
  piVar45 = aiStack_2c;
  piVar43 = aiStack_2c + 6;
  puVar38 = puStack_98;
  iVar59 = 0;
  do {
    iVar25 = *piVar43;
    iVar40 = *piVar45;
    iVar35 = iVar25 - iVar59 << (ulong)(uVar26 & 0x1f);
    iVar5 = iVar40 - iStack_30 << (ulong)(uVar26 & 0x1f);
    if (iVar35 == 0 && iVar5 == 0) {
      uVar37 = iVar52 - iStack_30;
      uVar30 = iVar52 - iVar59;
      if (uStack_6c != 0) {
        puVar32 = puVar49 + (1 - uVar50);
        puVar29 = puVar49 + 1;
        if ((puVar32 < puVar48 + uVar50 * 2 && puVar48 < puVar29 || uStack_6c < 4) ||
            ((puVar41 < puVar38 + 4 && puVar38 < puVar41 + 4 ||
             puVar32 < puVar41 + uVar50 && puVar41 < puVar29) ||
            (puVar38 < puVar48 + uVar50 * 2 && puVar48 < puVar38 + uVar50 ||
            puVar38 < puVar29 && puVar32 < puVar38 + uVar50))) {
          lVar31 = 0;
          puVar29 = puVar48;
          do {
            uVar28 = *puVar29;
            iVar59 = *(int *)((long)puVar41 + lVar31);
            *(int *)((long)puVar38 + lVar31) =
                 (int)((ulong)((long)iVar59 * (long)(int)puVar29[1]) >> 0x20) >> (uVar37 & 0x1f);
            lVar53 = lVar31 + 4;
            *(int *)((long)puVar49 - lVar31) =
                 -(int)((ulong)((long)(int)uVar28 * (long)iVar59) >> 0x20) >> (uVar30 & 0x1f);
            lVar31 = lVar53;
            puVar29 = puVar29 + 2;
          } while (lVar53 != lVar4 * 4);
        }
        else {
          if (uStack_6c - 1 < 3) {
            puVar29 = puVar48;
            puVar32 = puVar49;
            puVar34 = puVar38;
            puVar42 = puVar41;
            uVar28 = uStack_6c;
          }
          else {
            iVar59 = -uVar37;
            iVar35 = -uVar30;
            uVar28 = 0;
            uVar68 = (undefined1)iVar35;
            uVar69 = (undefined1)((uint)iVar35 >> 8);
            uVar70 = (undefined1)((uint)iVar35 >> 0x10);
            uVar71 = (undefined1)((uint)iVar35 >> 0x18);
            lVar31 = 0;
            puVar29 = puVar48;
            puVar32 = puVar49 + -3;
            do {
              uVar46 = *puVar29;
              puVar34 = puVar29 + 1;
              puVar42 = puVar29 + 2;
              puVar20 = puVar29 + 3;
              puVar21 = puVar29 + 4;
              puVar22 = puVar29 + 5;
              uVar44 = puVar29[6];
              puVar23 = puVar29 + 7;
              puVar29 = puVar29 + 8;
              uVar28 = uVar28 + 1;
              piVar1 = (int *)((long)puVar41 + lVar31);
              lVar51 = (long)(int)*puVar20 * (long)piVar1[1];
              lVar53 = (long)(int)*puVar22 * (long)piVar1[2];
              lVar47 = (long)(int)*puVar23 * (long)piVar1[3];
              auVar58._0_4_ = -(int)((ulong)((long)(int)uVar46 * (long)*piVar1) >> 0x20);
              auVar58._4_4_ = -(int)((ulong)((long)(int)*puVar42 * (long)piVar1[1]) >> 0x20);
              auVar58._8_4_ = -(int)((ulong)((long)(int)*puVar21 * (long)piVar1[2]) >> 0x20);
              auVar58._12_4_ =
                   -(int)((ulong)((long)(int)(CONCAT17((char)(uVar44 >> 0x18),
                                                       CONCAT16((char)(uVar44 >> 0x10),
                                                                CONCAT15((char)(uVar44 >> 8),
                                                                         CONCAT14((char)uVar44,
                                                                                  *puVar21)))) >>
                                             0x20) * (long)piVar1[3]) >> 0x20);
              auVar10[4] = (char)((ulong)lVar51 >> 0x20);
              auVar10._0_4_ = (int)((ulong)((long)(int)*puVar34 * (long)*piVar1) >> 0x20);
              auVar10[5] = (char)((ulong)lVar51 >> 0x28);
              auVar10[6] = (char)((ulong)lVar51 >> 0x30);
              auVar10[7] = (char)((ulong)lVar51 >> 0x38);
              auVar10[8] = (char)((ulong)lVar53 >> 0x20);
              auVar10[9] = (char)((ulong)lVar53 >> 0x28);
              auVar10[10] = (char)((ulong)lVar53 >> 0x30);
              auVar10[0xb] = (char)((ulong)lVar53 >> 0x38);
              auVar10[0xc] = (char)((ulong)lVar47 >> 0x20);
              auVar10[0xd] = (char)((ulong)lVar47 >> 0x28);
              auVar10[0xe] = (char)((ulong)lVar47 >> 0x30);
              auVar10[0xf] = (char)((ulong)lVar47 >> 0x38);
              auVar17._4_4_ = iVar59;
              auVar17._0_4_ = iVar59;
              auVar17._8_4_ = iVar59;
              auVar17._12_4_ = iVar59;
              auVar54 = NEON_sshl(auVar10,auVar17,4);
              auVar16[4] = uVar68;
              auVar16._0_4_ = iVar35;
              auVar16[5] = uVar69;
              auVar16[6] = uVar70;
              auVar16[7] = uVar71;
              auVar16[8] = uVar68;
              auVar16[9] = uVar69;
              auVar16[10] = uVar70;
              auVar16[0xb] = uVar71;
              auVar16[0xc] = uVar68;
              auVar16[0xd] = uVar69;
              auVar16[0xe] = uVar70;
              auVar16[0xf] = uVar71;
              auVar55 = NEON_sshl(auVar58,auVar16,4);
              ((undefined8 *)((long)puVar38 + lVar31))[1] = auVar54._8_8_;
              *(undefined8 *)((long)puVar38 + lVar31) = auVar54._0_8_;
              lVar31 = lVar31 + 0x10;
              auVar18._8_8_ = 0x302010007060504;
              auVar18._0_8_ = 0xb0a09080f0e0d0c;
              auVar55 = a64_TBL(ZEXT816(0),auVar55,auVar18);
              *(long *)(puVar32 + 2) = auVar55._8_8_;
              *(long *)puVar32 = auVar55._0_8_;
              puVar32 = puVar32 + -4;
            } while (uVar28 < uVar24);
            if (uStack_6c == uVar24 * 4) goto LAB_00106bf4;
            puVar29 = puVar48 + uVar27 * 2;
            puVar32 = puVar49 + -uVar27;
            puVar34 = puVar38 + uVar27;
            puVar42 = puVar41 + uVar27;
            uVar28 = uStack_6c + uVar24 * -4;
          }
          uVar46 = *puVar29;
          uVar44 = *puVar42;
          *puVar34 = (int)((ulong)((long)(int)uVar44 * (long)(int)puVar29[1]) >> 0x20) >>
                     (uVar37 & 0x1f);
          *puVar32 = -(int)((ulong)((long)(int)uVar46 * (long)(int)uVar44) >> 0x20) >>
                     (uVar30 & 0x1f);
          if (uVar28 != 1) {
            uVar46 = puVar29[2];
            uVar44 = puVar42[1];
            puVar34[1] = (int)((ulong)((long)(int)puVar29[3] * (long)(int)uVar44) >> 0x20) >>
                         (uVar37 & 0x1f);
            puVar32[-1] = -(int)((ulong)((long)(int)uVar44 * (long)(int)uVar46) >> 0x20) >>
                          (uVar30 & 0x1f);
            if (uVar28 != 2) {
              uVar28 = puVar29[4];
              uVar46 = puVar42[2];
              puVar34[2] = (int)((ulong)((long)(int)uVar46 * (long)(int)puVar29[5]) >> 0x20) >>
                           (uVar37 & 0x1f);
              puVar32[-2] = -(int)((ulong)((long)(int)uVar28 * (long)(int)uVar46) >> 0x20) >>
                            (uVar30 & 0x1f);
            }
          }
        }
LAB_00106bf4:
        puVar41 = puVar41 + lVar4;
        puVar38 = puVar38 + lVar4;
        puVar49 = puVar49 + -lVar4;
        puVar48 = puVar48 + lVar4 * 2;
      }
    }
    else if (uStack_6c != 0) {
      uVar37 = iVar59 * 0x80;
      uVar30 = iStack_30 << 7;
      lVar31 = 0;
      puVar29 = puVar48;
      do {
        uVar37 = iVar35 + uVar37;
        uVar33 = (ulong)uVar30;
        uVar28 = *puVar29;
        iVar59 = (int)uVar30 >> 7;
        iVar6 = *(int *)((long)puVar41 + lVar31);
        uVar30 = uVar30 + iVar5;
        *(int *)((long)puVar38 + lVar31) =
             (int)((ulong)((long)*(int *)(&DAT_00111460 + (uVar33 & 0x7f) * 4) *
                          (long)((int)((ulong)((long)(int)puVar29[1] * (long)iVar6) >> 0x20) >>
                                (iVar52 - iVar59 & 0x1fU))) >> 0x20) << 2;
        lVar53 = lVar31 + 4;
        *(int *)((long)puVar49 - lVar31) =
             (int)((ulong)((long)*(int *)(&DAT_00111460 + ((ulong)uVar37 & 0x7f) * 4) *
                          (long)(-(int)((ulong)((long)iVar6 * (long)(int)uVar28) >> 0x20) >>
                                (iVar52 - ((int)uVar37 >> 7) & 0x1fU))) >> 0x20) << 2;
        lVar31 = lVar53;
        puVar29 = puVar29 + 2;
      } while (lVar53 != lVar4 * 4);
      goto LAB_00106bf4;
    }
    piVar43 = piVar43 + -1;
    piVar45 = piVar45 + 1;
    iVar59 = iVar25;
    iStack_30 = iVar40;
  } while (piVar43 != aiStack_2c + 2);
  if (uStack_60 == 0) {
    return;
  }
  if (0 < (int)uStack_5c) {
    uVar24 = -((uint)((ulong)param_2 >> 2) & 3) & 3;
    if (uStack_5c < uVar24) {
      uVar24 = uStack_5c;
    }
    if ((int)uStack_5c < 5) {
      uVar24 = uStack_5c;
LAB_00106c5c:
      *param_2 = (int)*param_2 >> (uStack_60 & 0x1f);
      uVar37 = uVar24;
      if ((uVar24 != 1) && (param_2[1] = (int)param_2[1] >> (uStack_60 & 0x1f), uVar24 != 2)) {
        param_2[2] = (int)param_2[2] >> (uStack_60 & 0x1f);
        if (uVar24 == 4) {
          param_2[3] = (int)param_2[3] >> (uStack_60 & 0x1f);
        }
        else {
          uVar37 = 3;
        }
      }
      if (uStack_5c == uVar24) goto LAB_00106d74;
    }
    else {
      uVar37 = 0;
      if (uVar24 != 0) goto LAB_00106c5c;
    }
    uVar26 = ((uStack_5c - uVar24) - 4 >> 2) + 1;
    iVar59 = uVar26 * 4;
    if (2 < iStack_a8 - uVar24) {
      uVar30 = 0;
      iVar52 = -uStack_60;
      lVar31 = 0;
      auVar56._4_4_ = iVar52;
      auVar56._0_4_ = iVar52;
      auVar56._8_4_ = iVar52;
      auVar56._12_4_ = iVar52;
      do {
        uVar30 = uVar30 + 1;
        auVar55 = NEON_sshl(*(undefined1 (*) [16])((long)param_2 + lVar31 + (ulong)uVar24 * 4),
                            auVar56,4);
        puVar9 = (undefined8 *)((long)param_2 + lVar31 + (ulong)uVar24 * 4);
        puVar9[1] = auVar55._8_8_;
        *puVar9 = auVar55._0_8_;
        lVar31 = lVar31 + 0x10;
      } while (uVar30 < uVar26);
      uVar37 = uVar37 + iVar59;
      if (iVar59 == uStack_5c - uVar24) goto LAB_00106d74;
    }
    param_2[(int)uVar37] = (int)param_2[(int)uVar37] >> (uStack_60 & 0x1f);
    if (((int)(uVar37 + 1) < (int)uStack_5c) &&
       (param_2[(long)(int)uVar37 + 1] = (int)param_2[(long)(int)uVar37 + 1] >> (uStack_60 & 0x1f),
       (int)(uVar37 + 2) < (int)uStack_5c)) {
      param_2[(long)(int)uVar37 + 2] = (int)param_2[(long)(int)uVar37 + 2] >> (uStack_60 & 0x1f);
    }
  }
LAB_00106d74:
  iVar59 = (uStack_6c + 0x80) * 8;
  if (iVar59 < 0x401) {
    return;
  }
  uVar37 = iVar59 - 0x400;
  uVar24 = -((uint)((ulong)puStack_98 >> 2) & 3) & 3;
  if (uVar37 < uVar24) {
    uVar24 = uVar37;
  }
  uVar27 = (ulong)uVar24;
  if (uVar37 < 5) {
    uVar27 = (ulong)uVar37;
  }
  else {
    iVar52 = 0x400;
    if (uVar24 == 0) goto LAB_00106e08;
  }
  uVar24 = (uint)uVar27;
  param_2[0x400] = (int)param_2[0x400] >> (uStack_60 & 0x1f);
  if (uVar24 == 1) {
    iVar52 = 0x401;
  }
  else {
    param_2[0x401] = (int)param_2[0x401] >> (uStack_60 & 0x1f);
    if (uVar24 == 2) {
      iVar52 = 0x402;
    }
    else {
      param_2[0x402] = (int)param_2[0x402] >> (uStack_60 & 0x1f);
      if (uVar24 == 4) {
        iVar52 = 0x404;
        param_2[0x403] = (int)param_2[0x403] >> (uStack_60 & 0x1f);
      }
      else {
        iVar52 = 0x403;
      }
    }
  }
  if (uVar37 == uVar24) {
    return;
  }
LAB_00106e08:
  iVar40 = uVar37 - (int)uVar27;
  uVar24 = (iVar40 - 4U >> 2) + 1;
  iVar25 = uVar24 * 4;
  if (2 < (uint)((iVar59 + -0x401) - (int)uVar27)) {
    lVar31 = 0;
    uVar37 = 0;
    iVar35 = -uStack_60;
    auVar57._4_4_ = iVar35;
    auVar57._0_4_ = iVar35;
    auVar57._8_4_ = iVar35;
    auVar57._12_4_ = iVar35;
    do {
      uVar37 = uVar37 + 1;
      auVar55 = NEON_sshl(*(undefined1 (*) [16])((long)param_2 + lVar31 + (uVar27 + 0x400) * 4),
                          auVar57,4);
      puVar9 = (undefined8 *)((long)param_2 + lVar31 + (uVar27 + 0x400) * 4);
      puVar9[1] = auVar55._8_8_;
      *puVar9 = auVar55._0_8_;
      lVar31 = lVar31 + 0x10;
    } while (uVar37 < uVar24);
    iVar52 = iVar52 + iVar25;
    if (iVar25 == iVar40) {
      return;
    }
  }
  param_2[iVar52] = (int)param_2[iVar52] >> (uStack_60 & 0x1f);
  if ((iVar52 + 1 < iVar59) &&
     (param_2[(long)iVar52 + 1] = (int)param_2[(long)iVar52 + 1] >> (uStack_60 & 0x1f),
     iVar52 + 2 < iVar59)) {
    param_2[(long)iVar52 + 2] = (int)param_2[(long)iVar52 + 2] >> (uStack_60 & 0x1f);
  }
  return;
}

