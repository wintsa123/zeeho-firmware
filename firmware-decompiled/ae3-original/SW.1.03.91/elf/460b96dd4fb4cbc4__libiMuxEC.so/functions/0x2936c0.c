// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: CRYPTO_ccm128_encrypt_ccm64
// address: 0x2936c0
// body: available
// range: 0x2936c0-0x293ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_ccm128_encrypt_ccm64(byte *param_1,byte *param_2,byte *param_3,ulong param_4,code *param_5)

{
  bool bVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  uint3 uVar10;
  uint uVar11;
  uint5 uVar12;
  uint6 uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte local_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  byte bStack_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  byte bStack_4;
  byte bStack_3;
  byte bStack_2;
  byte bStack_1;
  
  bVar4 = *param_1;
  pcVar3 = *(code **)(param_1 + 0x28);
  uVar20 = *(undefined8 *)(param_1 + 0x30);
  if ((bVar4 >> 6 & 1) == 0) {
    (*pcVar3)(param_1,param_1 + 0x10,uVar20);
    *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  }
  uVar2 = bVar4 & 7;
  *param_1 = (byte)uVar2;
  uVar7 = 0xf - uVar2;
  if (uVar7 == 0xf) {
    uVar15 = 0;
  }
  else {
    bVar5 = param_1[uVar7];
    param_1[uVar7] = 0;
    uVar8 = 0x10 - uVar2;
    uVar15 = (ulong)bVar5 << 8;
    if (uVar8 != 0xf) {
      bVar6 = param_1[uVar8];
      param_1[uVar8] = 0;
      uVar9 = CONCAT11(bVar5,bVar6);
      uVar8 = 0x11 - uVar2;
      uVar15 = (ulong)uVar9 << 8;
      if (uVar8 != 0xf) {
        bVar5 = param_1[uVar8];
        param_1[uVar8] = 0;
        uVar10 = CONCAT21(uVar9,bVar5);
        uVar8 = 0x12 - uVar2;
        uVar15 = (ulong)uVar10 << 8;
        if (uVar8 != 0xf) {
          bVar5 = param_1[uVar8];
          param_1[uVar8] = 0;
          uVar11 = CONCAT31(uVar10,bVar5);
          uVar8 = 0x13 - uVar2;
          uVar15 = (ulong)uVar11 << 8;
          if (uVar8 != 0xf) {
            bVar5 = param_1[uVar8];
            param_1[uVar8] = 0;
            uVar12 = CONCAT41(uVar11,bVar5);
            uVar8 = 0x14 - uVar2;
            uVar15 = (ulong)uVar12 << 8;
            if (uVar8 != 0xf) {
              bVar5 = param_1[uVar8];
              param_1[uVar8] = 0;
              uVar13 = CONCAT51(uVar12,bVar5);
              uVar15 = (ulong)uVar13 << 8;
              if (uVar2 != 6) {
                bVar5 = param_1[0xe];
                param_1[0xe] = 0;
                uVar15 = (ulong)CONCAT61(uVar13,bVar5) << 8;
              }
            }
          }
        }
      }
    }
  }
  bVar5 = param_1[0xf];
  param_1[0xf] = 1;
  if ((bVar5 | uVar15) != param_4) {
    return 0xffffffff;
  }
  uVar16 = *(long *)(param_1 + 0x20) + ((param_4 + 0xf | 8) >> 3);
  *(ulong *)(param_1 + 0x20) = uVar16;
  if (0x2000000000000000 < uVar16) {
    return 0xfffffffe;
  }
  uVar16 = param_4 >> 4;
  if (uVar16 == 0) {
    if (param_4 == 0) goto LAB_00293b08;
    uVar18 = param_4;
  }
  else {
    (*param_5)(param_2,param_3,uVar16,uVar20,param_1,param_1 + 0x10);
    uVar18 = param_4 & 0xfffffffffffffff0;
    param_2 = param_2 + uVar18;
    param_3 = param_3 + uVar18;
    uVar18 = param_4 - uVar18;
    if (uVar18 == 0) goto LAB_00293b08;
    uVar16 = (ulong)param_1[0xf] + (uVar16 & 0xff);
    param_1[0xf] = (byte)uVar16;
    uVar16 = uVar16 >> 8;
    if (uVar16 != 0 || param_4 >> 0xc != 0) {
      uVar16 = (ulong)param_1[0xe] + uVar16 + (param_4 >> 0xc & 0xff);
      param_1[0xe] = (byte)uVar16;
      uVar16 = uVar16 >> 8;
      if (uVar16 != 0 || param_4 >> 0x14 != 0) {
        uVar16 = (ulong)param_1[0xd] + uVar16 + (param_4 >> 0x14 & 0xff);
        param_1[0xd] = (byte)uVar16;
        uVar16 = uVar16 >> 8;
        if (uVar16 != 0 || param_4 >> 0x1c != 0) {
          uVar16 = (ulong)param_1[0xc] + uVar16 + (param_4 >> 0x1c & 0xff);
          param_1[0xc] = (byte)uVar16;
          uVar16 = uVar16 >> 8;
          if (uVar16 != 0 || param_4 >> 0x24 != 0) {
            uVar16 = (ulong)param_1[0xb] + uVar16 + (param_4 >> 0x24 & 0xff);
            param_1[0xb] = (byte)uVar16;
            uVar16 = uVar16 >> 8;
            if (uVar16 != 0 || param_4 >> 0x2c != 0) {
              uVar16 = (ulong)param_1[10] + uVar16 + (param_4 >> 0x2c & 0xff);
              param_1[10] = (byte)uVar16;
              uVar16 = uVar16 >> 8;
              if (uVar16 != 0 || param_4 >> 0x34 != 0) {
                uVar16 = (ulong)param_1[9] + uVar16 + (param_4 >> 0x34 & 0xff);
                param_1[9] = (byte)uVar16;
                if (uVar16 >> 8 != 0 || uVar15 >> 0x3c != 0) {
                  param_1[8] = param_1[8] + (char)(uVar16 >> 8) + (byte)(uVar15 >> 0x3c);
                }
              }
            }
          }
        }
      }
    }
  }
  pbVar17 = param_1 + 0x10;
  if ((param_2 + 8 <= pbVar17 || param_1 + 0x18 <= param_2) && 7 < uVar18) {
    uVar19 = *(undefined8 *)(param_1 + 0x10);
    uVar21 = *(undefined8 *)param_2;
    *(ulong *)(param_1 + 0x10) =
         CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ (byte)((ulong)uVar21 >> 0x38),
                  CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ (byte)((ulong)uVar21 >> 0x30),
                           CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ (byte)((ulong)uVar21 >> 0x28),
                                    CONCAT14((byte)((ulong)uVar19 >> 0x20) ^
                                             (byte)((ulong)uVar21 >> 0x20),
                                             CONCAT13((byte)((ulong)uVar19 >> 0x18) ^
                                                      (byte)((ulong)uVar21 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar19 >> 0x10) ^
                                                               (byte)((ulong)uVar21 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar19 >> 8) ^
                                                                        (byte)((ulong)uVar21 >> 8),
                                                                        (byte)uVar19 ^ (byte)uVar21)
                                                              ))))));
    if (uVar18 >> 3 != 1) {
      uVar19 = *(undefined8 *)(param_1 + 0x18);
      uVar21 = *(undefined8 *)(param_2 + 8);
      *(ulong *)(param_1 + 0x18) =
           CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ (byte)((ulong)uVar21 >> 0x38),
                    CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ (byte)((ulong)uVar21 >> 0x30),
                             CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ (byte)((ulong)uVar21 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar19 >> 0x20) ^
                                               (byte)((ulong)uVar21 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar19 >> 0x18) ^
                                                        (byte)((ulong)uVar21 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar19 >> 0x10) ^
                                                                 (byte)((ulong)uVar21 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar19 >> 8)
                                                                          ^ (byte)((ulong)uVar21 >>
                                                                                  8),
                                                                          (byte)uVar19 ^
                                                                          (byte)uVar21)))))));
    }
    uVar15 = uVar18 & 0xfffffffffffffff8;
    if (uVar15 != uVar18) {
      iVar14 = (int)uVar15;
      uVar16 = (ulong)(iVar14 + 1);
      param_1[(uVar18 & 0xfffffff8) + 0x10] =
           param_2[uVar15] ^ param_1[(uVar18 & 0xfffffff8) + 0x10];
      if (uVar16 < uVar18) {
        uVar15 = (ulong)(iVar14 + 2);
        param_1[uVar16 + 0x10] = param_2[uVar16] ^ param_1[uVar16 + 0x10];
        if (uVar15 < uVar18) {
          uVar16 = (ulong)(iVar14 + 3);
          param_1[uVar15 + 0x10] = param_2[uVar15] ^ param_1[uVar15 + 0x10];
          if (uVar16 < uVar18) {
            uVar15 = (ulong)(iVar14 + 4);
            param_1[uVar16 + 0x10] = param_2[uVar16] ^ param_1[uVar16 + 0x10];
            if (uVar15 < uVar18) {
              uVar16 = (ulong)(iVar14 + 5);
              param_1[uVar15 + 0x10] = param_2[uVar15] ^ param_1[uVar15 + 0x10];
              if (uVar16 < uVar18) {
                uVar15 = (ulong)(iVar14 + 6);
                param_1[uVar16 + 0x10] = param_2[uVar16] ^ param_1[uVar16 + 0x10];
                if (uVar15 < uVar18) {
                  param_1[uVar15 + 0x10] = param_2[uVar15] ^ param_1[uVar15 + 0x10];
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00293aa8;
  }
  param_1[0x10] = param_1[0x10] ^ *param_2;
  bVar1 = false;
  if (uVar18 == 1) {
    (*pcVar3)(pbVar17,pbVar17,uVar20);
    (*pcVar3)(param_1,&local_10,uVar20);
LAB_00293d20:
    *param_3 = *param_2 ^ local_10;
    if (uVar18 == 1) goto LAB_00293b08;
  }
  else {
    param_1[0x11] = param_1[0x11] ^ param_2[1];
    if (((((((uVar18 == 2) || (param_1[0x12] = param_1[0x12] ^ param_2[2], uVar18 == 3)) ||
           (param_1[0x13] = param_1[0x13] ^ param_2[3], uVar18 == 4)) ||
          ((param_1[0x14] = param_1[0x14] ^ param_2[4], uVar18 == 5 ||
           (param_1[0x15] = param_1[0x15] ^ param_2[5], uVar18 == 6)))) ||
         (param_1[0x16] = param_1[0x16] ^ param_2[6], uVar18 < 8)) ||
        (((param_1[0x17] = param_1[0x17] ^ param_2[7], uVar18 < 9 ||
          (param_1[0x18] = param_1[0x18] ^ param_2[8], uVar18 == 9)) ||
         ((param_1[0x19] = param_1[0x19] ^ param_2[9], uVar18 == 10 ||
          (((param_1[0x1a] = param_1[0x1a] ^ param_2[10], uVar18 == 0xb ||
            (param_1[0x1b] = param_1[0x1b] ^ param_2[0xb], uVar18 == 0xc)) ||
           (param_1[0x1c] = param_1[0x1c] ^ param_2[0xc], uVar18 == 0xd)))))))) ||
       (param_1[0x1d] = param_1[0x1d] ^ param_2[0xd], uVar18 == 0xe)) {
LAB_00293aa8:
      (*pcVar3)(pbVar17,pbVar17,uVar20);
      (*pcVar3)(param_1,&local_10,uVar20);
      bVar1 = 0xf < uVar18;
      if ((param_3 + 0x10 <= param_2 || param_2 + 0x10 <= param_3) && bVar1) {
        uVar21 = *(undefined8 *)(param_2 + 8);
        uVar19 = *(undefined8 *)param_2;
        *(ulong *)(param_3 + 8) =
             CONCAT17((byte)((ulong)uVar21 >> 0x38) ^ bStack_1,
                      CONCAT16((byte)((ulong)uVar21 >> 0x30) ^ bStack_2,
                               CONCAT15((byte)((ulong)uVar21 >> 0x28) ^ bStack_3,
                                        CONCAT14((byte)((ulong)uVar21 >> 0x20) ^ bStack_4,
                                                 CONCAT13((byte)((ulong)uVar21 >> 0x18) ^ bStack_5,
                                                          CONCAT12((byte)((ulong)uVar21 >> 0x10) ^
                                                                   bStack_6,CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) ^ bStack_7,(byte)uVar21 ^ bStack_8)))
                                                ))));
        *(ulong *)param_3 =
             CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ bStack_9,
                      CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ bStack_a,
                               CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ bStack_b,
                                        CONCAT14((byte)((ulong)uVar19 >> 0x20) ^ bStack_c,
                                                 CONCAT13((byte)((ulong)uVar19 >> 0x18) ^ bStack_d,
                                                          CONCAT12((byte)((ulong)uVar19 >> 0x10) ^
                                                                   bStack_e,CONCAT11((byte)((ulong)
                                                  uVar19 >> 8) ^ bStack_f,(byte)uVar19 ^ local_10)))
                                                ))));
        goto LAB_00293b08;
      }
      goto LAB_00293d20;
    }
    param_1[0x1e] = param_1[0x1e] ^ param_2[0xe];
    if (uVar18 != 0xf) {
      param_1[0x1f] = param_2[0xf] ^ param_1[0x1f];
      goto LAB_00293aa8;
    }
    (*pcVar3)(pbVar17,pbVar17,uVar20);
    (*pcVar3)(param_1,&local_10,uVar20);
    *param_3 = local_10 ^ *param_2;
  }
  param_3[1] = bStack_f ^ param_2[1];
  if ((((uVar18 != 2) && (param_3[2] = bStack_e ^ param_2[2], uVar18 != 3)) &&
      ((param_3[3] = bStack_d ^ param_2[3], uVar18 != 4 &&
       ((param_3[4] = bStack_c ^ param_2[4], uVar18 != 5 &&
        (param_3[5] = bStack_b ^ param_2[5], uVar18 != 6)))))) &&
     (((param_3[6] = bStack_a ^ param_2[6], 7 < uVar18 &&
       (((param_3[7] = bStack_9 ^ param_2[7], 8 < uVar18 &&
         (param_3[8] = bStack_8 ^ param_2[8], uVar18 != 9)) &&
        (param_3[9] = bStack_7 ^ param_2[9], uVar18 != 10)))) &&
      (((param_3[10] = bStack_6 ^ param_2[10], uVar18 != 0xb &&
        (param_3[0xb] = bStack_5 ^ param_2[0xb], uVar18 != 0xc)) &&
       ((param_3[0xc] = bStack_4 ^ param_2[0xc], uVar18 != 0xd &&
        ((param_3[0xd] = bStack_3 ^ param_2[0xd], uVar18 != 0xe &&
         (param_3[0xe] = bStack_2 ^ param_2[0xe], bVar1)))))))))) {
    param_3[0xf] = param_2[0xf] ^ bStack_1;
  }
LAB_00293b08:
  memset(param_1 + uVar7,0,(ulong)uVar2 + 1);
  (*pcVar3)(param_1,&local_10,uVar20);
  uVar19 = *(undefined8 *)(param_1 + 0x18);
  uVar20 = *(undefined8 *)(param_1 + 0x10);
  *param_1 = bVar4;
  *(ulong *)(param_1 + 0x18) =
       CONCAT17((byte)((ulong)uVar19 >> 0x38) ^ bStack_1,
                CONCAT16((byte)((ulong)uVar19 >> 0x30) ^ bStack_2,
                         CONCAT15((byte)((ulong)uVar19 >> 0x28) ^ bStack_3,
                                  CONCAT14((byte)((ulong)uVar19 >> 0x20) ^ bStack_4,
                                           CONCAT13((byte)((ulong)uVar19 >> 0x18) ^ bStack_5,
                                                    CONCAT12((byte)((ulong)uVar19 >> 0x10) ^
                                                             bStack_6,CONCAT11((byte)((ulong)uVar19
                                                                                     >> 8) ^
                                                                               bStack_7,(byte)uVar19
                                                                                        ^ bStack_8))
                                                   )))));
  *(ulong *)(param_1 + 0x10) =
       CONCAT17((byte)((ulong)uVar20 >> 0x38) ^ bStack_9,
                CONCAT16((byte)((ulong)uVar20 >> 0x30) ^ bStack_a,
                         CONCAT15((byte)((ulong)uVar20 >> 0x28) ^ bStack_b,
                                  CONCAT14((byte)((ulong)uVar20 >> 0x20) ^ bStack_c,
                                           CONCAT13((byte)((ulong)uVar20 >> 0x18) ^ bStack_d,
                                                    CONCAT12((byte)((ulong)uVar20 >> 0x10) ^
                                                             bStack_e,CONCAT11((byte)((ulong)uVar20
                                                                                     >> 8) ^
                                                                               bStack_f,(byte)uVar20
                                                                                        ^ local_10))
                                                   )))));
  return 0;
}

