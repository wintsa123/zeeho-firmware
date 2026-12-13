// 功能：功能未能确认；可见对 EVP_sha1、EVP_MD_size 的调用。
// rea decompile_all
// name: RSA_padding_check_PKCS1_OAEP_mgf1
// address: 0x2a9680
// body: available
// range: 0x2a9680-0x2aa0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint RSA_padding_check_PKCS1_OAEP_mgf1
               (long param_1,uint param_2,long param_3,uint param_4,int param_5,void *param_6,
               int param_7,EVP_MD *param_8,EVP_MD *param_9)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint num;
  int iVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *mask;
  void *pvVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  size_t sVar19;
  ulong uVar20;
  size_t len;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  byte *ptr;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  uchar auStack_40 [64];
  
  if (param_8 == (EVP_MD *)0x0) {
    param_8 = EVP_sha1();
  }
  if (param_9 == (EVP_MD *)0x0) {
    param_9 = param_8;
  }
  uVar11 = EVP_MD_size(param_8);
  if ((int)param_2 < 1 || (int)param_4 < 1) {
    return 0xffffffff;
  }
  if ((param_5 < (int)param_4) || (iVar1 = uVar11 + 1, param_5 < iVar1 * 2)) {
    ERR_put_error(4,0xa1,0x79,"rsa_oaep.c",0x99);
    return 0xffffffff;
  }
  iVar7 = param_5 - uVar11;
  num = iVar7 - 1;
  mask = CRYPTO_malloc(num,"rsa_oaep.c",0x9e);
  if (mask == (byte *)0x0) {
    ERR_put_error(4,0xa1,0x41,"rsa_oaep.c",0xa0);
    uVar22 = 0xffffffff;
    ptr = (byte *)0x0;
    uVar23 = 0xffffffff;
    uVar13 = 0;
    goto LAB_002a9ca0;
  }
  pvVar15 = CRYPTO_malloc(param_5,"rsa_oaep.c",0xa4);
  if (pvVar15 == (void *)0x0) {
    ERR_put_error(4,0xa1,0x41,"rsa_oaep.c",0xa7);
    uVar22 = 0xffffffff;
    uVar13 = 0;
    uVar23 = 0xffffffff;
    ptr = (byte *)0x0;
    goto LAB_002a9ca0;
  }
  pbVar21 = (byte *)(param_3 + (int)param_4);
  ptr = (byte *)((long)pvVar15 + (long)param_5);
  if (param_5 < 1) {
    uVar13 = (uint)*ptr;
  }
  else {
    pbVar5 = ptr + ~(ulong)(param_5 - 1);
    do {
      uVar13 = ~((int)(param_4 - 1 & (param_4 ^ 0xffffffff)) >> 0x1f);
      uVar22 = uVar13 & 1;
      pbVar21 = pbVar21 + -(ulong)uVar22;
      param_4 = param_4 - uVar22;
      uVar13 = uVar13 & *pbVar21;
      ptr = ptr + -1;
      *ptr = (byte)uVar13;
    } while (ptr != pbVar5);
  }
  len = (size_t)(int)uVar11;
  pbVar21 = (byte *)&local_80;
  pbVar5 = ptr + len + 1;
  uVar22 = uVar13 - 1 & (uVar13 ^ 0xffffffff);
  uVar13 = (int)uVar22 >> 0x1f;
  iVar12 = PKCS1_MGF1(pbVar21,len,pbVar5,(long)(int)num,param_9);
  if (iVar12 == 0) {
    if (0 < (int)uVar11) {
      pbVar3 = ptr + 1;
      pbVar4 = (byte *)&local_70;
      bVar8 = ptr + 0x11 > pbVar21;
      if (((bVar8 && pbVar3 <= pbVar4) && (ptr + 0x11 <= pbVar21 || pbVar4 != pbVar3) ||
          uVar11 < 0xf) || (!bVar8 || (pbVar3 > pbVar4 || pbVar4 == pbVar3)) && uVar11 == 0xf) {
        lVar16 = 0;
        do {
          pbVar21[lVar16] = ptr[lVar16 + 1] ^ pbVar21[lVar16];
          lVar16 = lVar16 + 1;
        } while ((int)lVar16 < (int)uVar11);
      }
      else {
        uVar25 = *(undefined8 *)(ptr + 9);
        uVar24 = *(undefined8 *)(ptr + 1);
        uVar23 = uVar11 >> 4;
        local_80 = CONCAT17((byte)((ulong)local_80 >> 0x38) ^ (byte)((ulong)uVar24 >> 0x38),
                            CONCAT16((byte)((ulong)local_80 >> 0x30) ^ (byte)((ulong)uVar24 >> 0x30)
                                     ,CONCAT15((byte)((ulong)local_80 >> 0x28) ^
                                               (byte)((ulong)uVar24 >> 0x28),
                                               CONCAT14((byte)((ulong)local_80 >> 0x20) ^
                                                        (byte)((ulong)uVar24 >> 0x20),
                                                        CONCAT13((byte)((ulong)local_80 >> 0x18) ^
                                                                 (byte)((ulong)uVar24 >> 0x18),
                                                                 CONCAT12((byte)((ulong)local_80 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar24 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  local_80 >> 8) ^ (byte)((ulong)uVar24 >> 8),
                                                  (byte)local_80 ^ (byte)uVar24)))))));
        uStack_78 = CONCAT17((byte)((ulong)uStack_78 >> 0x38) ^ (byte)((ulong)uVar25 >> 0x38),
                             CONCAT16((byte)((ulong)uStack_78 >> 0x30) ^
                                      (byte)((ulong)uVar25 >> 0x30),
                                      CONCAT15((byte)((ulong)uStack_78 >> 0x28) ^
                                               (byte)((ulong)uVar25 >> 0x28),
                                               CONCAT14((byte)((ulong)uStack_78 >> 0x20) ^
                                                        (byte)((ulong)uVar25 >> 0x20),
                                                        CONCAT13((byte)((ulong)uStack_78 >> 0x18) ^
                                                                 (byte)((ulong)uVar25 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uStack_78 >>
                                                                                0x10) ^
                                                                          (byte)((ulong)uVar25 >>
                                                                                0x10),
                                                                          CONCAT11((byte)((ulong)
                                                  uStack_78 >> 8) ^ (byte)((ulong)uVar25 >> 8),
                                                  (byte)uStack_78 ^ (byte)uVar25)))))));
        if (uVar23 != 1) {
          uVar25 = *(undefined8 *)(ptr + 0x19);
          uVar24 = *(undefined8 *)(ptr + 0x11);
          local_70 = CONCAT17((byte)((ulong)local_70 >> 0x38) ^ (byte)((ulong)uVar24 >> 0x38),
                              CONCAT16((byte)((ulong)local_70 >> 0x30) ^
                                       (byte)((ulong)uVar24 >> 0x30),
                                       CONCAT15((byte)((ulong)local_70 >> 0x28) ^
                                                (byte)((ulong)uVar24 >> 0x28),
                                                CONCAT14((byte)((ulong)local_70 >> 0x20) ^
                                                         (byte)((ulong)uVar24 >> 0x20),
                                                         CONCAT13((byte)((ulong)local_70 >> 0x18) ^
                                                                  (byte)((ulong)uVar24 >> 0x18),
                                                                  CONCAT12((byte)((ulong)local_70 >>
                                                                                 0x10) ^
                                                                           (byte)((ulong)uVar24 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((ulong)
                                                  local_70 >> 8) ^ (byte)((ulong)uVar24 >> 8),
                                                  (byte)local_70 ^ (byte)uVar24)))))));
          uStack_68 = CONCAT17((byte)((ulong)uStack_68 >> 0x38) ^ (byte)((ulong)uVar25 >> 0x38),
                               CONCAT16((byte)((ulong)uStack_68 >> 0x30) ^
                                        (byte)((ulong)uVar25 >> 0x30),
                                        CONCAT15((byte)((ulong)uStack_68 >> 0x28) ^
                                                 (byte)((ulong)uVar25 >> 0x28),
                                                 CONCAT14((byte)((ulong)uStack_68 >> 0x20) ^
                                                          (byte)((ulong)uVar25 >> 0x20),
                                                          CONCAT13((byte)((ulong)uStack_68 >> 0x18)
                                                                   ^ (byte)((ulong)uVar25 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uStack_68
                                                                                  >> 0x10) ^
                                                                            (byte)((ulong)uVar25 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uStack_68 >> 8) ^ (byte)((ulong)uVar25 >> 8),
                                                  (byte)uStack_68 ^ (byte)uVar25)))))));
          if (uVar23 != 2) {
            uVar25 = *(undefined8 *)(ptr + 0x29);
            uVar24 = *(undefined8 *)(ptr + 0x21);
            local_60 = CONCAT17((byte)((ulong)local_60 >> 0x38) ^ (byte)((ulong)uVar24 >> 0x38),
                                CONCAT16((byte)((ulong)local_60 >> 0x30) ^
                                         (byte)((ulong)uVar24 >> 0x30),
                                         CONCAT15((byte)((ulong)local_60 >> 0x28) ^
                                                  (byte)((ulong)uVar24 >> 0x28),
                                                  CONCAT14((byte)((ulong)local_60 >> 0x20) ^
                                                           (byte)((ulong)uVar24 >> 0x20),
                                                           CONCAT13((byte)((ulong)local_60 >> 0x18)
                                                                    ^ (byte)((ulong)uVar24 >> 0x18),
                                                                    CONCAT12((byte)((ulong)local_60
                                                                                   >> 0x10) ^
                                                                             (byte)((ulong)uVar24 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((ulong)
                                                  local_60 >> 8) ^ (byte)((ulong)uVar24 >> 8),
                                                  (byte)local_60 ^ (byte)uVar24)))))));
            uStack_58 = CONCAT17((byte)((ulong)uStack_58 >> 0x38) ^ (byte)((ulong)uVar25 >> 0x38),
                                 CONCAT16((byte)((ulong)uStack_58 >> 0x30) ^
                                          (byte)((ulong)uVar25 >> 0x30),
                                          CONCAT15((byte)((ulong)uStack_58 >> 0x28) ^
                                                   (byte)((ulong)uVar25 >> 0x28),
                                                   CONCAT14((byte)((ulong)uStack_58 >> 0x20) ^
                                                            (byte)((ulong)uVar25 >> 0x20),
                                                            CONCAT13((byte)((ulong)uStack_58 >> 0x18
                                                                           ) ^ (byte)((ulong)uVar25
                                                                                     >> 0x18),
                                                                     CONCAT12((byte)((ulong)
                                                  uStack_58 >> 0x10) ^ (byte)((ulong)uVar25 >> 0x10)
                                                  ,CONCAT11((byte)((ulong)uStack_58 >> 8) ^
                                                            (byte)((ulong)uVar25 >> 8),
                                                            (byte)uStack_58 ^ (byte)uVar25)))))));
            if (uVar23 != 3) {
              uVar25 = *(undefined8 *)(ptr + 0x39);
              uVar24 = *(undefined8 *)(ptr + 0x31);
              local_50 = CONCAT17((byte)((ulong)local_50 >> 0x38) ^ (byte)((ulong)uVar24 >> 0x38),
                                  CONCAT16((byte)((ulong)local_50 >> 0x30) ^
                                           (byte)((ulong)uVar24 >> 0x30),
                                           CONCAT15((byte)((ulong)local_50 >> 0x28) ^
                                                    (byte)((ulong)uVar24 >> 0x28),
                                                    CONCAT14((byte)((ulong)local_50 >> 0x20) ^
                                                             (byte)((ulong)uVar24 >> 0x20),
                                                             CONCAT13((byte)((ulong)local_50 >> 0x18
                                                                            ) ^ (byte)((ulong)uVar24
                                                                                      >> 0x18),
                                                                      CONCAT12((byte)((ulong)
                                                  local_50 >> 0x10) ^ (byte)((ulong)uVar24 >> 0x10),
                                                  CONCAT11((byte)((ulong)local_50 >> 8) ^
                                                           (byte)((ulong)uVar24 >> 8),
                                                           (byte)local_50 ^ (byte)uVar24)))))));
              uStack_48 = CONCAT17((byte)((ulong)uStack_48 >> 0x38) ^ (byte)((ulong)uVar25 >> 0x38),
                                   CONCAT16((byte)((ulong)uStack_48 >> 0x30) ^
                                            (byte)((ulong)uVar25 >> 0x30),
                                            CONCAT15((byte)((ulong)uStack_48 >> 0x28) ^
                                                     (byte)((ulong)uVar25 >> 0x28),
                                                     CONCAT14((byte)((ulong)uStack_48 >> 0x20) ^
                                                              (byte)((ulong)uVar25 >> 0x20),
                                                              CONCAT13((byte)((ulong)uStack_48 >>
                                                                             0x18) ^
                                                                       (byte)((ulong)uVar25 >> 0x18)
                                                                       ,CONCAT12((byte)((ulong)
                                                  uStack_48 >> 0x10) ^ (byte)((ulong)uVar25 >> 0x10)
                                                  ,CONCAT11((byte)((ulong)uStack_48 >> 8) ^
                                                            (byte)((ulong)uVar25 >> 8),
                                                            (byte)uStack_48 ^ (byte)uVar25)))))));
            }
          }
        }
        uVar23 = uVar11 & 0xfffffff0;
        if (uVar23 != uVar11) {
          pbVar21[(int)uVar23] = ptr[(long)(int)uVar23 + 1] ^ pbVar21[(int)uVar23];
          iVar12 = uVar23 + 1;
          if (iVar12 < (int)uVar11) {
            pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
            iVar12 = uVar23 + 2;
            if (iVar12 < (int)uVar11) {
              pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
              iVar12 = uVar23 + 3;
              if (iVar12 < (int)uVar11) {
                pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                iVar12 = uVar23 + 4;
                if (iVar12 < (int)uVar11) {
                  pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                  iVar12 = uVar23 + 5;
                  if (iVar12 < (int)uVar11) {
                    pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                    iVar12 = uVar23 + 6;
                    if (iVar12 < (int)uVar11) {
                      pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                      iVar12 = uVar23 + 7;
                      if (iVar12 < (int)uVar11) {
                        pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                        iVar12 = uVar23 + 8;
                        if (iVar12 < (int)uVar11) {
                          pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                          iVar12 = uVar23 + 9;
                          if (iVar12 < (int)uVar11) {
                            pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                            iVar12 = uVar23 + 10;
                            if (iVar12 < (int)uVar11) {
                              pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                              iVar12 = uVar23 + 0xb;
                              if (iVar12 < (int)uVar11) {
                                pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                                iVar12 = uVar23 + 0xc;
                                if (iVar12 < (int)uVar11) {
                                  pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                                  iVar12 = uVar23 + 0xd;
                                  if (iVar12 < (int)uVar11) {
                                    iVar2 = uVar23 + 0xe;
                                    pbVar21[iVar12] = ptr[(long)iVar12 + 1] ^ pbVar21[iVar12];
                                    if (iVar2 < (int)uVar11) {
                                      pbVar21[iVar2] = ptr[(long)iVar2 + 1] ^ pbVar21[iVar2];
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
    }
    iVar12 = PKCS1_MGF1(mask,(long)(int)num,pbVar21,len,param_9);
    if (iVar12 == 0) {
      if (0 < (int)num) {
        if (mask < ptr + len + 0x11 && pbVar5 < mask + 0x10 || num < 0x13) {
          lVar16 = 0;
          do {
            mask[lVar16] = pbVar5[lVar16] ^ mask[lVar16];
            lVar16 = lVar16 + 1;
          } while ((int)lVar16 < (int)num);
        }
        else {
          uVar23 = -(int)mask & 0xf;
          if (iVar7 - 2U < uVar23 + 0xf) {
            iVar12 = 0;
          }
          else {
            if (uVar23 == 0) {
              uVar18 = 0;
            }
            else {
              *mask = *mask ^ *pbVar5;
              uVar18 = uVar23;
              if ((((uVar23 != 1) && (mask[1] = mask[1] ^ pbVar5[1], uVar23 != 2)) &&
                  (mask[2] = pbVar5[2] ^ mask[2], uVar23 != 3)) &&
                 (mask[3] = pbVar5[3] ^ mask[3], uVar23 != 4)) {
                mask[4] = pbVar5[4] ^ mask[4];
                if (uVar23 == 5) {
                  uVar18 = 5;
                }
                else {
                  mask[5] = pbVar5[5] ^ mask[5];
                  if (((((uVar23 != 6) && (mask[6] = pbVar5[6] ^ mask[6], uVar23 != 7)) &&
                       ((mask[7] = pbVar5[7] ^ mask[7], uVar23 != 8 &&
                        ((mask[8] = pbVar5[8] ^ mask[8], uVar23 != 9 &&
                         (mask[9] = pbVar5[9] ^ mask[9], uVar23 != 10)))))) &&
                      (mask[10] = pbVar5[10] ^ mask[10], uVar23 != 0xb)) &&
                     ((mask[0xb] = pbVar5[0xb] ^ mask[0xb], uVar23 != 0xc &&
                      (mask[0xc] = pbVar5[0xc] ^ mask[0xc], uVar23 != 0xd)))) {
                    mask[0xd] = pbVar5[0xd] ^ mask[0xd];
                    if (uVar23 == 0xf) {
                      mask[0xe] = pbVar5[0xe] ^ mask[0xe];
                    }
                    else {
                      uVar18 = 0xe;
                    }
                  }
                }
              }
            }
            uVar20 = (ulong)uVar23;
            uVar23 = num - uVar23;
            lVar16 = 0;
            uVar17 = 0;
            do {
              uVar27 = *(undefined8 *)(ptr + lVar16 + len + 1 + uVar20 + 8);
              uVar26 = *(undefined8 *)(ptr + lVar16 + len + 1 + uVar20);
              uVar17 = uVar17 + 1;
              uVar25 = *(undefined8 *)(mask + lVar16 + uVar20 + 8);
              uVar24 = *(undefined8 *)(mask + lVar16 + uVar20);
              *(ulong *)(mask + lVar16 + uVar20 + 8) =
                   CONCAT17((byte)((ulong)uVar25 >> 0x38) ^ (byte)((ulong)uVar27 >> 0x38),
                            CONCAT16((byte)((ulong)uVar25 >> 0x30) ^ (byte)((ulong)uVar27 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar25 >> 0x28) ^
                                              (byte)((ulong)uVar27 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar25 >> 0x20) ^
                                                       (byte)((ulong)uVar27 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar25 >> 0x18) ^
                                                                (byte)((ulong)uVar27 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar25 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar27 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar25 >> 8) ^ (byte)((ulong)uVar27 >> 8),
                                                  (byte)uVar25 ^ (byte)uVar27)))))));
              *(ulong *)(mask + lVar16 + uVar20) =
                   CONCAT17((byte)((ulong)uVar24 >> 0x38) ^ (byte)((ulong)uVar26 >> 0x38),
                            CONCAT16((byte)((ulong)uVar24 >> 0x30) ^ (byte)((ulong)uVar26 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar24 >> 0x28) ^
                                              (byte)((ulong)uVar26 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar24 >> 0x20) ^
                                                       (byte)((ulong)uVar26 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar24 >> 0x18) ^
                                                                (byte)((ulong)uVar26 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar24 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar26 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar24 >> 8) ^ (byte)((ulong)uVar26 >> 8),
                                                  (byte)uVar24 ^ (byte)uVar26)))))));
              lVar16 = lVar16 + 0x10;
            } while (uVar17 < uVar23 >> 4);
            iVar12 = (uVar23 & 0xfffffff0) + uVar18;
            if ((uVar23 & 0xfffffff0) == uVar23) goto LAB_002a9c58;
          }
          lVar16 = (long)iVar12;
          do {
            mask[lVar16] = pbVar5[lVar16] ^ mask[lVar16];
            lVar16 = lVar16 + 1;
          } while ((int)lVar16 < (int)num);
        }
      }
LAB_002a9c58:
      iVar12 = EVP_Digest(param_6,(long)param_7,auStack_40,(uint *)0x0,param_8,(ENGINE *)0x0);
      if (iVar12 != 0) {
        uVar13 = CRYPTO_memcmp(mask,auStack_40,len);
        uVar13 = (int)(uVar22 & uVar13 - 1 & (uVar13 ^ 0xffffffff)) >> 0x1f;
        if ((int)uVar11 < (int)num) {
          uVar22 = 0;
          uVar23 = 0;
          sVar19 = len;
          do {
            pbVar21 = mask + sVar19;
            uVar14 = (uint)*pbVar21;
            uVar18 = (int)((uVar14 ^ 1) - 1 & (uVar14 ^ 0xfffffffe)) >> 0x1f;
            uVar17 = uVar18 & (uVar22 ^ 0xffffffff);
            uVar22 = uVar22 | uVar18;
            uVar18 = (uint)sVar19;
            sVar19 = sVar19 + 1;
            uVar13 = uVar13 & (uVar22 | (int)(uVar14 - 1 & (*pbVar21 ^ 0xffffffff)) >> 0x1f);
            uVar23 = uVar17 & uVar18 | uVar23 & ~uVar17;
          } while ((int)sVar19 < (int)num);
          uVar23 = num - (uVar23 + 1);
          uVar13 = ~((int)((param_2 - uVar23 ^ uVar23 | uVar23 ^ param_2) ^ param_2) >> 0x1f) &
                   uVar22 & uVar13;
          uVar18 = uVar13 & 1;
          uVar22 = ~uVar13;
        }
        else {
          uVar22 = 0xffffffff;
          uVar13 = 0;
          uVar23 = iVar7 - 2;
          uVar18 = 0;
        }
        uVar17 = (num - uVar11) - 1;
        uVar11 = (int)((uVar17 - param_2 ^ param_2 | uVar17 ^ param_2) ^ uVar17) >> 0x1f;
        uVar11 = uVar17 & uVar11 | ~uVar11 & param_2;
        if (1 < (int)uVar17) {
          uVar14 = 1;
          do {
            uVar6 = uVar14 & uVar17 - uVar23;
            bVar9 = (char)((byte)(uVar6 - 1 >> 0x18) & ((byte)(uVar6 >> 0x18) ^ 0xff)) >> 7;
            if (iVar1 < (int)(num - uVar14)) {
              lVar16 = (long)iVar1;
              do {
                mask[lVar16] = mask[lVar16 + (int)uVar14] & ~bVar9 | mask[lVar16] & bVar9;
                lVar16 = lVar16 + 1;
              } while ((int)lVar16 < (int)(num - uVar14));
            }
            uVar14 = uVar14 * 2;
          } while ((int)uVar14 < (int)uVar17);
        }
        if (0 < (int)uVar11) {
          lVar16 = 0;
          do {
            bVar9 = (byte)(uVar23 >> 0x18);
            bVar10 = (byte)((ulong)lVar16 >> 0x18);
            bVar9 = (byte)uVar13 &
                    (char)(((byte)((int)lVar16 - uVar23 >> 0x18) ^ bVar9 | bVar9 ^ bVar10) ^ bVar10)
                    >> 7;
            *(byte *)(param_1 + lVar16) =
                 mask[len + lVar16 + 1] & bVar9 | *(byte *)(param_1 + lVar16) & ~bVar9;
            lVar16 = lVar16 + 1;
          } while ((int)lVar16 < (int)uVar11);
        }
        ERR_put_error(4,0xa1,0x79,"rsa_oaep.c",0x108);
        err_clear_last_constant_time(uVar18);
        goto LAB_002a9ca0;
      }
    }
  }
  uVar22 = ~uVar13;
  uVar23 = 0xffffffff;
LAB_002a9ca0:
  OPENSSL_cleanse(&local_80,0x40);
  OPENSSL_cleanse(mask,(long)(int)num);
  CRYPTO_free(mask);
  OPENSSL_cleanse(ptr,(long)param_5);
  CRYPTO_free(ptr);
  return uVar13 & uVar23 | uVar22;
}

