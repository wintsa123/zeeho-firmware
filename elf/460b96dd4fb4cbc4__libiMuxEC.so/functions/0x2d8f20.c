// 功能：功能未能确认；可见对 EVP_MD_size、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_padding_add_PKCS1_PSS_mgf1
// address: 0x2d8f20
// body: available
// range: 0x2d8f20-0x2d95ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_padding_add_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *EM,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,int sLen)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *buf;
  long lVar9;
  uint uVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long local_40;
  EVP_MD_CTX EStack_30;
  
  if (mgf1Hash == (EVP_MD *)0x0) {
    mgf1Hash = Hash;
  }
  uVar3 = EVP_MD_size(Hash);
  if ((int)uVar3 < 0) {
    return 0;
  }
  if (sLen == -1) {
    sLen = uVar3;
  }
  else if ((sLen != -2) && (sLen < -2)) {
    ERR_put_error(4,0x94,0x88,"rsa_pss.c",0xdb);
    return 0;
  }
  iVar4 = BN_num_bits(rsa->n);
  uVar1 = iVar4 - 1U & 7;
  iVar4 = RSA_size(rsa);
  if (uVar1 == 0) {
    *EM = '\0';
    iVar4 = iVar4 + -1;
    EM = EM + 1;
  }
  iVar8 = 0xe7;
  if (iVar4 <= (int)(uVar3 + 1)) {
LAB_002d90c0:
    ERR_put_error(4,0x94,0x6e,"rsa_pss.c",iVar8);
    return 0;
  }
  iVar8 = iVar4 - uVar3;
  if (sLen == 0xfffffffe) {
    sLen = iVar8 - 2;
  }
  else if (iVar8 + -1 <= sLen) {
    iVar8 = 0xee;
    goto LAB_002d90c0;
  }
  if (sLen < 1) {
    EVP_MD_CTX_init(&EStack_30);
    iVar5 = EVP_DigestInit_ex(&EStack_30,Hash,(ENGINE *)0x0);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = EVP_DigestUpdate(&EStack_30,&DAT_00311c40,8);
    if (iVar5 == 0) {
      return 0;
    }
    lVar12 = (long)(iVar8 + -1);
    pbVar11 = EM + lVar12;
    iVar8 = EVP_DigestUpdate(&EStack_30,mHash,(long)(int)uVar3);
    if (iVar8 == 0) {
      return 0;
    }
    buf = (byte *)0x0;
    if (sLen != 0) goto LAB_002d91d4;
LAB_002d91f0:
    local_40 = (long)(int)uVar3;
    iVar8 = EVP_DigestFinal_ex(&EStack_30,pbVar11,(uint *)0x0);
    if (iVar8 == 0) goto LAB_002d920c;
    EVP_MD_CTX_cleanup(&EStack_30);
    iVar8 = PKCS1_MGF1(EM,lVar12,pbVar11,local_40,mgf1Hash);
    if (iVar8 != 0) goto LAB_002d920c;
    lVar12 = (long)(int)((iVar4 - sLen) - uVar3);
    lVar9 = lVar12 + -2;
    EM[lVar9] = EM[lVar9] ^ 1;
    if (0 < sLen) {
      pbVar11 = EM + lVar12 + -1;
      if (buf < EM + lVar12 + 0xf && EM + lVar12 + -1 < buf + 0x10 || (uint)sLen < 0x13) {
        lVar12 = 1;
        do {
          EM[lVar12 + lVar9] = buf[lVar12 + -1] ^ EM[lVar12 + lVar9];
          lVar12 = lVar12 + 1;
        } while (lVar12 != (ulong)(sLen - 1) + 2);
      }
      else {
        uVar3 = -(int)(EM + lVar12 + -1) & 0xf;
        iVar8 = 0;
        if (uVar3 + 0xf <= sLen - 1U) {
          uVar7 = 0;
          if (uVar3 != 0) {
            pbVar11 = EM + lVar12;
            EM[lVar12 + -1] = EM[lVar12 + -1] ^ *buf;
            if (uVar3 != 1) {
              pbVar11 = EM + lVar12 + 1;
              EM[lVar12] = EM[lVar12] ^ buf[1];
              if (uVar3 != 2) {
                pbVar11 = EM + lVar12 + 2;
                EM[lVar12 + 1] = EM[lVar12 + 1] ^ buf[2];
                if (uVar3 != 3) {
                  pbVar11 = EM + lVar12 + 3;
                  EM[lVar12 + 2] = EM[lVar12 + 2] ^ buf[3];
                  if (uVar3 == 4) {
                    uVar7 = 4;
                    goto LAB_002d945c;
                  }
                  pbVar11 = EM + lVar12 + 4;
                  EM[lVar12 + 3] = EM[lVar12 + 3] ^ buf[4];
                  if (uVar3 != 5) {
                    pbVar11 = EM + lVar12 + 5;
                    EM[lVar12 + 4] = EM[lVar12 + 4] ^ buf[5];
                    if (uVar3 != 6) {
                      pbVar11 = EM + lVar12 + 6;
                      EM[lVar12 + 5] = EM[lVar12 + 5] ^ buf[6];
                      if (uVar3 != 7) {
                        pbVar11 = EM + lVar12 + 7;
                        EM[lVar12 + 6] = EM[lVar12 + 6] ^ buf[7];
                        if (uVar3 != 8) {
                          pbVar11 = EM + lVar12 + 8;
                          EM[lVar12 + 7] = EM[lVar12 + 7] ^ buf[8];
                          if (uVar3 != 9) {
                            pbVar11 = EM + lVar12 + 9;
                            EM[lVar12 + 8] = EM[lVar12 + 8] ^ buf[9];
                            if (uVar3 != 10) {
                              pbVar11 = EM + lVar12 + 10;
                              EM[lVar12 + 9] = EM[lVar12 + 9] ^ buf[10];
                              if (uVar3 != 0xb) {
                                pbVar11 = EM + lVar12 + 0xb;
                                EM[lVar12 + 10] = EM[lVar12 + 10] ^ buf[0xb];
                                if (uVar3 != 0xc) {
                                  pbVar11 = EM + lVar12 + 0xc;
                                  EM[lVar12 + 0xb] = EM[lVar12 + 0xb] ^ buf[0xc];
                                  if (uVar3 != 0xd) {
                                    pbVar11 = EM + lVar12 + 0xd;
                                    EM[lVar12 + 0xc] = EM[lVar12 + 0xc] ^ buf[0xd];
                                    if (uVar3 == 0xf) {
                                      pbVar11 = EM + lVar12 + 0xe;
                                      EM[lVar12 + 0xd] = buf[0xe] ^ EM[lVar12 + 0xd];
                                      uVar7 = 0xf;
                                    }
                                    else {
                                      uVar7 = 0xe;
                                    }
                                    goto LAB_002d945c;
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
            uVar7 = uVar3;
          }
LAB_002d945c:
          uVar2 = sLen - uVar3;
          lVar9 = (ulong)uVar3 + lVar12 + -1;
          lVar12 = 0;
          uVar10 = 0;
          do {
            uVar16 = *(undefined8 *)(buf + lVar12 + (ulong)uVar3 + 8);
            uVar15 = *(undefined8 *)(buf + lVar12 + (ulong)uVar3);
            uVar10 = uVar10 + 1;
            uVar14 = *(undefined8 *)(EM + lVar12 + lVar9 + 8);
            uVar13 = *(undefined8 *)(EM + lVar12 + lVar9);
            *(ulong *)(EM + lVar12 + lVar9 + 8) =
                 CONCAT17((byte)((ulong)uVar14 >> 0x38) ^ (byte)((ulong)uVar16 >> 0x38),
                          CONCAT16((byte)((ulong)uVar14 >> 0x30) ^ (byte)((ulong)uVar16 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar14 >> 0x28) ^
                                            (byte)((ulong)uVar16 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar14 >> 0x20) ^
                                                     (byte)((ulong)uVar16 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar14 >> 0x18) ^
                                                              (byte)((ulong)uVar16 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar14 >> 0x10)
                                                                       ^ (byte)((ulong)uVar16 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar14
                                                                                      >> 8) ^
                                                                                (byte)((ulong)uVar16
                                                                                      >> 8),
                                                                                (byte)uVar14 ^
                                                                                (byte)uVar16)))))));
            *(ulong *)(EM + lVar12 + lVar9) =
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
            lVar12 = lVar12 + 0x10;
          } while (uVar10 < uVar2 >> 4);
          uVar3 = uVar2 & 0xfffffff0;
          iVar8 = uVar7 + uVar3;
          pbVar11 = pbVar11 + uVar3;
          if (uVar2 == uVar3) goto LAB_002d94d4;
        }
        lVar9 = (long)iVar8;
        lVar12 = lVar9;
        do {
          pbVar11[lVar12 - lVar9] = pbVar11[lVar12 - lVar9] ^ buf[lVar12];
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < sLen);
      }
    }
LAB_002d94d4:
    if (uVar1 != 0) {
      *EM = (byte)(0xff >> (8 - uVar1 & 0x1f)) & *EM;
    }
    iVar5 = 1;
    EM[(long)iVar4 + -1] = 0xbc;
  }
  else {
    buf = CRYPTO_malloc(sLen,"rsa_pss.c",0xf2);
    if (buf == (byte *)0x0) {
      ERR_put_error(4,0x94,0x41,"rsa_pss.c",0xf5);
      return 0;
    }
    iVar5 = RAND_bytes(buf,sLen);
    if (iVar5 < 1) {
      iVar5 = 0;
      goto LAB_002d9044;
    }
    EVP_MD_CTX_init(&EStack_30);
    iVar6 = EVP_DigestInit_ex(&EStack_30,Hash,(ENGINE *)0x0);
    iVar5 = 0;
    if (iVar6 == 0) goto LAB_002d9044;
    iVar6 = EVP_DigestUpdate(&EStack_30,&DAT_00311c40,8);
    iVar5 = 0;
    if (iVar6 == 0) goto LAB_002d9044;
    lVar12 = (long)(iVar8 + -1);
    iVar8 = EVP_DigestUpdate(&EStack_30,mHash,(long)(int)uVar3);
    pbVar11 = EM + lVar12;
    iVar5 = 0;
    if (iVar8 == 0) goto LAB_002d9044;
LAB_002d91d4:
    iVar8 = EVP_DigestUpdate(&EStack_30,buf,(long)sLen);
    if (iVar8 != 0) goto LAB_002d91f0;
LAB_002d920c:
    iVar5 = 0;
  }
  if (buf == (byte *)0x0) {
    return iVar5;
  }
LAB_002d9044:
  CRYPTO_free(buf);
  return iVar5;
}

