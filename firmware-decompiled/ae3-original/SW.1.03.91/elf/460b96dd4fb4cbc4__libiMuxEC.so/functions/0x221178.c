// 功能：功能未能确认；可见对 lh_strhash、NEON_sshl 的调用。
// rea decompile_all
// name: FUN_00221178
// address: 0x221178
// body: available
// range: 0x221178-0x22165b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00221178(uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  char cVar25;
  char cVar26;
  undefined8 *puVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  uint uVar32;
  long lVar33;
  undefined1 uVar34;
  undefined1 uVar36;
  undefined1 uVar37;
  int iVar35;
  long lVar38;
  byte bVar39;
  char cVar40;
  long lVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  long lVar44;
  int iVar45;
  long lVar46;
  int iVar48;
  int iVar49;
  int iVar51;
  undefined1 auVar47 [16];
  long lVar50;
  long lVar52;
  undefined1 auVar53 [16];
  long lVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  long lVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  long lVar78;
  
  uVar1 = *param_1;
  uVar29 = (ulong)uVar1;
  puVar27 = *(undefined8 **)(param_1 + 2);
  if (uVar1 == 1) {
    uVar28 = lh_strhash((char *)*puVar27);
    uVar29 = (ulong)*param_1;
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    uVar1 = *(uint *)((long)puVar27 + 0x14);
    lVar31 = puVar27[3];
    uVar28 = (ulong)(int)(uVar1 << 0x14);
    if (0 < (int)uVar1) {
      if (uVar1 - 1 < 0xf) {
        uVar32 = 0;
      }
      else {
        bVar59 = 0;
        bVar60 = 0;
        bVar61 = 0;
        bVar62 = 0;
        bVar63 = 0;
        bVar64 = 0;
        bVar65 = 0;
        bVar66 = 0;
        bVar67 = 0;
        bVar68 = 0;
        bVar69 = 0;
        bVar70 = 0;
        bVar71 = 0;
        bVar72 = 0;
        bVar73 = 0;
        bVar74 = 0;
        iVar57 = 2;
        iVar58 = 3;
        iVar55 = 0;
        iVar56 = 1;
        lVar30 = 0;
        do {
          lVar33 = lVar30 * 0x10;
          lVar30 = lVar30 + 1;
          iVar45 = iVar55 + 0xc;
          iVar48 = iVar56 + 0xc;
          iVar49 = iVar57 + 0xc;
          iVar51 = iVar58 + 0xc;
          iVar15 = iVar55 * 3;
          iVar2 = iVar56 * 3;
          iVar3 = iVar57 * 3;
          iVar5 = iVar58 * 3;
          cVar40 = (char)((uint)iVar5 >> 0x18);
          iVar19 = (iVar55 + 4) * 3;
          iVar21 = (iVar56 + 4) * 3;
          iVar22 = (iVar57 + 4) * 3;
          iVar17 = (iVar58 + 4) * 3;
          iVar35 = (int)(CONCAT17(cVar40,CONCAT16((char)((uint)iVar5 >> 0x10),
                                                  CONCAT15((char)((uint)iVar5 >> 8),
                                                           CONCAT14((char)iVar5,iVar3)))) >> 0x20);
          cVar25 = (char)(iVar21 >> 0x1f);
          iVar20 = (iVar55 + 8) * 3;
          iVar23 = (iVar56 + 8) * 3;
          iVar24 = (iVar57 + 8) * 3;
          iVar18 = (iVar58 + 8) * 3;
          puVar27 = (undefined8 *)(lVar31 + lVar33);
          uVar12 = puVar27[1];
          uVar11 = *puVar27;
          uVar34 = (undefined1)((ulong)uVar11 >> 8);
          uVar36 = (undefined1)((ulong)uVar11 >> 0x28);
          cVar26 = (char)(iVar23 >> 0x1f);
          iVar2 = iVar2 + ((iVar2 / 0x18 + (iVar2 >> 0x1f)) -
                          ((int)(char)((uint)iVar2 >> 0x18) >> 7)) * -0x18;
          iVar3 = iVar3 + ((iVar3 / 0x18 + (iVar3 >> 0x1f)) -
                          ((int)(char)((uint)iVar3 >> 0x18) >> 7)) * -0x18;
          iVar5 = iVar5 + ((iVar35 / 0x18 + (iVar35 >> 0x1f)) - ((int)cVar40 >> 7)) * -0x18;
          auVar43[4] = (char)iVar2;
          auVar43._0_4_ =
               iVar15 + ((iVar15 / 0x18 + (iVar15 >> 0x1f)) -
                        ((int)(char)((uint)iVar15 >> 0x18) >> 7)) * -0x18;
          auVar43[5] = (char)((uint)iVar2 >> 8);
          auVar43[6] = (char)((uint)iVar2 >> 0x10);
          auVar43[7] = (char)((uint)iVar2 >> 0x18);
          auVar43[8] = (char)iVar3;
          auVar43[9] = (char)((uint)iVar3 >> 8);
          auVar43[10] = (char)((uint)iVar3 >> 0x10);
          auVar43[0xb] = (char)((uint)iVar3 >> 0x18);
          auVar43[0xc] = (char)iVar5;
          auVar43[0xd] = (char)((uint)iVar5 >> 8);
          auVar43[0xe] = (char)((uint)iVar5 >> 0x10);
          auVar43[0xf] = (char)((uint)iVar5 >> 0x18);
          auVar53._6_2_ = 0;
          auVar53._0_6_ =
               (uint6)CONCAT14(uVar34,(uint)CONCAT12(uVar34,(ushort)(byte)uVar11)) & 0xffff0000ffff;
          auVar53[8] = (char)((ulong)uVar11 >> 0x10);
          auVar53._9_3_ = 0;
          auVar53[0xc] = (char)((ulong)uVar11 >> 0x18);
          auVar53._13_3_ = 0;
          auVar53 = NEON_sshl(auVar53,auVar43,4);
          auVar42._0_4_ =
               iVar19 + (CONCAT13((char)(iVar19 / 0x18000000) + (char)(iVar19 >> 0x1f),
                                  (int3)(iVar19 / 0x18) + (int3)(iVar19 >> 0x1f)) - (iVar19 >> 0x1f)
                        ) * -0x18;
          auVar42._4_4_ =
               iVar21 + (CONCAT13((char)(iVar21 / 0x18000000) + cVar25,
                                  (int3)(CONCAT13((char)(iVar21 / 0x6000000) + cVar25,
                                                  (int3)((ulong)((long)iVar21 * 0x2aaaaaab) >> 0x20)
                                                 ) >> 2)) - (iVar21 >> 0x1f)) * -0x18;
          auVar42._8_4_ =
               iVar22 + (CONCAT13((char)(iVar22 / 0x18000000) + (char)(iVar22 >> 0x1f),
                                  (int3)(iVar22 / 0x18) + (int3)(iVar22 >> 0x1f)) - (iVar22 >> 0x1f)
                        ) * -0x18;
          auVar42._12_4_ =
               iVar17 + (CONCAT13((char)(iVar17 / 0x18000000) + (char)(iVar17 >> 0x1f),
                                  (int3)(iVar17 / 0x18) + (int3)(iVar17 >> 0x1f)) - (iVar17 >> 0x1f)
                        ) * -0x18;
          uVar34 = (undefined1)((ulong)uVar12 >> 8);
          uVar37 = (undefined1)((ulong)uVar12 >> 0x28);
          lVar33 = (long)auVar53._0_4_;
          lVar4 = (long)auVar53._4_4_;
          auVar14._6_2_ = 0;
          auVar14._0_6_ =
               (uint6)CONCAT14(uVar36,(uint)CONCAT12(uVar36,(ushort)(byte)((ulong)uVar11 >> 0x20)))
               & 0xffff0000ffff;
          auVar14[8] = (char)((ulong)uVar11 >> 0x30);
          auVar14._9_3_ = 0;
          auVar14[0xc] = (char)((ulong)uVar11 >> 0x38);
          auVar14._13_3_ = 0;
          auVar43 = NEON_sshl(auVar14,auVar42,4);
          lVar52 = (long)auVar53._8_4_;
          lVar54 = (long)auVar53._12_4_;
          auVar76._0_4_ =
               iVar20 + (CONCAT13((char)(iVar20 / 0x18000000) + (char)(iVar20 >> 0x1f),
                                  (int3)(iVar20 / 0x18) + (int3)(iVar20 >> 0x1f)) - (iVar20 >> 0x1f)
                        ) * -0x18;
          auVar76._4_4_ =
               iVar23 + (CONCAT13((char)(iVar23 / 0x18000000) + cVar26,
                                  (int3)(CONCAT13((char)(iVar23 / 0x6000000) + cVar26,
                                                  (int3)((ulong)((long)iVar23 * 0x2aaaaaab) >> 0x20)
                                                 ) >> 2)) - (iVar23 >> 0x1f)) * -0x18;
          auVar76._8_4_ =
               iVar24 + (CONCAT13((char)(iVar24 / 0x18000000) + (char)(iVar24 >> 0x1f),
                                  (int3)(iVar24 / 0x18) + (int3)(iVar24 >> 0x1f)) - (iVar24 >> 0x1f)
                        ) * -0x18;
          auVar76._12_4_ =
               iVar18 + (CONCAT13((char)(iVar18 / 0x18000000) + (char)(iVar18 >> 0x1f),
                                  (int3)(iVar18 / 0x18) + (int3)(iVar18 >> 0x1f)) - (iVar18 >> 0x1f)
                        ) * -0x18;
          lVar8 = (long)auVar43._0_4_;
          lVar9 = (long)auVar43._4_4_;
          auVar77._6_2_ = 0;
          auVar77._0_6_ =
               (uint6)CONCAT14(uVar34,(uint)CONCAT12(uVar34,(ushort)(byte)uVar12)) & 0xffff0000ffff;
          auVar77[8] = (char)((ulong)uVar12 >> 0x10);
          auVar77._9_3_ = 0;
          auVar77[0xc] = (char)((ulong)uVar12 >> 0x18);
          auVar77._13_3_ = 0;
          auVar77 = NEON_sshl(auVar77,auVar76,4);
          lVar38 = (long)auVar43._8_4_;
          lVar6 = (long)auVar77._0_4_;
          lVar7 = (long)auVar77._4_4_;
          bVar39 = (char)auVar43[0xf] >> 7;
          lVar75 = (long)auVar77._8_4_;
          lVar78 = (long)auVar77._12_4_;
          iVar55 = iVar55 + 0x10;
          iVar56 = iVar56 + 0x10;
          iVar57 = iVar57 + 0x10;
          iVar58 = iVar58 + 0x10;
          auVar47._6_2_ = 0;
          auVar47._0_6_ =
               (uint6)CONCAT14(uVar37,(uint)CONCAT12(uVar37,(ushort)(byte)((ulong)uVar12 >> 0x20)))
               & 0xffff0000ffff;
          auVar47[8] = (char)((ulong)uVar12 >> 0x30);
          auVar47._9_3_ = 0;
          auVar47[0xc] = (char)((ulong)uVar12 >> 0x38);
          auVar47._13_3_ = 0;
          auVar13._4_4_ = (iVar48 * 3) % 0x18;
          auVar13._0_4_ = (iVar45 * 3) % 0x18;
          auVar13._8_4_ = (iVar49 * 3) % 0x18;
          auVar13._12_4_ = (iVar51 * 3) % 0x18;
          auVar47 = NEON_sshl(auVar47,auVar13,4);
          lVar41 = (long)auVar47._0_4_;
          lVar44 = (long)auVar47._4_4_;
          lVar46 = (long)auVar47._8_4_;
          lVar50 = (long)auVar47._12_4_;
          bVar59 = bVar59 ^ auVar53[0] ^ auVar53[8] ^ auVar43[0] ^ auVar43[8] ^ auVar77[0] ^
                            auVar77[8] ^ auVar47[0] ^ auVar47[8];
          bVar60 = bVar60 ^ auVar53[1] ^ auVar53[9] ^ auVar43[1] ^ auVar43[9] ^ auVar77[1] ^
                            auVar77[9] ^ auVar47[1] ^ auVar47[9];
          bVar61 = bVar61 ^ auVar53[2] ^ auVar53[10] ^ auVar43[2] ^ auVar43[10] ^ auVar77[2] ^
                            auVar77[10] ^ auVar47[2] ^ auVar47[10];
          bVar62 = bVar62 ^ auVar53[3] ^ auVar53[0xb] ^ auVar43[3] ^ auVar43[0xb] ^ auVar77[3] ^
                            auVar77[0xb] ^ auVar47[3] ^ auVar47[0xb];
          bVar63 = bVar63 ^ (byte)((ulong)lVar33 >> 0x20) ^ (byte)((ulong)lVar52 >> 0x20) ^
                            (byte)((ulong)lVar8 >> 0x20) ^ (byte)((ulong)lVar38 >> 0x20) ^
                            (byte)((ulong)lVar6 >> 0x20) ^ (byte)((ulong)lVar75 >> 0x20) ^
                            (byte)((ulong)lVar41 >> 0x20) ^ (byte)((ulong)lVar46 >> 0x20);
          bVar64 = bVar64 ^ (byte)((ulong)lVar33 >> 0x28) ^ (byte)((ulong)lVar52 >> 0x28) ^
                            (byte)((ulong)lVar8 >> 0x28) ^ (byte)((ulong)lVar38 >> 0x28) ^
                            (byte)((ulong)lVar6 >> 0x28) ^ (byte)((ulong)lVar75 >> 0x28) ^
                            (byte)((ulong)lVar41 >> 0x28) ^ (byte)((ulong)lVar46 >> 0x28);
          bVar65 = bVar65 ^ (byte)((ulong)lVar33 >> 0x30) ^ (byte)((ulong)lVar52 >> 0x30) ^
                            (byte)((ulong)lVar8 >> 0x30) ^ (byte)((ulong)lVar38 >> 0x30) ^
                            (byte)((ulong)lVar6 >> 0x30) ^ (byte)((ulong)lVar75 >> 0x30) ^
                            (byte)((ulong)lVar41 >> 0x30) ^ (byte)((ulong)lVar46 >> 0x30);
          bVar66 = bVar66 ^ (byte)((ulong)lVar33 >> 0x38) ^ (byte)((ulong)lVar52 >> 0x38) ^
                            (byte)((ulong)lVar8 >> 0x38) ^ (byte)((ulong)lVar38 >> 0x38) ^
                            (byte)((ulong)lVar6 >> 0x38) ^ (byte)((ulong)lVar75 >> 0x38) ^
                            (byte)((ulong)lVar41 >> 0x38) ^ (byte)((ulong)lVar46 >> 0x38);
          bVar67 = bVar67 ^ auVar53[4] ^ auVar53[0xc] ^ auVar43[4] ^ auVar43[0xc] ^ auVar77[4] ^
                            auVar77[0xc] ^ auVar47[4] ^ auVar47[0xc];
          bVar68 = bVar68 ^ auVar53[5] ^ auVar53[0xd] ^ auVar43[5] ^ auVar43[0xd] ^ auVar77[5] ^
                            auVar77[0xd] ^ auVar47[5] ^ auVar47[0xd];
          bVar69 = bVar69 ^ auVar53[6] ^ auVar53[0xe] ^ auVar43[6] ^ auVar43[0xe] ^ auVar77[6] ^
                            auVar77[0xe] ^ auVar47[6] ^ auVar47[0xe];
          bVar70 = bVar70 ^ auVar53[7] ^ auVar53[0xf] ^ auVar43[7] ^ auVar43[0xf] ^ auVar77[7] ^
                            auVar77[0xf] ^ auVar47[7] ^ auVar47[0xf];
          bVar71 = bVar71 ^ (byte)((ulong)lVar4 >> 0x20) ^ (byte)((ulong)lVar54 >> 0x20) ^
                            (byte)((ulong)lVar9 >> 0x20) ^ bVar39 ^ (byte)((ulong)lVar7 >> 0x20) ^
                            (byte)((ulong)lVar78 >> 0x20) ^ (byte)((ulong)lVar44 >> 0x20) ^
                            (byte)((ulong)lVar50 >> 0x20);
          bVar72 = bVar72 ^ (byte)((ulong)lVar4 >> 0x28) ^ (byte)((ulong)lVar54 >> 0x28) ^
                            (byte)((ulong)lVar9 >> 0x28) ^ bVar39 ^ (byte)((ulong)lVar7 >> 0x28) ^
                            (byte)((ulong)lVar78 >> 0x28) ^ (byte)((ulong)lVar44 >> 0x28) ^
                            (byte)((ulong)lVar50 >> 0x28);
          bVar73 = bVar73 ^ (byte)((ulong)lVar4 >> 0x30) ^ (byte)((ulong)lVar54 >> 0x30) ^
                            (byte)((ulong)lVar9 >> 0x30) ^ bVar39 ^ (byte)((ulong)lVar7 >> 0x30) ^
                            (byte)((ulong)lVar78 >> 0x30) ^ (byte)((ulong)lVar44 >> 0x30) ^
                            (byte)((ulong)lVar50 >> 0x30);
          bVar74 = bVar74 ^ (byte)((ulong)lVar4 >> 0x38) ^ (byte)((ulong)lVar54 >> 0x38) ^
                            (byte)((ulong)lVar9 >> 0x38) ^ bVar39 ^ (byte)((ulong)lVar7 >> 0x38) ^
                            (byte)((ulong)lVar78 >> 0x38) ^ (byte)((ulong)lVar44 >> 0x38) ^
                            (byte)((ulong)lVar50 >> 0x38);
        } while ((uint)lVar30 < uVar1 >> 4);
        uVar32 = uVar1 & 0xfffffff0;
        auVar10[1] = bVar60;
        auVar10[0] = bVar59;
        auVar10[2] = bVar61;
        auVar10[3] = bVar62;
        auVar10[4] = bVar63;
        auVar10[5] = bVar64;
        auVar10[6] = bVar65;
        auVar10[7] = bVar66;
        auVar10[8] = bVar67;
        auVar10[9] = bVar68;
        auVar10[10] = bVar69;
        auVar10[0xb] = bVar70;
        auVar10[0xc] = bVar71;
        auVar10[0xd] = bVar72;
        auVar10[0xe] = bVar73;
        auVar10[0xf] = bVar74;
        auVar43 = NEON_ext(auVar10,ZEXT816(0),8,1);
        uVar28 = uVar28 ^ CONCAT13(bVar62 ^ auVar43[3],
                                   CONCAT12(bVar61 ^ auVar43[2],
                                            CONCAT11(bVar60 ^ auVar43[1],bVar59 ^ auVar43[0])));
        if (uVar32 == uVar1) goto LAB_002211a8;
      }
      uVar16 = uVar32 * 3;
      uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)uVar32) << (ulong)(uVar16 % 0x18))
      ;
      if ((int)(uVar32 + 1) < (int)uVar1) {
        uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 1)) <<
                                     (ulong)((uVar16 + 3) % 0x18));
        if ((int)(uVar32 + 2) < (int)uVar1) {
          uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 2)) <<
                                       (ulong)((uVar16 + 6) % 0x18));
          if ((int)(uVar32 + 3) < (int)uVar1) {
            uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 3)) <<
                                         (ulong)((uVar16 + 9) % 0x18));
            if ((int)(uVar32 + 4) < (int)uVar1) {
              uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 4)) <<
                                           (ulong)((uVar16 + 0xc) % 0x18));
              if ((int)(uVar32 + 5) < (int)uVar1) {
                uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 5)) <<
                                             (ulong)((uVar16 + 0xf) % 0x18));
                if ((int)(uVar32 + 6) < (int)uVar1) {
                  uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 6)) <<
                                               (ulong)((uVar16 + 0x12) % 0x18));
                  if ((int)(uVar32 + 7) < (int)uVar1) {
                    uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 7)) <<
                                                 (ulong)((uVar16 + 0x15) % 0x18));
                    if ((int)(uVar32 + 8) < (int)uVar1) {
                      uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 8)) <<
                                                   (ulong)((uVar16 + 0x18) % 0x18));
                      if ((int)(uVar32 + 9) < (int)uVar1) {
                        uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 9)) <<
                                                     (ulong)((uVar16 + 0x1b) % 0x18));
                        if ((int)(uVar32 + 10) < (int)uVar1) {
                          uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 10))
                                                       << (ulong)((uVar16 + 0x1e) % 0x18));
                          if ((int)(uVar32 + 0xb) < (int)uVar1) {
                            uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 
                                                  0xb)) << (ulong)((uVar16 + 0x21) % 0x18));
                            if ((int)(uVar32 + 0xc) < (int)uVar1) {
                              uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 + 
                                                  0xc)) << (ulong)((uVar16 + 0x24) % 0x18));
                              if ((int)(uVar32 + 0xd) < (int)uVar1) {
                                uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(uVar32 
                                                  + 0xd)) << (ulong)((uVar16 + 0x27) % 0x18));
                                if ((int)(uVar32 + 0xe) < (int)uVar1) {
                                  uVar28 = uVar28 ^ (long)(int)((uint)*(byte *)(lVar31 + (int)(
                                                  uVar32 + 0xe)) << (ulong)((uVar16 + 0x2a) % 0x18))
                                  ;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (uVar1 == 2) {
    uVar28 = lh_strhash((char *)puVar27[1]);
    uVar29 = (ulong)*param_1;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    uVar28 = (ulong)*(int *)(puVar27 + 2);
  }
LAB_002211a8:
  return -(uVar29 >> 0x1f) & 0xc000000000000000 | uVar29 << 0x1e | uVar28 & 0x3fffffff;
}

