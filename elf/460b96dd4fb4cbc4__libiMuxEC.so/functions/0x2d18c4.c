// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_block_size、EVP_Cipher 的调用。
// rea decompile_all
// name: FUN_002d18c4
// address: 0x2d18c4
// body: available
// range: 0x2d18c4-0x2d18c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002d18c4(EVP_CIPHER_CTX *param_1,byte *param_2,size_t *param_3)

{
  EVP_CIPHER_CTX *pEVar1;
  uint uVar2;
  uint uVar3;
  uint inl;
  uint uVar4;
  int iVar5;
  long lVar6;
  uchar *puVar7;
  uchar *puVar8;
  EVP_CIPHER_CTX *pEVar9;
  ulong uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (param_1[1].final_used == -1) {
    return 0;
  }
  inl = EVP_CIPHER_CTX_block_size(param_1);
  *param_3 = (long)(int)inl;
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar2 = param_1[1].final_used;
  if (inl == uVar2) {
    if (0 < (int)inl) {
      if (param_1 + 1 < (EVP_CIPHER_CTX *)(param_2 + 0x10) && param_2 < &param_1[1].flags ||
          inl < 0x13) {
        pEVar9 = param_1 + 1;
        pbVar11 = param_2;
        do {
          pEVar1 = (EVP_CIPHER_CTX *)((long)&pEVar9->cipher + 1);
          *pbVar11 = *(byte *)&pEVar9->cipher ^ *(byte *)&pEVar9->app_data;
          pEVar9 = pEVar1;
          pbVar11 = pbVar11 + 1;
        } while (pEVar1 != (EVP_CIPHER_CTX *)(param_1[1].oiv + ((ulong)(inl - 1) - 0x17)));
      }
      else {
        uVar2 = -((int)param_1 + 0x108) & 0xf;
        uVar10 = (ulong)uVar2;
        if (inl - 1 < uVar2 + 0xf) {
          iVar5 = 0;
        }
        else {
          if (uVar2 == 0) {
            uVar4 = 0;
          }
          else {
            *param_2 = *(byte *)&param_1[1].app_data ^ *(byte *)&param_1[1].cipher;
            uVar4 = uVar2;
            if ((uVar2 != 1) &&
               (param_2[1] = *(byte *)((long)&param_1[1].app_data + 1) ^
                             *(byte *)((long)&param_1[1].cipher + 1), uVar2 != 2)) {
              param_2[2] = *(byte *)((long)&param_1[1].app_data + 2) ^
                           *(byte *)((long)&param_1[1].cipher + 2);
              if (uVar2 == 3) {
                uVar4 = 3;
              }
              else {
                param_2[3] = *(byte *)((long)&param_1[1].app_data + 3) ^
                             *(byte *)((long)&param_1[1].cipher + 3);
                if (((((uVar2 != 4) &&
                      (param_2[4] = *(byte *)((long)&param_1[1].app_data + 4) ^
                                    *(byte *)((long)&param_1[1].cipher + 4), uVar2 != 5)) &&
                     (param_2[5] = *(byte *)((long)&param_1[1].app_data + 5) ^
                                   *(byte *)((long)&param_1[1].cipher + 5), uVar2 != 6)) &&
                    (((param_2[6] = *(byte *)((long)&param_1[1].app_data + 6) ^
                                    *(byte *)((long)&param_1[1].cipher + 6), uVar2 != 7 &&
                      (param_2[7] = *(byte *)((long)&param_1[1].app_data + 7) ^
                                    *(byte *)((long)&param_1[1].cipher + 7), uVar2 != 8)) &&
                     ((param_2[8] = (byte)param_1[1].key_len ^ *(byte *)&param_1[1].engine,
                      uVar2 != 9 &&
                      ((param_2[9] = *(byte *)((long)&param_1[1].key_len + 1) ^
                                     *(byte *)((long)&param_1[1].engine + 1), uVar2 != 10 &&
                       (param_2[10] = *(byte *)((long)&param_1[1].key_len + 2) ^
                                      *(byte *)((long)&param_1[1].engine + 2), uVar2 != 0xb))))))))
                   && (param_2[0xb] = *(byte *)((long)&param_1[1].key_len + 3) ^
                                      *(byte *)((long)&param_1[1].engine + 3), uVar2 != 0xc)) {
                  param_2[0xc] = param_1[1].field_0x6c ^ *(byte *)((long)&param_1[1].engine + 4);
                  if (uVar2 == 0xd) {
                    uVar4 = 0xd;
                  }
                  else {
                    param_2[0xd] = param_1[1].field_0x6d ^ *(byte *)((long)&param_1[1].engine + 5);
                    if (uVar2 == 0xf) {
                      param_2[0xe] = param_1[1].field_0x6e ^ *(byte *)((long)&param_1[1].engine + 6)
                      ;
                    }
                    else {
                      uVar4 = 0xe;
                    }
                  }
                }
              }
            }
          }
          uVar2 = inl - uVar2;
          uVar13 = *(undefined8 *)(param_1[1].oiv + (uVar10 - 0x18) + 8);
          uVar12 = *(undefined8 *)(param_1[1].oiv + (uVar10 - 0x18));
          uVar15 = *(undefined8 *)(param_1[1].buf + uVar10 + 0x28 + 8);
          uVar14 = *(undefined8 *)(param_1[1].buf + uVar10 + 0x28);
          *(ulong *)(param_2 + uVar10 + 8) =
               CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                        CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                          (byte)((ulong)uVar15 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                   (byte)((ulong)uVar15 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                            (byte)((ulong)uVar15 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar13 >> 0x10) ^
                                                                     (byte)((ulong)uVar15 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar13
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar15
                                                                                    >> 8),
                                                                              (byte)uVar13 ^
                                                                              (byte)uVar15)))))));
          *(ulong *)(param_2 + uVar10) =
               CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar14 >> 0x38),
                        CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar14 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                          (byte)((ulong)uVar14 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                   (byte)((ulong)uVar14 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                            (byte)((ulong)uVar14 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                                     (byte)((ulong)uVar14 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar12
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar14
                                                                                    >> 8),
                                                                              (byte)uVar12 ^
                                                                              (byte)uVar14)))))));
          if (0x1f < uVar2) {
            uVar13 = *(undefined8 *)(param_1[1].oiv + uVar10);
            uVar12 = *(undefined8 *)(param_1[1].oiv + (uVar10 - 8));
            uVar15 = *(undefined8 *)(param_1[1].final + (uVar10 - 0x10));
            uVar14 = *(undefined8 *)(param_1[1].final + (uVar10 - 0x18));
            *(ulong *)(param_2 + uVar10 + 0x18) =
                 CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                          CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                            (byte)((ulong)uVar15 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                     (byte)((ulong)uVar15 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                              (byte)((ulong)uVar15 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar13 >> 0x10)
                                                                       ^ (byte)((ulong)uVar15 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar13
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar15
                                                                                      >> 8),
                                                                                (byte)uVar13 ^
                                                                                (byte)uVar15)))))));
            *(ulong *)(param_2 + uVar10 + 0x10) =
                 CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar14 >> 0x38),
                          CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar14 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                            (byte)((ulong)uVar14 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                     (byte)((ulong)uVar14 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                              (byte)((ulong)uVar14 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar12 >> 0x10)
                                                                       ^ (byte)((ulong)uVar14 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar12
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar14
                                                                                      >> 8),
                                                                                (byte)uVar12 ^
                                                                                (byte)uVar14)))))));
          }
          iVar5 = (uVar2 & 0xfffffff0) + uVar4;
          if (uVar2 == (uVar2 & 0xfffffff0)) goto LAB_002d1b60;
        }
        lVar6 = (long)iVar5;
        puVar7 = param_1->oiv + lVar6 + -0x18;
        do {
          param_2[lVar6] = puVar7[0x108] ^ puVar7[0xa8];
          lVar6 = lVar6 + 1;
          puVar7 = puVar7 + 1;
        } while ((int)lVar6 < (int)inl);
      }
    }
  }
  else {
    param_1[1].buf[(long)(int)uVar2 + 0x28] = 0x80;
    if (1 < (int)(inl - uVar2)) {
      memset(param_1[1].buf + (long)(int)uVar2 + 0x29,0,(long)(int)((inl - uVar2) + -1));
    }
    if (0 < (int)inl) {
      if ((&param_1[1].flags <= param_2 || param_2 + 0x10 <= param_1[1].oiv + 8) && 0x12 < inl) {
        uVar2 = -((int)param_1 + 0x108) & 0xf;
        if (inl - 1 < uVar2 + 0xf) {
          iVar5 = 0;
        }
        else {
          if (uVar2 == 0) {
            uVar4 = 0;
          }
          else {
            *param_2 = *(byte *)&param_1[1].app_data ^ param_1[1].oiv[8];
            uVar4 = uVar2;
            if ((((uVar2 != 1) &&
                 (param_2[1] = *(byte *)((long)&param_1[1].app_data + 1) ^ param_1[1].oiv[9],
                 uVar2 != 2)) &&
                (param_2[2] = *(byte *)((long)&param_1[1].app_data + 2) ^ param_1[1].oiv[10],
                uVar2 != 3)) &&
               ((param_2[3] = *(byte *)((long)&param_1[1].app_data + 3) ^ param_1[1].oiv[0xb],
                uVar2 != 4 &&
                (param_2[4] = *(byte *)((long)&param_1[1].app_data + 4) ^ param_1[1].oiv[0xc],
                uVar2 != 5)))) {
              param_2[5] = *(byte *)((long)&param_1[1].app_data + 5) ^ param_1[1].oiv[0xd];
              if (uVar2 == 6) {
                uVar4 = 6;
              }
              else {
                param_2[6] = *(byte *)((long)&param_1[1].app_data + 6) ^ param_1[1].oiv[0xe];
                if (((uVar2 != 7) &&
                    (param_2[7] = *(byte *)((long)&param_1[1].app_data + 7) ^ param_1[1].oiv[0xf],
                    uVar2 != 8)) &&
                   ((param_2[8] = (byte)param_1[1].key_len ^ param_1[1].iv[0], uVar2 != 9 &&
                    ((((param_2[9] = *(byte *)((long)&param_1[1].key_len + 1) ^ param_1[1].iv[1],
                       uVar2 != 10 &&
                       (param_2[10] = *(byte *)((long)&param_1[1].key_len + 2) ^ param_1[1].iv[2],
                       uVar2 != 0xb)) &&
                      (param_2[0xb] = *(byte *)((long)&param_1[1].key_len + 3) ^ param_1[1].iv[3],
                      uVar2 != 0xc)) &&
                     (param_2[0xc] = param_1[1].field_0x6c ^ param_1[1].iv[4], uVar2 != 0xd)))))) {
                  param_2[0xd] = param_1[1].field_0x6d ^ param_1[1].iv[5];
                  if (uVar2 == 0xf) {
                    param_2[0xe] = param_1[1].field_0x6e ^ param_1[1].iv[6];
                  }
                  else {
                    uVar4 = 0xe;
                  }
                }
              }
            }
          }
          uVar3 = inl - uVar2;
          uVar13 = *(undefined8 *)(param_1[1].oiv + (ulong)uVar2 + 8 + 8);
          uVar12 = *(undefined8 *)(param_1[1].oiv + (ulong)uVar2 + 8);
          uVar15 = *(undefined8 *)(param_1[1].buf + (ulong)uVar2 + 0x28 + 8);
          uVar14 = *(undefined8 *)(param_1[1].buf + (ulong)uVar2 + 0x28);
          *(ulong *)(param_2 + uVar2 + 8) =
               CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                        CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                          (byte)((ulong)uVar15 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                   (byte)((ulong)uVar15 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                            (byte)((ulong)uVar15 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar13 >> 0x10) ^
                                                                     (byte)((ulong)uVar15 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar13
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar15
                                                                                    >> 8),
                                                                              (byte)uVar13 ^
                                                                              (byte)uVar15)))))));
          *(ulong *)(param_2 + uVar2) =
               CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar14 >> 0x38),
                        CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar14 >> 0x30),
                                 CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                          (byte)((ulong)uVar14 >> 0x28),
                                          CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                   (byte)((ulong)uVar14 >> 0x20),
                                                   CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                            (byte)((ulong)uVar14 >> 0x18),
                                                            CONCAT12((byte)((ulong)uVar12 >> 0x10) ^
                                                                     (byte)((ulong)uVar14 >> 0x10),
                                                                     CONCAT11((byte)((ulong)uVar12
                                                                                    >> 8) ^
                                                                              (byte)((ulong)uVar14
                                                                                    >> 8),
                                                                              (byte)uVar12 ^
                                                                              (byte)uVar14)))))));
          if (0x1f < uVar3) {
            uVar13 = *(undefined8 *)(param_1[1].buf + uVar2);
            uVar12 = *(undefined8 *)(param_1[1].iv + (ulong)uVar2 + 8);
            uVar15 = *(undefined8 *)(param_1[1].final + ((ulong)uVar2 - 0x10));
            uVar14 = *(undefined8 *)(param_1[1].final + ((ulong)uVar2 - 0x18));
            *(ulong *)(param_2 + (ulong)uVar2 + 0x18) =
                 CONCAT17((byte)((ulong)uVar13 >> 0x38) ^ (byte)((ulong)uVar15 >> 0x38),
                          CONCAT16((byte)((ulong)uVar13 >> 0x30) ^ (byte)((ulong)uVar15 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar13 >> 0x28) ^
                                            (byte)((ulong)uVar15 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar13 >> 0x20) ^
                                                     (byte)((ulong)uVar15 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar13 >> 0x18) ^
                                                              (byte)((ulong)uVar15 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar13 >> 0x10)
                                                                       ^ (byte)((ulong)uVar15 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar13
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar15
                                                                                      >> 8),
                                                                                (byte)uVar13 ^
                                                                                (byte)uVar15)))))));
            *(ulong *)(param_2 + (ulong)uVar2 + 0x10) =
                 CONCAT17((byte)((ulong)uVar12 >> 0x38) ^ (byte)((ulong)uVar14 >> 0x38),
                          CONCAT16((byte)((ulong)uVar12 >> 0x30) ^ (byte)((ulong)uVar14 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar12 >> 0x28) ^
                                            (byte)((ulong)uVar14 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar12 >> 0x20) ^
                                                     (byte)((ulong)uVar14 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar12 >> 0x18) ^
                                                              (byte)((ulong)uVar14 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar12 >> 0x10)
                                                                       ^ (byte)((ulong)uVar14 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar12
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar14
                                                                                      >> 8),
                                                                                (byte)uVar12 ^
                                                                                (byte)uVar14)))))));
          }
          iVar5 = (uVar3 & 0xfffffff0) + uVar4;
          if (uVar3 == (uVar3 & 0xfffffff0)) goto LAB_002d1b60;
        }
        lVar6 = (long)iVar5;
        puVar7 = param_1->oiv + lVar6 + -0x18;
        do {
          param_2[lVar6] = puVar7[0x108] ^ puVar7[200];
          lVar6 = lVar6 + 1;
          puVar7 = puVar7 + 1;
        } while ((int)lVar6 < (int)inl);
        iVar5 = EVP_Cipher(param_1,param_2,param_2,inl);
        goto joined_r0x002d1c70;
      }
      puVar7 = param_1[1].oiv + 8;
      pbVar11 = param_2;
      do {
        puVar8 = puVar7 + 1;
        *pbVar11 = puVar7[0x40] ^ *puVar7;
        puVar7 = puVar8;
        pbVar11 = pbVar11 + 1;
      } while (puVar8 != param_1[1].oiv + (ulong)(inl - 1) + 9);
    }
  }
LAB_002d1b60:
  iVar5 = EVP_Cipher(param_1,param_2,param_2,inl);
joined_r0x002d1c70:
  if (iVar5 == 0) {
    OPENSSL_cleanse(param_2,(long)(int)inl);
    return 0;
  }
  return 1;
}

